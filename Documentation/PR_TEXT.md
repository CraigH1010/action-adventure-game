# Pull Request: feature/core-gameplay-ue5 -> main

Title: feat(core): add UE5 core gameplay systems (player, combat, enemy AI, pickups) and docs

Description:
This branch adds the initial Unreal Engine 5.3 gameplay scaffold required to iterate quickly on the Shadow Quest project.

What’s included:
- C++ gameplay systems under Unreal/Source/ShadowQuest:
  - PlayerCharacter (movement & input)
  - CombatComponent (melee sphere sweep attack, cooldown)
  - HealthComponent (damage/OnDeath event)
  - EnemyBase (simple AI: detect -> chase -> attack) with configurable detection/attack ranges
  - Pickup actor (health/coin/powerup enum)
  - BlueprintHelpers (spawn helpers) for fast iteration
- Documentation to create Blueprint wrappers and a Test_Level for playtesting
- Config: DefaultInput.ini with MoveForward/MoveRight/Attack mappings
- CI: workflow that packages the Unreal folder and uploads as an artifact; a self-hosted build workflow stub is included for automated packaging on a runner with UE installed
- Monetization docs with adapter hooks (placeholders)

Why this is useful:
- Provides a fast iteration loop using Blueprints + C++ core logic
- Prepares the project to accept placeholder or real assets and real monetization/IAP SDKs

Testing steps (short):
1. git fetch && git checkout feature/core-gameplay-ue5
2. Open Unreal/ShadowQuest.uproject in UE5.3
3. Create BP_Player/BP_Enemy/BP_Pickup from the C++ classes
4. Create Test_Level and place actors
5. Press Play and verify movement, combat, and enemy behavior

Notes & next actions:
- Binary assets (.umap/.uasset) must be created in the editor; this PR does not add them.
- I recommend creating a draft PR so we can iterate before merging to main.

Requested reviewers: @CraigH1010 (you) and any collaborators you want to add.
