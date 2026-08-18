# Playtest & QA notes

After adding Blueprints and Test_Level, test the following scenarios:

- Player movement: WASD / virtual joystick moves character smoothly.
- Attack: pressing Attack triggers CombatComponent.Attack which should damage enemies in range.
- Enemy detection: enemies should chase the player when within DetectionRadius.
- Enemy attack: enemies should damage the player when within AttackRange (respecting AttackCooldown).
- Pickups: colliding with pickups should trigger OnOverlap behavior and remove the pickup.

If anything is not working, check logs and confirm the following:
- BP instances use the C++ classes as parents.
- Components are present and not null (HealthComp, CombatComp).
- Input mappings exist in Project Settings.

