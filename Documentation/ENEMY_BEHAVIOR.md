# Enemy AI and detection/attack implementation

This file documents the behavior implemented in EnemyBase:
- DetectionRadius: when the player is within this radius, the enemy will attempt to move toward the player using the AIController MoveToActor.
- AttackRange: when the player is within this range, the enemy will stop moving and apply damage to the player's HealthComponent (AttackCooldown governs frequency).

Tweak DetectionRadius, AttackRange, and AttackDamage in the BP or in the C++ defaults.
