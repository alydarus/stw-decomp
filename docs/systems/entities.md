# Entities: the level logic

Addresses are of the GameCube program (main.dol); the source of a function is the file with that address under `src/game`.
"Inferred" marks a conclusion that is not proven. The file format is in `level_files.md`, the frame around it in `main_loop.md`.

## 1. What the system does

Everything a level designer placed is an *entity*: spawn points, trigger areas, gates, cameras, orders for soldiers, texts, checkpoints, even invisible switches.
A level is a long list of numbered records; the largest has 21,121. Most records make an entity. A few only set something up (boxes for a grid cell, light and fog) and leave their number empty. There is no script language. The logic of a level is made of links: an entity does its one job and then *triggers* another entity
by number. "When the player enters this box, wait two seconds, open that gate, start this spawner" is a chain of four or five entities.

An entity can do three things for others: it can be triggered, it can be switched on and off, and it can receive a small set of commands such as "reset", "open" or "remove".
What these mean depends on its type. There are 185 types with a loader; 166 of them occur in the levels of the shipped game.

Soldiers' orders are entities too. A spawn point owns a list of orders, and the living soldier always has one current order, which decides what he does.

## 2. Objects and life cycle

### 2.1 The base (0x14 bytes, class table 80316cf0)

| Offset | Size | Meaning | From the record |
|---|---|---|---|
| +0x00 | 4 | class table | type |
| +0x04 | 2 | number of the entity it triggers, 0 = none | +0x28 |
| +0x06 | 2 | its own number | place in the file |
| +0x08 | 4 | name (text) | +0x24 |
| +0x0c | 4 | parent entity | +0x2c |
| +0x10 | 2 | number of a set control (type 40) that watches it | +0x30 |
| +0x12 | 1 | bit 0x80 the entity's **own** switch, bit 0x40 its value at the start | +0x1c |

Two larger bases follow it: the *listed* entity (0x20 bytes, table 8031b858) can stand in the list of entities that get a call every frame;
the *order* (0x54 bytes, table 803145bc) belongs to a character. A *trigger area* (0x44 bytes, table 803301e8) is a listed entity with a condition.
The layouts of all classes are in `include/match/ent_classes.h`.

**Enabled** means: the own bit is set and the parent, if any, is enabled too (`Entity_is_enabled` 800669d8). Nearly every trigger function tests this first.

### 2.2 The manager (8035b330)

| Offset | Meaning |
|---|---|
| +0x0c, +0x10 | table of entities by number, and its size (entities in the file + 200) |
| +0x14 | first entity of the per-frame list, sorted by number |
| +0x30, +0x34 | number of entities from the file; where the search for a free place behind them begins (that place itself may be taken) |
| +0x38, +0x3c | the data block and the name block of the file |
| +0x40, +0x44 | clock in seconds, frame counter |
| +0x48, +0x1f88 | ring of 2000 places for waiting triggers: numbers, senders. It holds at most 1,999, see section 9 |
| +0x3ed0 | 1 = triggers have to wait (section 3) |
| +0x3f38 | **pointer** to 0x640 bytes for the state of all entities (used at a scene change only) |

### 2.3 Life

```
load      EntityManager_Load 80067368
            pass one 80067ad0: one loader per record, by type (table in section 8); then the parent
                numbers become pointers and the boxes of all grid cells find their areas
            pass two 8006901c: the other links that need all entities (by type: targets, bodies, squads)
start     EntityManager_start 80069bd4: slot +0x0c of all, then slot +0x10 "Start" of all;
            triggers sent by these are collected and delivered at the end of the start
play      triggers, enable/disable, commands; listed entities get slot +0x120 every frame
restart   EntityManager_stop 80069df0: "Stop" of all, "ResetState" of all; places 1..200 behind the file emptied
          EntityManager_restore_enabled 8006a174: enabled bit = start bit
          EntityManager_start again
unload    EntityManager_Free 80069f20: only if started: Stop of all, then the destructor of the entities
            from the file, last one first. Those made while playing are only taken off the table
```

Entities made while playing (pickups, for example) use the 200 extra places: `EntityManager_add_dynamic` 8006a3a8, `..._remove_dynamic` 8006a43c.

## 3. Order of calls within a frame

`EntityManager_Update` 800670c0, once per frame, not in a pause:

1. clock and frame counter;
2. the waiting triggers are sent, oldest first. A trigger is dropped if the player is dead, the manager is not started or not enabled, or the state of the game forbids it (800dc374): mission failed, player killed and
   quitting forbid it at once; mission won and going to another level only when the slow-down of the picture is over. The same test is made twice: when a trigger is sent (80066f40) and when it is taken out of the ring;
3. `think` of all characters (8005c81c) - this calls "Think" of each current order; the character that comes first changes every frame, unused bodies are skipped. After them all combat brains run (`CombatManagers_Update`);
4. the per-frame list is copied, then each entity that is still in it gets "Think" (slot +0x120), in the order of the entity numbers;
5. light blending (802052c0). The byte below is already 1 again, so the trigger at the end of a blend waits for the next frame.

Later in the frame, after the characters have moved, `Character_PostUpdate` 800430e8 compares the old and new position with the boxes of the grid cell and calls the trigger areas
that were entered or left. If an area becomes enabled while a character already stands in it, he counts as entering in that one frame (801cf734); condition, direction and "once" are tested as usual.

`EntityManager_trigger` 80066f40 sends at once or puts the trigger in the ring, depending on the byte +0x3ed0. The byte is 0 from the start of `EntityManager_Update` to the end of its step 4 and 1 for the
rest of the frame. So a trigger sent **inside** the update (by the ring, by a "Think", by an entity that was itself triggered) arrives **at once**, as a normal function call. A trigger sent
**outside** it (trigger areas, activities, projectiles, explosions, damage) waits for step 2 of the next frame. A chain of ten entities without delays runs within one call; a circle without a
delay calls itself until the stack is full.

