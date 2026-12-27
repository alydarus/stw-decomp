# How the game works: start here

These guides explain *Spartan: Total Warrior* (GameCube, disc GWAE8P) from its decompiled source: what each part does, which numbers steer it, where to change something, and what breaks when you go too far.
This page is the entrance. How to compile and check the source is in [`START_HERE.md`](../../START_HERE.md).

## 1. The game on one page

**The program is a queue of sections.** `data/sections.txt` lists them. A section is a set of menus or a level. The main loop opens one, updates it once per frame until it is over, and opens the next.

**A level is one pack file** (`data/level01.pak`, a "pak"). It holds everything the level needs: scenery, walls, models, animations, sounds, texts, and the list of *entities*. There are 23 levels and arenas.

**Entities are the level logic.** Everything a designer placed is an entity: spawn points, trigger areas, gates, cameras, orders. There is no script language in the levels. One entity does its small job and then triggers the next one by its number.

**Characters come from a fixed pool of bodies.** The hero, a soldier and a boss are the same kind of object. The level makes 100 to 170 bodies while it loads. Spawners dress a free body up as the wanted type. A dead man's body is used again.

**Three layers decide what a soldier does:**

1. the *order* (from the level): guard this place, patrol, attack;
2. the *combat AI* (his brain): which enemy, which place in the crowd, when to strike;
3. the *activity* (his body): the one move he is doing now, driven by an animation.

The hero has the same body. Instead of a brain he has an order that reads the pad.

**Strength is data.** Health, damage, AI skills and dropped items stand in one text file, `battle.txt`. The timing of a blow stands in the animation files. The menus and the campaign rules are a text script too.

**One frame**, much shortened (full list in [main_loop.md](main_loop.md)):

```
draw the solid things that were collected in the last frame
read the pad
bones of all characters, then draw them
neighbours, push bodies apart; missiles; draw the see-through things
waiting triggers -> every character thinks (order, then brain) -> entities think
activities: a blade touches somebody, a blow is counted
movement, gravity, walls, death, corpses
camera, collect the scenery for the next frame, HUD, wait for the screen
```

The time step is fixed at 1/60 s (1/50 s in 50 Hz mode). A slow frame makes the game slower, it never skips.

## 2. The guides

| Guide | What it answers |
|---|---|
| [main_loop.md](main_loop.md) | Start of the program, sections, loading and leaving a level, everything that happens in one frame, the clock |
| [level_files.md](level_files.md) | The pack file and each file in it, byte layouts, how to change or add records |
| [entities.md](entities.md) | The level logic: triggers, areas, commands, and a table of all 185 entity types |
| [spawning_and_limits.md](spawning_and_limits.md) | How soldiers appear, how many can live, what a bigger battle needs |
| [squads_and_orders.md](squads_and_orders.md) | Orders, squads, formations, reactions, who is hostile to whom |
| [ai.md](ai.md) | How soldiers fight: turns, distances, blocking, difficulty, decision tables of three bosses |
| [pathfinding_and_collision.md](pathfinding_and_collision.md) | Walls, floors, waypoints, the path budget per frame |
| [characters.md](characters.md) | One fighter from birth to corpse, damage step by step, the keywords of `battle.txt` |
| [activities.md](activities.md) | Moves and attacks, timing in the animation files, hit reactions, blocks, rolls |
| [player.md](player.md) | The hero: buttons, weapons, power, pickups, score, the save record |
| [camera.md](camera.md) | Following, walls, aiming, scripted shots, shake |
| [effects.md](effects.md) | Particles, projectiles, weapon trails, and the size of their pools |
| [rendering.md](rendering.md) | Scenery, characters, materials, light, shadow, fog, glow |
| [sound.md](sound.md) | Samples, voices, sound scripts, speech, music, crowds |
| [menus_text_save.md](menus_text_save.md) | The menu script, texts, options, unlocks, the memory card |
| [building_a_mod.md](building_a_mod.md) | Worked examples: enlarge a table, add a source of your own, more than 170 soldiers, a new type of soldier |
| [TRIED.md](TRIED.md) | Which recipes were tried in the running game, and what came out |

