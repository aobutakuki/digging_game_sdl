This will be a game project for a digging game.

The user will be able to dig, sell their goods and then update their tools and be challenged to conquer new levels and stuff.

We will try to organize this game in decoupled manner, and following the DRY Principles for code.

This means we will have interfaces, and have the interfaces talk to one another, this will mean the interfaces will behave as actors, unique and decoupled, passing things via messages.

This gamae will have the following interfaces:
1. Player
2. Objects
2. World - Tiles, Blocks
3. UI - Interface, Menu
4. Game - General Stats, Game General
5. Input, handle user input/output


We must implement for each
1. Player
- The Player must be able to walk
- The Player must be able to hold and use objects
- The Player must be able to mine (interact with world)
- The Player must be able to hold money, sell and buy items
- The Player must have HP 
- The Player must have an inventory
- The Player must have Stamina
- The Player must have a texture
- The Player must have animations

2. Objects
- Objects must be able to be found and stored in chests and the store
- Objects must be able to interact with the player
- Objects must have HP (durability)
- Objects must have modifier
- Objects must have different textures
- Objects may need to be holded in diff positions (bigger vs smaller itens)

3. World
- World must have tiles
- Each tile has its own texture
- Each Tile has its own HP
- Each Tile has its own texture
- House and shops should exist where user can intereact
- User can break the world and mine

4. UI
- Will handle game drawing functions (in progress)
- Game must have a start menu (in progress)
- Game must have settings
- Game must display user stats and block stats
- Game must show next to break block
  
5. Game
- We must able to save the game
- We must able to save progress and save user settings
- Game must have loop speed so it is not too fast

6. Input
- Handle User Input
- Handle Keyboard and Mouse Input

7. Asset Manager
- Open and close files
- Open and close textures
- Open and cllose any type of external  file