## 4. Links between entities

### 4.1 Triggers
One entity triggers the number in +0x04, or numbers in its own fields. The receiver gets a *sender* as argument. Many logic types pass on the one they got (relay, multi-manager, multi-trigger, capacitor), so the character that
stepped into an area is still known at the end of a chain; others send themselves (timer, camera, objective).
`Entity_trigger_target_as_self` 800666ac sends itself, `Entity_trigger_target_with_sender` 800666e8 passes on somebody else. Number 0 is always the empty record (type 14).

For an order, "Trigger" means: become the current order of your owner (`Order_Trigger` 8002eb34). It is refused without an owner, for a wrong squad (+0x50), and for a dead or dying owner unless the order is of kind 8 (death) or 20 (type ACT_RESURRECT). The last test is made again in 800440ec. An order that has finished triggers its
target; this is how patrols are chained.

### 4.2 Enabling
`Entity_set_enabled` 80066724 sets the bit, tells the set control, and calls "OnEnable" or "OnDisable" only if the result (own switch **and** parents) really changed. A master (type 35) also calls
"OnMasterEnable" / "OnMasterDisable" of its members when it is switched. Members normally have the master as parent.

### 4.3 Commands
Type 28 sends one command to its target, type 29 to a list. The number is at +0x38 of the record (`Ent_PROPERTY_CHANGE_apply` 80176080):

| No. | Command | Slot | Types that react |
|---|---|---|---|
| 0, 1, 2 | enable, disable, other way round | - | all. "Other way round" looks at the result with parents, but writes the own switch: while the parent is off, it always switches **on**, also the second time |
| 3 | reset | +0x30 | spawner, counters, timers, areas (count), key sequence, animations, chest, destructible, effect, objective |
| 4 | "minus" | +0x34 | capacitor (one less), lever, kickable, animations (put them in the finished state), sound (off), stopwatch (pause or go on), radar dots, objective (closed), use point (passed to its target) |
| 5, 6, 7, 8 | path: on, off, only a to b, only b to a | +0x38..+0x44 | path linker (158) |
| 9, 10, 11, 12 | ladder: on, off, only up, only down | +0x48..+0x54 | ladder (41) |
| 13, 14 | limit up, limit down | +0x58, +0x5c | capacitor |
| 15 | limiter up | +0x60 | limiter (53) |
| 16 | meant: limiter down | +0x60 | **an error of the original:** it calls slot +0x60 like 15, not +0x64 (checked in the program at 80176248). The shipped levels never use 15 or 16 |
| 17 | remove | +0x68 | spawn point, spawner, collision, destructible, light, torch, effect |
| 18, 19 | unreachable on, off | +0x6c, +0x70 | spawn point: makes the character invincible, or not |
| 20, 21 | open, close | +0x74, +0x78 | door (198) |

A relay (type 15) passes every one of these on to its whole list. In the base class each command is an empty function, so an unsuitable command does no harm.

### 4.4 Trigger areas
The conditions are tested in `TriggerArea_check_crossing` 801cf764. Record fields of a spatial trigger (type 59, 8026bcc8):

| Offset | Meaning |
|---|---|
| +0x44, +0x48 | delay before the trigger, time until it can fire again; whole seconds |
| +0x4c | 0 when entering, 1 when leaving, 2 both |
| +0x50 | 1 once, 2 again and again, 0 fires by itself at the start of the level |
| +0x54 | condition: 0 the player, 1 any character, 2 enemies of the player, 3 everybody who is not hostile to the player: friends, neutral people and the player himself, 5 the same as 1 (its test 80040be4 always answers no), 4 character with the name at +0x5c, 7 projectiles of the player, 8 all projectiles, 9 and 13 projectiles with a certain flag (8. bit of their +0x64; burning ones, inferred), 10 has a key (and loses it), 11 has no key, 12 no box, only starts by itself (see +0x50), 14 side at +0x60, 15 explosions, 16 like 3 without the player, 17 members of the squad named at +0x5c |

**Traps with keys (10, 11).** The key is taken before "once" is tested: a one-time area that has already fired takes another key at every new crossing and does nothing. Use +0x50 = 2, or disable the area after its first use.
The count is read from the hero's own record, which soldiers do not have (empty pointer, 801cf764), so give these areas only boxes of kind 0. No area of the shipped levels uses 5, 10 or 11.

**The condition alone does not decide who can fire the area.** The boxes are not in this record but in type 30 records, one per grid cell, and their field +0x4c chooses the list: 0 = tested for the player only, 1 = for every character,
8 = projectiles, 15 = explosions. +0x4c counts only if +0x50 of the box record is 1; with 0 the boxes become things that can be hit and fire no area. +0x54 = 1 makes only a height band, for the kinds 0 and 1 alone (8026ab34).
`check_crossing` has no test for the conditions 0 and 1; the list makes the difference (cell +0x68 player 8006d39c, +0x78 all 8006de18). In all shipped levels condition 0 has boxes of kind 0,
the conditions 1 to 4, 14, 16 and 17 have kind 1, 7 and 8 have kind 8, 15 has kind 15. Set both together.
*Tried in the game: right. Condition 1 with player boxes fired for the hero only, condition 0 with boxes of kind 1 for the hero and for ten soldiers. Condition 2 fired for enemies, 3 also for the hero himself. Leaving (+0x4c = 1), delay 2 s and the pause of 5 s between two triggers work as described.*
An area without a box never fires, except once at the start with +0x50 = 0.
A listed area remembers its count, so "once" survives a checkpoint.

## 5. The class table: what each slot is for

Offsets from the start of the table; the first method is at +0x08. Full list with types: `include/include/entity_iface_803145bc.h`.