Nearly every guide has the same parts: what the system does, its objects, the order of calls in a frame, numbers, **"To change X, look at Y"**, limits, open questions.

## 3. What to read for your goal

**"I want to change numbers"** (health, damage, difficulty, camera)

1. [characters.md](characters.md), section 4: `battle.txt`, its keywords and its traps.
2. [level_files.md](level_files.md), sections 2.1 and 3: how a file is found. **Files in a pak win over loose files with the same name.** `battle.txt` is in every level pak; editing only the loose copy changes nothing in a level.
3. Then the "To change X, look at Y" part of the guide for your topic: [player.md](player.md) for the hero, [ai.md](ai.md) for enemies, [activities.md](activities.md) for timing, [camera.md](camera.md).
4. Read the "Limits" part before you use a large number. Many values are stored in one byte, and many lists are not checked.

**"I want new content"** (a battle, an enemy, a level)

1. [entities.md](entities.md): links between entities and the table of types.
2. [level_files.md](level_files.md): the entity file and how to add a record.
3. [spawning_and_limits.md](spawning_and_limits.md) and [squads_and_orders.md](squads_and_orders.md): soldiers and what they are told.
4. [characters.md](characters.md), section 5, for a new type; [activities.md](activities.md) for a new move; [ai.md](ai.md), sections 2 and 5, for a new brain.
5. [effects.md](effects.md), [sound.md](sound.md), [menus_text_save.md](menus_text_save.md) for the rest.

**"I want to port a part"** (PC, another machine, an own engine)

1. [main_loop.md](main_loop.md): order in the frame, clock, and which counters count frames instead of seconds.
2. The guide of your part. Read "Order" and "Limits" first; the limits name overruns that go unnoticed on the console and may crash a PC.
3. [level_files.md](level_files.md), section 6: files with little-endian numbers, and loaders that write 32-bit pointers into the loaded file. Both matter on a 64-bit machine.
4. [rendering.md](rendering.md) and [sound.md](sound.md): the places that talk to the hardware.
5. For two players: search the guides for "two players" and "second hero".

## 4. Words used in the guides

| Word | Meaning |
|---|---|
| activity | the one move a body is doing now: run, strike, roll, fall |
| alliance group, side | number that decides who may attack whom; 22 groups and a table |
| ANM, clip | one animation, 20 pictures per second; its text says when a blow hurts |
| arena | a level for score fights, chosen in the menu |
| `battle.txt` | text file with the strength of every character type and attack |
| body, pool of bodies | the character objects made while loading and used again and again |
| bone, bone set (skeleton) | joints that move a model; one set per type, and one per weapon for the hero |
| budget | how much work of one kind is allowed per frame, for example path steps |
| cell, grid | the world is 40 x 40 cells of 16 m; each knows its walls and people |
| checkpoint | entity that stores the state; the point where the player starts again |
| combat manager | the AI of one soldier; it holds the modules and lets the one with the highest priority act |
| corpse list | dead bodies, oldest first; they give their body back |
| deny remap | word of an attack: the victim may not replace the reaction by a weaker one |
| drawing class (kind) | object that owns the models of one type and draws all its characters |
| entity | anything placed in the level that has a number and can be triggered |
| entity number, uid | how entities name each other in the files |
| front man, slice | the space around a victim has eight slices; the first man of a slice may get a turn to strike |
| grade | how stylish the player fights, 0 to 3; multiplies the score |
| guard | shield up; needed for a block |
| hull | solid block without dents; walls and floors are made of them |
| impact | number of the reaction that a blow causes: stagger, push, throw, death |
| limiter | entity that limits how many men of one side may live |
| lock target | the enemy the hero turns to while he fights |
| module | one part of a brain: melee, block, dodge, position, special |
| muller count | hits in a row that a fighter has taken; used for "enough now" rules |
| order | what a soldier has been told; exactly one is current |
| pak, pack | file that holds all files of a level or menu |
| power bar, strike meter | two different meters of the hero; see [player.md](player.md) |
| priority | of a module: who may act; of a sound: who keeps the channel |
| probe | thin line or ball that asks "is a wall in the way" |
| reaction | short interruption of an order after a hit or a sighting |
| section | menu set or level in the main queue |
| slot | (1) the place in a character where the activity is built; (2) an entry of a class table; (3) one of five saved games; (4) one of 0x184 animation numbers |
| snapshot | the hero's part of a checkpoint |
| spawn point, spawner | place and data of one soldier; entity that keeps such places filled |
| squad | list of soldiers that answers "are all finished?" |
| style words (a, b) | two numbers of an attack order that change how a man fights, mostly for bosses |
| trigger | message "do your job" from one entity to another |
| waypoint | point of the path network placed by the designer |
| weapon trail | the light ribbon behind a blade |
| zone | part of the level; switching it on lets its groups appear |

