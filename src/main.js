// Phaser 3 mobile-optimized prototype for Shadow Quest (web-demo)

const WIDTH = window.innerWidth;
const HEIGHT = window.innerHeight;

const config = {
  type: Phaser.AUTO,
  parent: 'game-container',
  width: WIDTH,
  height: HEIGHT,
  backgroundColor: '#081018',
  physics: {
    default: 'arcade',
    arcade: {
      debug: false
    }
  },
  scene: {
    preload: preload,
    create: create,
    update: update
  }
};

const game = new Phaser.Game(config);

let player, enemy, cursors, joystick = null, attackButton = null;
let healthText, coinsText;
let coins = 0;

function preload() {
  // no external assets used; textures generated at runtime
}

function create() {
  // Generate simple textures
  const g = this.add.graphics();
  g.fillStyle(0x4466ff, 1);
  g.fillCircle(32, 32, 32);
  g.generateTexture('player_tex', 64, 64);
  g.clear();

  g.fillStyle(0xcc3333, 1);
  g.fillCircle(24, 24, 24);
  g.generateTexture('enemy_tex', 48, 48);
  g.clear();

  g.fillStyle(0xffcc00, 1);
  g.fillCircle(12, 12, 12);
  g.generateTexture('pickup_tex', 24, 24);
  g.clear();

  // Player
  player = this.physics.add.sprite(WIDTH/2, HEIGHT/2, 'player_tex');
  player.setCollideWorldBounds(true);
  player.speed = 200;
  player.maxHealth = 100;
  player.health = 100;
  player.lastHit = 0;

  // Enemy
  enemy = this.physics.add.sprite(WIDTH/2 + 200, HEIGHT/2, 'enemy_tex');
  enemy.speed = 120;
  enemy.maxHealth = 40;
  enemy.health = enemy.maxHealth;
  enemy.lastAttack = 0;
  enemy.attackCooldown = 1000; // ms
  enemy.attackDamage = 10;

  // Pickup
  pickup = this.physics.add.staticSprite(WIDTH/2 - 200, HEIGHT/2, 'pickup_tex');

  // Collisions / overlaps
  this.physics.add.overlap(player, pickup, collectPickup, null, this);

  // HUD
  healthText = this.add.text(12, 36, 'Health: ' + player.health, { color:'#ffffff', fontSize:'18px' });
  coinsText = this.add.text(12, 58, 'Coins: ' + coins, { color:'#ffffff', fontSize:'18px' });

  // Virtual joystick handling (left half)
  this.input.addPointer(2);

  joystick = {
    pointerId: null,
    startX: 0,
    startY: 0,
    x: 0,
    y: 0,
    strength: 0
  };

  this.input.on('pointerdown', function (pointer) {
    if (pointer.x < WIDTH * 0.5 && joystick.pointerId === null) {
      joystick.pointerId = pointer.id;
      joystick.startX = pointer.x;
      joystick.startY = pointer.y;
    } else if (pointer.x >= WIDTH * 0.6) {
      // Attack button press area on right side
      handleAttack(this);
    }
  }, this);

  this.input.on('pointerup', function (pointer) {
    if (pointer.id === joystick.pointerId) {
      joystick.pointerId = null;
      joystick.strength = 0;
    }
  }, this);

  this.input.on('pointermove', function (pointer) {
    if (pointer.id === joystick.pointerId) {
      const dx = pointer.x - joystick.startX;
      const dy = pointer.y - joystick.startY;
      const dist = Math.sqrt(dx*dx + dy*dy);
      const max = 60;
      const norm = Math.min(dist / max, 1);
      joystick.x = dx / (dist || 1);
      joystick.y = dy / (dist || 1);
      joystick.strength = norm;
    }
  }, this);

  // Keyboard fallback
  cursors = this.input.keyboard.createCursorKeys();
  this.input.keyboard.addKeys('W,A,S,D');

  // Simple text instruction for attack region
  const att = this.add.rectangle(WIDTH - 80, HEIGHT - 80, 140, 140, 0x222222, 0.25);
  att.setStrokeStyle(2, 0x888888, 0.6);
  const attText = this.add.text(WIDTH - 130, HEIGHT - 101, 'ATTACK', { color:'#fff', fontSize:'18px' });
}

function update(time, delta) {
  // Movement
  let vx = 0, vy = 0;
  if (joystick.pointerId !== null && joystick.strength > 0) {
    vx = joystick.x * joystick.strength;
    vy = joystick.y * joystick.strength;
  } else {
    // keyboard
    if (this.input.keyboard.checkDown(this.input.keyboard.addKey('W')) || this.input.keyboard.addKey('W').isDown) vy = -1;
    if (this.input.keyboard.addKey('S').isDown) vy = 1;
    if (this.input.keyboard.addKey('A').isDown) vx = -1;
    if (this.input.keyboard.addKey('D').isDown) vx = 1;
    // arrow keys
    if (cursors.up.isDown) vy = -1;
    if (cursors.down.isDown) vy = 1;
    if (cursors.left.isDown) vx = -1;
    if (cursors.right.isDown) vx = 1;
  }

  // normalize
  const len = Math.sqrt(vx*vx + vy*vy) || 1;
  player.setVelocity((vx/len) * player.speed, (vy/len) * player.speed);

  // Enemy AI: chase player if alive and in radius
  const dist = Phaser.Math.Distance.Between(player.x, player.y, enemy.x, enemy.y);
  if (enemy.health > 0) {
    if (dist > 40 && dist < 800) {
      const angle = Phaser.Math.Angle.Between(enemy.x, enemy.y, player.x, player.y);
      enemy.setVelocity(Math.cos(angle) * enemy.speed, Math.sin(angle) * enemy.speed);
    } else {
      enemy.setVelocity(0,0);
    }

    // Attack when close
    if (dist <= 48 && (time - enemy.lastAttack) > enemy.attackCooldown) {
      enemy.lastAttack = time;
      // damage player
      if ((time - player.lastHit) > 400) {
        player.health -= enemy.attackDamage;
        player.lastHit = time;
        if (player.health < 0) player.health = 0;
      }
    }
  } else {
    enemy.setVelocity(0,0);
    enemy.setTint(0x444444);
  }

  // Update HUD
  healthText.setText('Health: ' + Math.floor(player.health));
  coinsText.setText('Coins: ' + coins);

  // simple enemy death
  if (enemy.health <= 0 && enemy.active) {
    enemy.active = false;
    enemy.setVisible(false);
    enemy.disableBody(true, true);
  }
}

function handleAttack(scene) {
  // melee attack: check distance to enemy
  const range = 120;
  const dist = Phaser.Math.Distance.Between(player.x, player.y, enemy.x, enemy.y);
  // simple cooldown for player attack
  const now = Date.now();
  if (!player.nextAttack || now > player.nextAttack) {
    player.nextAttack = now + 400; // 400 ms cooldown

    // visual effect
    const circle = scene.add.circle(player.x, player.y, range, 0xffffff, 0.08);
    scene.tweens.add({ targets: circle, alpha: 0, duration: 200, onComplete: () => circle.destroy() });

    if (dist <= range) {
      // apply damage
      enemy.health -= 20;
      if (enemy.health < 0) enemy.health = 0;
    }
  }
}

function collectPickup(playerObj, pickupObj) {
  pickupObj.destroy();
  coins += 1;
}