| Slot | Name | Called when |
|---|---|---|
| +0x08 | name | text of the entity |
| +0x0c, +0x10, +0x14 | first start pass, Start, Stop | level start, restart and end, for every entity |
| +0x18 | Trigger(sender) | section 4.1 |
| +0x1c, +0x20 | OnMasterEnable, OnMasterDisable | the master was switched |
| +0x24, +0x28 | OnEnable, OnDisable | the resulting state (own switch and parents) changed through a call for this entity |
| +0x2c .. +0x78 | commands | section 4.3 (+0x2c is "toggle", only a relay passes it on) |
| +0x7c | destructor | unload |
| +0x80, +0x84 | the entity that stands for this one | look-ups with `EntityManager_get_entity_mapped` 8006a218 go through +0x80, so an entity can answer with another. **Triggers do not:** they take the table entry directly |
| +0x8c, +0x90 | Load, Save | checkpoint, section 6.2 |
| +0x94 | ResetState | restart, for entities of the file |
| +0x98, +0x9c, +0xa0 | position, position one frame before, point to aim at | 0 if it has none |
| +0xa4, +0xa8, +0xac | waiting time, direction, radius for use | markers and use points |
| +0xb0 | the character behind it | a spawn point answers with its living soldier; 0 for others |
| +0xb4 | as a hittable object | gates, chests, blocks |
| +0xb8 .. +0xe4 | yes/no questions | player, friend, enemy, camera, ladder, spoken line, empty, character, checkpoint, marker |
| +0xec .. +0x100 | next marker, counter value, ladder, health, alive | |
| +0x104, +0x108 | Use, CanUse | the use button |
| +0x10c, +0x110 | a character was killed / removed | sent to the areas of his grid cell |
| +0x114, +0x118 | a character is about to change / has changed sides | same |
| +0x11c | a shot of it has landed | artillery |
| +0x120 | Think | every frame: listed entities and current orders |

From +0x124 on the families differ. **The same offset is another method in another family:**

| Slot | Listed entity | Order |
|---|---|---|
| +0x124, +0x128 | put on the per-frame list, taken off it | OnEnter, OnLeave: became or stopped being the current order |
| +0x12c | areas: a character crossed the border | replaced by another order |
| +0x130, +0x134 | areas: projectile, explosion | the order to go back to; the owner was killed |
| +0x138 | - | OnDamage; the default 8002ec58 applies the damage |

## 6. Numbers, saving, and how they are stored

### 6.1 Numbers that can be changed
All of them are words in the records of `TEST.ENT` unless noted. The most useful:

| What | Type, offset | Unit |
|---|---|---|
| Living soldiers of a spawner, batch, total, delay | 7: +0x38, +0x40, +0x3c, +0x58 | count, count, count (0 = endless), seconds (float) |
| Living soldiers of one side | 53: +0x38 side, +0x3c limit | count, at most 255 |
| Bodies and reserve from a checkpoint on | 136: +0x3c, +0x40 | count |
| Path searches per frame, from a checkpoint on | 136: +0x44, +0x48, +0x4c | count; at least 20, 5, 5 are used (8028eaf8) |
| Damage area | 32: +0x44 damage, +0x48 pause | health points, seconds |
| Explosion | 27: +0x38 damage, +0x3c radius | health points, metres. *Tried in the game: 100 damage, radius 10 m took 90 from the hero at 1 m, 52 at 4 m, 13 at 7 m, nothing at 12 m* |
| Timer | 34: +0x3c, +0x40 from-to, +0x44 = 1 once | seconds (float). *Tried in the game: right* |
| Delays of a multi-manager | 8: +0x3c, 26 floats, then 26 targets | seconds |
| Chance of a pickup | 134: +0x38 | percent |
| Health of a destructible | table behind the pointer at 804797e0, by kind (record +0x38) | health points |
| Random delay of a relay | up to half a value at 80477c84 (the frame rate) | frames |

### 6.2 The state of entities in a checkpoint
`EntityManager_save_state` 8006a64c goes through all entities in order and lets each one write a few bytes; most write nothing. Writers: areas that fire once, animated bodies, chests,
levers, destructibles, gates, kickable objects, shrines, objectives, pickups, use points, fire places, weapon gifts, and in an arena the multi-managers. The bytes are collected in a buffer on the stack and then packed into the save block. At a scene change they go unpacked to the memory behind +0x3f38 instead (8028ec88).
There are **no numbers or names in this data**; it is read back in the same order (8006a460). If you add or remove one of these entities, or change their order in the file, old checkpoints of that level no longer fit. Another position in the world does not disturb this order.

## 7. To change X, look at Y

1. **Bigger battles**: spawner (7) and limiter (53) values, the bodies in the file header, the checkpoint limits. Read section 9 first.
2. **Other enemies**: `char_type` at +0x38 of the character group (type 1) and of its spawn points (type 2). Change both: the group decides the model, but if the side of the point (+0x40) is 0, as in 22,046 of 24,951 points, the type in the **point** decides whose side he is on (802695ac, 800ab310). The model must be in the level's pack.
   *Tried in the game: works. If group and spawn point differ, the type of the group wins: a grunt appeared from points that said centurion.*
3. **Let a group fight for the player**: side at +0x40 of the spawn points, or an entity of type 46.
   *Tried in the game: the side of the spawn point arrives in the soldier (side 2).*
