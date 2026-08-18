# Blueprints and Quick Iteration

This document explains how to create Blueprints that wrap the C++ classes added in this branch and how to test them quickly.

1) Create BP_Player
- In Content Browser -> Right click -> Blueprint Class -> All Classes -> search for PlayerCharacter (C++).
- Select PlayerCharacter as the parent class.
- Open BP_Player and add components (Camera, SpringArm) as needed.
- Add visual mesh or placeholder sprite.

2) Create BP_Enemy
- Parent: EnemyBase (C++).
- Add AI Controller if desired, or implement simple behavior in Event Graph using Move To nodes.

3) Combat and Damage
- CombatComponent.Attack() is exposed to Blueprints (call it from input events).
- HealthComponent has OnDeath event — bind to it in Blueprints to play death VFX / sound and destroy.

4) Pickups
- Create BP_Pickup from Pickup C++ class and configure PickupType in Details panel.

5) Using BlueprintHelpers
- In Level Blueprint, call SpawnPlayerAtLocation with desired transform to spawn playable character at runtime.

Notes:
- The C++ classes are marked to be usable from Blueprints. Creating these Blueprints is necessary to add visuals and tweak behavior without recompiling.
