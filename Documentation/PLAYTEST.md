# Playtesting Checklist & Steps

Follow these steps to create Blueprints, a simple test level, and play the game locally in Unreal Editor 5.3.

1) Open the project
- git fetch origin
- git checkout feature/core-gameplay-ue5
- cd Unreal
- Open ShadowQuest.uproject in Unreal Editor 5.3

2) Input mappings (already added to Config/DefaultInput.ini)
- Project Settings -> Input should show MoveForward, MoveRight, and Attack mappings. If not, re-open the editor or add them manually.

3) Create Blueprints
- BP_Player:
  - Create Blueprint Class -> All Classes -> PlayerCharacter (C++).
  - Add a SpringArm and Camera component, attach Camera to SpringArm.
  - (Optional) Add a mesh or placeholder visual.
  - Set Auto Possess Player to Player 0 on the placed BP or in the PlayerStart settings.

- BP_Enemy:
  - Create Blueprint Class -> All Classes -> EnemyBase (C++).
  - (Optional) Add a mesh and configure Health/Detection/Attack ranges in the Details panel.

- BP_Pickup:
  - Create Blueprint Class -> All Classes -> Pickup (C++).
  - Set PickupType in Details.

4) Create Test Level
- Content Browser -> Add New -> Level -> Name "Test_Level".
- Open Test_Level.
- Place a PlayerStart actor and drag BP_Player into the level (or rely on auto-possession).
- Place a few BP_Enemy and BP_Pickup actors around the map.

5) Run
- Press Play in the editor.
- Use WASD and Left Mouse Button (or gamepad) to move and attack. On mobile, you will need to add touch controls or a virtual joystick Blueprint (not included by default).

Debugging tips:
- Bind to HealthComponent.OnDeath in Blueprint to play VFX and remove actor.
- Log values or use DrawDebugSphere to visualize detection/attack ranges.

Notes:
- Combat uses a sphere sweep from the owner's location. Tweak CombatComponent.Damage and AttackCooldown in the component defaults or in the BP instances.
- EnemyBase does a simple tick-based detection and uses AIController->MoveToActor to chase the player.
- The editor must be used to create/modify .umap and .uasset files — these binary assets are not committed from this assistant.