4. **Endless waves**: total 0 at +0x3c of a type 7, kind 0 at +0x54, and enough free spawn points in its list (+0x50).
5. **A new switch**: spatial trigger (59) + a box (30) + target number. Choose the condition and the matching kind of box from section 4.4.
6. **Something after N deaths**: capacitor (24) as the target (+0x28) of the spawn points; a dying soldier triggers it. Or a man counter (129): it watches by itself while it is enabled and must **not** be the target, because a trigger switches it to the other state (801735e8).
7. **A new entity type**: a loader `EntLoad_X`, a case in the switch of 80067ad0, if necessary a case in 8006901c. Derive from the listed entity and add yourself to the list with 80066840.
8. **A new order for soldiers**: derive from `CharacterOrder`, write Think, OnEnter and ResetState, call the "finish" pattern: clear bit 0x40 of the order's switches, trigger the target, and go back to the default order only if the bit is still clear and this is still the current order, see `Ent_ACT_TELEPORT_Think` 80039480 as a short example.
9. **Open all gates**: send command 20 to doors, or trigger the animated bodies (56, 81).
10. **Watch the logic**: `Entity_LogEvent` 80066a28 is empty in this program. It is called only by the empty commands of the base class (8002e570 to 8002e900), so it shows the commands that a type does **not** react to, and never 0, 1 and 2. To see everything, print in `Ent_PROPERTY_CHANGE_apply` 80176080 for commands and in `EntityManager_trigger` 80066f40 for triggers, with number, name and sender.
11. **Two players**: `Character_PostUpdate` 800430e8 tests the "player only" boxes for character type 0 alone, and in `check_crossing` 801cf764 the conditions 10 and 11 read the progress record of the one who crosses, and 16 excludes character type 0; the cutscenes and use points use the one player pointer 80478578.
12. **Repair command 16**: slot +0x64 instead of +0x60 in 80176080.

## 8. All entity types

"Record" is the size in the file. "In the game" counts all shipped levels and arenas (23 packs, 176,876 records). The address is the loader.
A loader that makes nothing leaves the number empty. Do not trigger such a number: `EntityManager_trigger` refuses only number 0 and does not test for an empty place.

