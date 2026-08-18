# Example: Creating a simple test map and adding Blueprints

Follow these steps in Unreal Editor 5.3 to create a playable test level quickly:

1. Open ShadowQuest.uproject in Unreal Editor.
2. In the Content Browser, create a new Level: Right-click -> Level -> Name it "Test_Level".
3. Open the level. From the Modes panel, drag in a PlayerStart actor where you'd like the player to spawn.
4. Create Blueprints:
   - Right-click in Content Browser -> Blueprint Class -> choose Actor or Character.
   - For a player BP: Create a new Blueprint based on PlayerCharacter (search for PlayerCharacter C++ class) and name it BP_Player.
   - For an enemy BP: Create a Blueprint based on EnemyBase and name it BP_Enemy.
5. Drag BP_Player into the level and set it as the auto-possession if needed (PlayerController -> Auto Possess Player = Player 0).
6. Drag one or two BP_Enemy into the level.
7. Create Pickups: Create a Blueprint based on Pickup and place in the level.
8. Press Play. The player should be able to move and call the Attack input (set input mappings in Project Settings -> Input).

If you prefer, use the BlueprintHelpers functions (SpawnPlayerAtLocation / SpawnEnemyAtLocation) in a Level Blueprint to spawn actors at runtime.