## 5. Names and addresses in this repository

- **An eight-digit number such as 8004b050 is an address in the GameCube program.** It never changes, names may. All guides use the addresses of the North American disc; other versions of the game differ.
- **From address to source:** `src/game/<range>/<address>_<name>.c` or `.cpp`. `data/functions.csv` lists every function with its file. Usually one file holds one function; some hold a few neighbours. A function of the game may then lie inside the file of an earlier address.
- **Small numbers with a plus**, such as +0x310, are distances in bytes from the start of an object. The structures are in `include/`, the shared ones in `include/include/shared/`.
- **A function that ends in `_stub`** has an empty body in the finished game, or always gives the same answer. Its name says who calls it and when, not what the makers once did there. Such places are good hooks for a mod. Example: `Character_IsSneaking_stub` 80040be4 always says no; if it said yes, the hero would walk instead of run, and soldiers behind him would not notice him.
- **A member called `unread_30` or `..._unread`** is written or handed on, but no code was found that makes use of it: changing it should do nothing. `never_set` and `always_zero` are the opposite: code tests them, but nothing ever gives them a value.
- **Real names and invented names.** The original names are mostly lost. Names of functions were chosen by people and AI from texts in the program and from what the code does. Some are wrong. If a name and the code disagree, believe the code. The guides say so where it matters.
- **Names without meaning:** `fn_8005ade4`, `FUN_...`, `__sinit_...`: nearly all are start-up functions of one source file; the comment at the top says what they set up. `x1c`, `m5c`, `p20`: a field known only by its distance.
- **Names such as `Load__5LevelFv`** come from the compiler: function `Load` of the class `Level`.
- **Global data:** `D_8038f4f4` stands at that address. `sda_m7704` (also `sda13_m7704`) is a small variable at 8047FC80 minus 0x7704, so 8047857c. `sda2_m65c8` is a constant at 80482300 minus 0x65c8.
- **Switches in a byte:** `b0` is the highest bit (0x80), `b7` the lowest (0x01). A name like `f40` gives the value instead: 0x40.
- **One object, many private views.** Many source files describe only the fields they need. So one field can have different names in different files; the offset tells you that it is the same.

## 6. What is proved, and what is not

| Statement | How sure |
|---|---|
| The source gives the same machine code as the game | **proved** for every function by compiling and comparing (`tools/verify_all.py`) |
| Numbers, order of calls, conditions in the guides | **read** from this source; constants from the program, file claims from the disc |
| The whole set was checked a second time | by a second reader who had not written the guide, statement by statement. About 3 to 9 % of the statements were wrong and are corrected. So expect a few that are still wrong |
| "Inferred", "not proven" | a conclusion. Check it before you build on it |
| Purpose of a thing, meaning of a name | often inferred, also where the text does not say so |
| How a change behaves in the game | tried only where a line *Tried in the game* stands; the list with results is [TRIED.md](TRIED.md). All others come from reading the source |
| "No caller found", "nothing reads it" | a search over all sources; calls through tables can be missed |

Each guide ends with its open questions. Two of them were settled by the later check of the boss tables in [ai.md](ai.md):

- **What ends the second phase of Ares:** his own fire trail. Its start sets the mark (8025d7ec), so this phase has exactly one fire trail.
- **Which menu entry is difficulty 4:** "very hard". The menu writes 1, 2, 3 and 4; value 0 is only in the debug menu.

If you settle another one, or find a mistake, correct the guide and give the address that proves it.