| No. | Name | Group | Record | In the game | What it is |
|---|---|---|---|---|---|
| 0 | UNKNOWN | - | - | never | unknown; the loader makes nothing (80269470) |
| 1 | CHARACTER_GROUP | char | 0x50 | 1273 in 23 | character group: one character type, how many of its points have a body of their own, how many spawn points follow it in the file (80269478) |
| 2 | CHARACTER | char | 0xa0 | 24951 in 23 | spawn point of one character; owns the list of its orders. Trigger: passed on to the living character (802695ac) |
| 3 | CAMERA | cine | 0x90 | 1275 in 23 | one camera shot. Trigger: starts it; can trigger others at its end, at a set time and at the fade (80269714) |
| 5 | POSITION_MARKER | place | 0x50 | 15095 in 22 | position marker with direction, waiting time and number of the next marker (patrol paths) (80269780) |
| 6 | CHARACTER_ZONE | char | 0x40 | 218 in 23 | character zone: a set of groups. Enable: all its characters appear; disable: they are removed (80269868) |
| 7 | SPAWNER | char | 0x60 | 2033 in 23 | spawner. Kind 0 keeps a number of characters alive and refills in batches; kind 1 tries to spawn a set number of times (80269904) |
| 8 | MULTIMANAGER | logic | 0x110 | 7701 in 23 | multi-manager: up to 26 targets, each triggered after its own delay in seconds (80269a2c) |
| 9 | ACT_ATTACK | order | 0x90 | 16541 in 21 | attack: kind of target and target number (80269acc) |
| 10 | ACT_IDLE | order | 0x80 | 4690 in 15 | stand idle in a chosen style, for a time or for ever (80269b8c) |
| 12 | ACT_ANIMATE | order | 0x90 | 2859 in 15 | play an animation, once, counted or endless; can turn to an entity first (80269c4c) |
| 13 | ACT_PATROL | order | 0x90 | 22182 in 18 | patrol from marker to marker; can fight on the way (80269db4) |
| 14 | NULL | logic | 0x40 | 23 in 23 | nothing. Always record 0, so that number 0 means "no entity" (80269e90) |
| 15 | RELAY | logic | 0x50 | 2188 in 23 | relay: passes a trigger, and every command of section 4.3, on to a list; a random delay of a few frames for targets that ask for it (80269f30) |
| 16 | ACT_GROUP_MOVE | - | - | never | group move: the loader makes nothing (8026a048) |
| 17 | PICKUP | item | 0x40 | 127 in 15 | pickup lying in the level; the player's touch gives it and triggers the target (8026a050) |
| 18 | LEVER | use | 0x80 | 92 in 12 | lever, with optional lock and key (8026a154) |
| 19 | FLIPBOOK | scene | 0x50 | 1612 in 10 | controls one flipbook (animated scenery model). Trigger: plays on (8026a27c) |
| 20 | CAMERA_MARKER | cine | 0x40 | 988 in 23 | camera marker: a position only (8026a310) |
| 21 | SET_USE_TARGET | use | 0xa0 | 753 in 22 | use point: an area in which the use button works; can need a key (8026a3e8) |
| 22 | ACT_USE | order | 0x80 | 46 in 11 | go to an entity and use it (8026a618) |
| 24 | CAPACITOR | logic | 0x50 | 1001 in 21 | capacitor: counts triggers; when full, triggers its target, then disables itself, starts again or stays (mode 0, 1, 2) (8026a6b0) |
| 25 | DESTRUCTABLE | scene | 0x60 | 905 in 18 | destructible object (six kinds), may explode and drop a pickup (8026a78c) |
| 26 | GRID_COLLISION_CYLINDERS | grid | 0x50 | 711 in 20 | adds a list of collision cylinders to one cell of the world grid; no entity (8026a914) |
| 27 | EXPLOSION | effect | 0x50 | 211 in 12 | explosion with damage, radius and type, at its place or at an entity (8026a970) |
| 28 | PROPERTY_CHANGE | logic | 0x40 | 7626 in 22 | property change: sends one of 22 commands (section 4.3) to its target (8026aa48) |
| 29 | PROPERTY_CHANGE_RELAY | logic | 0x50 | 143 in 14 | the same command to a list of targets (8026aab4) |
| 30 | GRID_COLLISION_RECTANGLES | grid | 0x60 | 7749 in 22 | adds a list of boxes or height bands to one cell of the world grid: trigger areas and hittable boxes; no entity (8026ab34) |
| 32 | HURT | area | 0x60 | 371 in 21 | hurt area: damage every N seconds to at most 20 characters inside (8026ad58) |
| 34 | TIMER | logic | 0x50 | 22 in 5 | timer: random time between two values. Trigger: start or stop (8026aeb4) |
| 35 | MASTER | logic | 0x50 | 2608 in 22 | master: a list of members that are switched together. A *scripted* one can be switched by the arena options (8026af38) |
| 36 | MASTER_MANAGER | logic | 0x40 | 3100 in 15 | switches its target on, off or over (mode 1, 0, 2) (8026b008) |
| 37 | COUNT_ENTITY_TYPE | count | 0x40 | 23 in 23 | only a number for the loader: how many squads the level has; no entity (8026b074) |
| 38 | ACT_MURDER | order | 0x80 | 2750 in 14 | die at once (8026b098) |
| 39 | ACT_RESURRECT | order | 0x70 | 194 in 2 | get up from the dead (8026b120) |
| 40 | SET_CONTROL | logic | 0x50 | 768 in 22 | set control: mode 1 switches all members together; any other mode lets only one member be on (8026b1ac) |
| 41 | LADDER | area | 0x90 | 80 in 6 | ladder with its own rules for the path search (8026b290) |
| 42 | ACT_PURSUE | order | 0x80 | 1 in 1 | run after a character (8026b3d8) |
| 43 | PICKUP_SPAWN_CONTROL | item | 0x40 | 23 in 23 | the pickup manager; always record 1 (8026b46c) |
| 45 | SETUP_ALLIANCE_GROUP | side | 0x90 | 94 in 12 | sets how one side (alliance group) stands to the 17 others (8026b4d8) |
| 46 | ACT_CHANGE_ALLIANCE | side | 0x50 | 1204 in 10 | moves a character to another side (8026b570) |
| 51 | MEDUSA_BLAST | boss | 0x50 | 27 in 1 | Medusa's blast (8026b5ec) |
| 53 | LIMITER | side | 0x40 | 59 in 7 | limiter: how many of one side may live at once. Trigger: on or off (8026b77c) |
| 54 | KILLZONE | area | 0x50 | 188 in 19 | kill zone: a side watches this area; shooters linked to it get targets from it (8026b844) |
| 55 | ACT_KILLZONE | order | 0x80 | 937 in 19 | stand at a marker and shoot into a kill zone (8026b99c) |
| 56 | ANIMATION | scene | 0x50 | 65 in 10 | animated scenery body (.BIG file). Trigger: plays from the start (8026ba40) |
| 57 | SOUND_INSTANCE | sound | 0x40 | 557 in 22 | sound at a place (8026bb88) |
| 58 | SETUP_REACTIONS | - | - | never | reactions set-up: the loader makes nothing (8026bcc0) |
| 59 | SPATIAL_TRIGGER | area | 0x70 | 1597 in 21 | spatial trigger: triggers its target when a character, arrow or explosion fits its condition (8026bcc8) |
| 60 | SAMPLED_EFFECT | effect | 0x50 | 2390 in 22 | particle effect from the level's PARTICLES folder, at a list of points (8026be80) |
| 61 | REMOVER | logic | 0x40 | 604 in 19 | remover: after a delay in seconds sends the command "remove" to its target (8026bf10) |
| 63 | TORCH | effect | 0x50 | 29 in 7 | torches: a list of points with flames, sound and light (8026bff0) |
| 64 | COLLISION | scene | 0x40 | 236 in 11 | switches one group of collision models. Trigger: over (8026c08c) |
| 65 | MEDUSA_BEAM | boss | 0x40 | 1 in 1 | Medusa's beam, at a fixed place (8026c108) |
| 66 | OBJECTIVE | logic | 0x90 | 301 in 20 | objective: text, triggers needed, up to 9 entities to follow on the HUD (8026c1a8) |
| 68 | REPOSITION_CHARACTER | order | 0x50 | 371 in 22 | step to an exact place and direction (8026c2e0) |
| 69 | HEALTH_MONITOR | logic | 0x50 | 5 in 2 | watches the health of a character and triggers when it crosses a value (8026c364) |
| 71 | ACT_GUARD | order | 0x80 | 7564 in 20 | guard an area (type 166); wakes up when enemies come (8026c3f4) |
| 73 | MISSION_FAILED | logic | 0x50 | 37 in 10 | mission failed, with text (8026c4d0) |
| 74 | MISSION_SUCCESS | logic | 0x50 | 27 in 21 | mission won, with text (8026c570) |
| 75 | CAMERA_SHAKE | effect | 0x40 | 122 in 12 | camera shake: seconds and strength (8026c610) |
| 78 | LADDER_POSITION_MARKER | place | 0x50 | 250 in 3 | position marker at a ladder (8026c6d0) |
| 79 | ACT_TOGGLE_INVINCIBILITY | char | 0x40 | 272 in 11 | switches invincibility of a character (8026c7cc) |
| 81 | ANIM_COMPOUND | scene | 0x80 | 380 in 14 | animated body with a way there and a way back, parts and collision (gates, machines) (8026c894) |
| 83 | ACT_JUMP_TO | order | - | never | jump to a place (8026ca68) |
| 84 | ACT_CELEBRATE | order | 0x80 | 3019 in 14 | celebrate (8026cafc) |
| 85 | WORLDSPAWN2 | world | 0xc0 | 25 in 23 | world settings: sun, ambient light, shadow, fog, text colour, clouds, radar; no entity (8026cb98) |
| 86 | SWITCH_LEVEL | logic | 0x40 | 2 in 2 | go to another level, by section name (8026cd20) |
| 87 | FADE_OUT | effect | 0x50 | 215 in 23 | fade the picture out (a colour is in the record, but the trigger does not use it) (8026cd90) |
| 88 | FADE_IN | effect | 0x40 | 410 in 23 | fade the picture in (8026ce30) |
| 89 | KEY_SEQUENCE | logic | - | never | key sequence: up to 10 entities must trigger it in the right order (8026ce94) |
| 90 | HYDRA_HEADS_MANAGER | boss | 0xd0 | 1 in 1 | Hydra: numbers for the seven heads (8026cf54) |
| 91 | ACT_TALOS | - | - | never | Talos order: the loader makes nothing (8026cffc) |
| 94 | ACT_HYDRA_HEAD | boss | 0x50 | 16 in 1 | Hydra head order; also makes the Hydra manager (8026d004) |
| 95 | ACT_DETECT_DAMAGE | order | 0x50 | 201 in 3 | damage detector: an invisible dummy that passes hits on (8026d174) |
| 99 | ACT_ATTACK_INANIMATE | order | 0x80 | 3163 in 6 | attack an inanimate object (8026d22c) |
| 100 | INANIMATE_OBJECT | scene | 0xc0 | 29 in 9 | inanimate object with health and places to attack it from (gates) (8026d2cc) |
| 101 | CUTSCENE | cine | 0x70 | 321 in 23 | cutscene: a chain of cameras with sound, weapon choice and skip. The one without a name is the level's default; with several the last one counts (each shipped level has exactly one) (8026d3cc) |
| 102 | ARTILLERY | effect | 0x50 | 73 in 4 | artillery: a catapult shot from one entity to another; fires at every second trigger (8026d4bc) |
| 103 | ACT_PATHFIND_TO_POINT | order | 0x80 | 1342 in 11 | find a way to a point (8026d540) |
| 104 | HYDRA_TARGET | boss | 0x50 | 7 in 1 | one place for the Hydra's attacks (8026d5e8) |
| 105 | HYDRA_TRIPWIRE | boss | 0x50 | 7 in 1 | Hydra tripwire: tells the Hydra where the player is (8026d724) |
| 106 | HYDRA_BATTLEMENT | boss | 0x50 | 3 in 1 | Hydra battlement: counts hits of the heads on a wall (8026d788) |
| 108 | HEALTH_BAR | hud | 0x60 | 48 in 13 | health bar with text for an entity (8026d80c) |
| 109 | ACT_JOIN_SQUAD | squad | 0x50 | 636 in 4 | puts a character into a squad (8026d8c8) |
| 110 | ACT_LEAVE_SQUAD | squad | 0x50 | 2 in 2 | takes a character out of a squad (8026d998) |
| 111 | SQUAD_MANAGER | squad | 0x40 | 466 in 23 | squad manager: owns the squad and its squad orders (8026da60) |
| 112 | SQUAD_ACT_ATTACK | squad | 0x90 | 88 in 6 | squad order: attack (8026dacc) |
| 113 | SQUAD_ACT_ATTACK_INANIMATE | squad | 0x80 | 1 in 1 | squad order: attack an object (8026db3c) |
| 114 | SQUAD_ACT_PATROL | squad | 0x90 | 76 in 6 | squad order: patrol (8026dc30) |
| 115 | SQUAD_ACT_GUARD | squad | 0x90 | 43 in 6 | squad order: guard (8026dca0) |
| 116 | SQUAD_FORMATION | squad | - | never | squad order: formation (8026dd94) |
| 117 | STOPWATCH | hud | 0x120 | 6 in 5 | stopwatch with triggers at set times (8026dedc) |
| 118 | SHOOTER | area | 0x50 | 364 in 4 | shooter without a body, linked to a kill zone (8026df6c) |
| 119 | RADAR_PULSE | hud | 0x110 | 80 in 5 | radar signals for up to 26 entities (8026e0c0) |
| 121 | SQUAD_ORIENTATION | squad | - | never | squad direction; its trigger does nothing (8026e1b4) |
| 122 | SQUAD_COMBAT_MOTION | squad | - | never | squad motion; its trigger does nothing (8026e270) |
| 123 | SQUAD_JOIN_SQUAD | squad | - | never | adds all members of one squad to another (8026e32c) |
| 125 | RADAR_DOTS | hud | 0xb0 | 277 in 13 | radar dots for up to 26 entities (8026e3f4) |
| 127 | ARROW_TRAP | effect | 0x40 | 27 in 4 | arrow trap: shoots its target again and again while enabled (8026e47c) |
| 128 | ACT_FIRE_ONE_ARROW | order | 0x80 | 40 in 5 | shoot one arrow at a target (8026e5ac) |
| 129 | MAN_COUNTER | logic | 0x50 | 74 in 13 | man counter: triggers once when the number of a type, side, side's enemies or group is at or below a limit (8026e654) |
| 130 | ANIMATED_CAMERA_DATA | cine | 0x50 | 314 in 23 | camera path: list of keys (8026e714) |
| 131 | HEAT_HAZE_EFFECT | effect | - | never | heat haze (8026e800) |
| 132 | INFOTEXT_LABELLED | sound | 0x60 | 37 in 9 | info text with sound (8026e854) |
| 134 | DROP_PICKUP | item | 0x50 | 21 in 9 | drops a pickup with a chance in percent, or adds it to what a character drops when he dies (8026e954) |
| 136 | CHECKPOINT | logic | 0x50 | 288 in 23 | checkpoint: saves the state; sets the limits for bodies and path search (8026ea54) |
| 137 | EARTHQUAKE | effect | 0x40 | 5 in 3 | earthquake: throws characters down, shakes the camera (8026eb54) |
| 138 | DAMAGE | logic | - | never | damages an object (8026ebc4) |
| 139 | TALOS_AMMO | - | - | never | Talos ammunition: the loader makes nothing (8026ec34) |
| 140 | FORCE_PATHFIND | area | 0x50 | 268 in 19 | makes everybody inside use the full path search (8026ec3c) |
| 142 | SQUAD_ACT_KILLZONE | squad | 0x90 | 4 in 3 | squad order: kill zone (8026ed7c) |
| 143 | SQUAD_ACT_IDLE | squad | 0x80 | 45 in 6 | squad order: idle (8026ee70) |
| 144 | SQUAD_ACT_ANIMATE | squad | 0xa0 | 23 in 5 | squad order: animation (8026ef64) |
| 145 | SQUAD_ACT_CHANGE_ALLIANCE | squad | 0x50 | 12 in 3 | squad order: change side (8026f058) |
| 146 | SQUAD_ACT_TOGGLE_INVINCIBILITY | squad | 0x50 | 2 in 1 | squad order: invincibility (8026f14c) |
| 147 | SQUAD_ACT_MURDER | squad | 0x80 | 25 in 3 | squad order: die (8026f240) |
| 148 | MULTI_TRIGGER | logic | 0xb0 | 953 in 13 | multi-trigger: one target of up to 28, in turn (mode 0) or at random (mode 1) (8026f334) |
| 149 | LIGHTSOURCE | effect | 0x50 | 133 in 13 | light: kinds 0 and 1 change their colour at random (flames), kind 2 has a fixed colour (8026f3d4) |
| 150 | EXPERIENCE | logic | 0x40 | 16 in 3 | gives the player points (8026f548) |
| 151 | USE_MARKER | use | 0x50 | 284 in 21 | floating sign that marks a use point (8026f5b4) |
| 152 | CHEST | item | 0x90 | 151 in 14 | chest with contents; some kinds can close again, some explode 2 seconds after opening (8026f658) |
| 153 | IGNITE_AREA | use | 0x40 | 140 in 18 | place where a character sets its target on fire (used with type 154) (8026f790) |
| 154 | FLAMMABLE_AREA | area | 0x60 | 31 in 6 | thing or area that can burn; switches on its three flame entities (8026f83c) |
| 155 | ACTIVITY_FORWARDER | char | 0x50 | 340 in 12 | sends a named order, or one of three commands, to the character that triggered it (8026f92c) |
| 156 | BALLISTA3 | use | 0xe0 | 25 in 7 | ballista and lighting gun (8026f994) |
| 157 | PATH_MARKER | - | 0x40 | 2870 in 12 | path marker: the loader makes nothing, although 12 levels contain it (8026fc2c) |
| 158 | PF_LINKER | place | 0x50 | 565 in 12 | opens and closes one connection of the path network, per direction (8026fc34) |
| 159 | NEG_PICKUP | boss | 0x40 | 1 in 1 | pool of six homing magic shots that a shield can throw back (8026fcac) |
| 160 | ACT_KILLZONE_BALLISTA3 | order | 0x80 | 49 in 6 | shoot into a kill zone with a ballista (8026fd00) |
| 161 | TALOS_MESSAGE | - | - | never | Talos message: the loader makes nothing (8026fda4) |
| 163 | SQUAD_ACT_CELEBRATE | squad | 0x80 | 1 in 1 | squad order: celebrate (8026fdac) |
| 164 | ACT_CIVILIAN_PATROL | order | 0x80 | 665 in 3 | civilian: walk about and chat (8026fea0) |
| 165 | ACT_CIVILIAN_PANIC | order | 0x80 | 879 in 5 | civilian: panic and run to a place (8026ff48) |
| 166 | TARGET_ACQUIRE_AREA | area | 0x60 | 387 in 20 | where guards look for targets (8026ffe8) |
| 167 | PURSUE_AREA | area | 0x50 | 405 in 20 | how far guards follow a target (8027007c) |
| 168 | FORMATION_AREA | place | 0x60 | 387 in 20 | places for the members of a guard formation (802701b8) |
| 170 | CA_ZONE | area | 0x50 | 61 in 6 | sends a note to the combat AI of a character that enters or leaves (80270280) |
| 171 | AUTO_PICKUP_GENERATOR | item | 0x50 | 2 in 1 | drops pickups at markers at regular times (80270310) |
| 172 | AUTO_PICKUP_DROP_MARKER | item | 0x50 | 16 in 1 | marker for type 171 (8027039c) |
| 173 | VOICEOVER | sound | 0x70 | 1334 in 16 | spoken line of a character; can be chained in a conversation (8027041c) |
| 174 | ACTIVITY_SPAWN_ZOMBIE | order | 0x70 | 1352 in 5 | rise as a zombie (8027048c) |
| 175 | ACT_LADON | boss | 0x70 | 6 in 1 | Ladon's order (80270520) |
| 176 | LADON_MARKER | boss | 0x40 | 48 in 1 | one marker on Ladon's way (8027059c) |
| 177 | ACT_RIDE_LADON | order | 0x80 | 6 in 1 | ride on Ladon (80270640) |
| 178 | LADON_MESSAGE | boss | 0x40 | 34 in 1 | message to the Ladon manager (802706c0) |
| 179 | ACT_ANIM_STREAM | order | - | never | play a streamed animation (802707a8) |
| 180 | PRELOAD_ANIM_STREAM | cine | - | never | loads up to four streamed animations in advance (80270840) |
| 181 | USE_PACKAGE | use | 0x60 | 279 in 21 | where and how the player stands for the clip of a use point (802708cc) |
| 182 | CONVERSATION | sound | 0x40 | 563 in 11 | conversation: triggers its spoken lines (173) one after the other (80270a04) |
| 183 | LADON_MANAGER | boss | 0x40 | 1 in 1 | Ladon manager (80270a80) |
| 184 | PROXIMITY_MONITOR | logic | 0x50 | 23 in 3 | watches the distance of two entities (80270ad4) |
| 186 | ACT_TOGGLE_VIP | char | 0x40 | 77 in 6 | switches the VIP state of a character (80270b54) |
| 187 | SQUAD_ACT_TOGGLE_VIP | squad | - | never | squad order: VIP state (80270bc8) |
| 189 | SQUAD_ACT_PATHFIND_TO_POINT | squad | 0x80 | 2 in 2 | squad order: find a way to a point (80270cbc) |
| 190 | KILL_O_METER | hud | 0x50 | 47 in 11 | kill counter (80270db0) |
| 191 | SHRINE | use | 0x60 | 298 in 21 | shrine for health or power, with two sets of scenery (full, empty) (80270e34) |
| 192 | INTENSE_LIGHTSOURCE | effect | 0x60 | 14 in 4 | glaring light with glow (80270efc) |
| 193 | ACT_TELEPORT | order | 0x80 | 10 in 4 | teleport (80270fcc) |
| 194 | WORLDSPAWN_ANIM | world | 0x90 | 69 in 10 | blends the world settings (light, fog) to new values in a set time (8027109c) |
| 195 | KICKABLE | use | 0x70 | 30 in 10 | object to kick over (802711d0) |
| 196 | ACT_WAIT_FOR_INTERACTION | order | 0x90 | 77 in 4 | stand and wait; shows a use text when the player comes near (802712c4) |
| 197 | COUNTER_AREA | area | 0x60 | 577 in 7 | counts characters inside and triggers at an upper and a lower number (80271384) |
| 198 | DOOR | use | 0x70 | 343 in 7 | door that opens and closes by itself (802714e8) |
| 199 | MOCAP_ENTITY | cine | 0x80 | 38 in 16 | streamed motion capture for up to four characters, with sound (802715cc) |
| 200 | HYDRA_MESSAGE | boss | 0x60 | 7 in 1 | values for the Hydra's phases (8027171c) |
| 201 | BREAKPOINT | logic | 0x40 | 23 in 23 | breakpoint for the programmers; does nothing (802717ac) |
| 202 | ACT_HURT | char | 0x80 | 115 in 4 | damages, burns or gasses a character (kind 0, 1, 2) (80271814) |
| 203 | BOSS_MONITOR | sound | 0x50 | 128 in 19 | plays sounds that belong to the animations of a character (8027188c) |
| 204 | ACTIVITY_SPAWN_ARES_CLONE | order | 0x80 | 2 in 1 | Ares makes a copy of himself (80271908) |
| 205 | ACT_CHANGE_CHARACTER | order | - | never | become another character type (80271990) |
| 206 | SPAWN_AT_POSITION | char | 0x40 | 223 in 15 | brings a character back at this place (80271a20) |
| 207 | ARES_FIREBALL | boss | 0x40 | 1 in 1 | Ares' fireball (80271acc) |
| 208 | GENERIC_CHAT_MANAGER | sound | 0x40 | 3 in 3 | random talk of civilians (80271b20) |
| 209 | REMOVE_ALL_CORPSES | char | 0x40 | 9 in 6 | removes all bodies (80271b84) |
| 210 | ACQUIRE_WEAPON | item | 0x40 | 4 in 4 | gives the player a weapon for good (80271bd8) |
| 211 | PLAYER_BLOCK | scene | 0x50 | 368 in 9 | invisible cylinder that stops the player, or everybody (80271c4c) |
| 212 | PLANT_BOMB | order | 0x80 | 12 in 4 | plant a bomb at a place (80271d80) |
| 213 | PICKUP_RANDOMISER | item | - | never | drops a pickup by chance, with a guaranteed minimum and maximum (80271f6c) |
| 214 | FLASH | effect | 0x40 | 5 in 3 | white flash (80272050) |
| 215 | DREAM_SEQUENCE | effect | 0x40 | 1 in 1 | a switch without own effect; probably read by the picture effects (inferred from the name) (802720a4) |
| 216 | SUCK_POWER | order | 0x80 | 4 in 1 | suck the player's power (80271e24) |
| 217 | COMPOSITE_HEALTH | order | 0x90 | 4 in 1 | the health of this character is the sum of up to five others (80271ec0) |
| 218 | CHARACTER_NAME_OVERRIDE | char | 0x50 | 17 in 2 | gives a character another name (802720f8) |
| 219 | APPLY_EFFECT_TO_CHARACTER | effect | 0x40 | 5 in 1 | blood, burst body, weapon trail and similar on a character (values 0 to 6) (80272190) |

## 9. Limits, and what breaks

| Limit | Value | When it is passed |
|---|---|---|
| Entity numbers | up to 65,535 (16 bits), the 200 extra places included | not tested; number 65,536 becomes 0, which nobody can trigger |
| Entities made while playing | 200 | `EntityManager_add_dynamic` returns 0 |
| Waiting triggers | 1,999 (one less than `MAX_WAITING_TRIGGERS` in `limits.h`) | not tested; with the 2000th the ring looks empty and **all** waiting triggers are lost (80066ff4) |
| Entities on the per-frame list at one time | copied to 8035f280; at most 1,050 fit, because the next known object is at 803602e8 (probably 1,000 were meant, inferred). `MAX_UPDATED_ENTITIES` in `shared/limits.h` makes it larger | not tested, the memory behind it is overwritten |
| State in a checkpoint | 0x640 bytes, about 1 or 2 per writer | counted but not tested (8006a64c): overwrites the stack, at a scene change the memory behind the block |
| Targets of a multi-manager / radar | 26 | fixed room in the record; the multi-manager's loader trusts the count (80269a2c) and would read on behind the record |
| Entities of a key sequence | 10 | the same (8026ce94) |
| Characters in one damage area | 20 | not tested (8022dbd8): number 21 is written behind the list, over the first timer and behind the object |
| Objects followed by one objective | 9 | fixed |
| Hydra heads | 7 | fixed |
| Text databases | 8 | see `menus_text_save.md` |

A trigger to a type that has no code for it does nothing. A link to a wrong number is not checked at all: a use point whose marker number points to a gate will call the gate's methods.

## 10. Open questions

- What the fields +0x20 and +0x34 of the records were for. They hold addresses from the level editor's memory and are never read by the game.
- Areas keep a count and an address of a small table (record +0x38, +0x40; `TriggerArea_set_boxes` 801cfc58 stores them at +0x3c and +0x40 of the entity). Each box has 0x24 bytes: a point, then the lowest and highest corner from it. I found no reader.
- Types that no shipped level uses (marked "never") are in the program, but untested.
- Types 215 and 157: see the table.
