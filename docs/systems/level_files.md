# Level files: what a level consists of and how it is read

Addresses are of the GameCube program (main.dol); the source of a function is the file with that address under `src/game`. "Inferred" = not proven.
All layouts below were compared with the files of the 23 levels and arenas of the shipped game.

## 1. What the system does

A level is one pack file, `data/level01.pak` for example. Inside are between about 850 and 2,300 files: scenery, textures, collision, the waypoint network,
the list of entities, character models, animations, sounds, texts and particle effects. Everything the level needs is in its pack, also files that other levels contain too;
nothing is shared between packs. After loading, the pack is closed (it stays open if a file in it is still open, and the level forgets it all the same: 8000ade4, 8018c33c).

Nearly all numbers in the files are little-endian (the format of a PC). The GameCube is big-endian, so each loader turns the bytes around after reading. Two kinds of files are
exceptions: textures (`.TPL`) and the compiled sound scripts (`SOUND\SCRIPTS\...BIN`) are big-endian.

Files contain no memory addresses. They contain numbers of things, or distances from the start of a block; the loader makes pointers of them (section 6).

## 2. Objects and life cycle

| Object | Address | Made | Freed |
|---|---|---|---|
| Open packs, a list | 8047843c | `Pak_Open` 8000a760 | `Pak_Close` 8000ade4 |
| Pack of the level | pointer 80479198 | `LevelPak_Open` 8018c370 | after loading, 8018c33c |
| Model database | 80359ce0 | `ModelDatabase_Load` 80062b00 | `Level_FreeModels` 80125050 |
| Materials, layers, textures | 80365f28 and following | `MaterialDatabase_Load` 8007f714 | 8007fbc8 |
| World grid, 40 x 40 cells of 0x110 bytes | pointer 80478748 | `__ct__11EnvironmentFv` 80070cd8 | 80070fac |
| Collision models | 80478ba8 | 8006c124 | `Environment_free_collision_planes` 8007190c |
| Waypoints | 80478944 | `Waypoints_Load` 80075524 | `Waypoints_Free` 800754f0 |
| Entities | 8035b330 | `EntityManager_Load` 80067368 | 80069f20 |
| Animated scenery bodies | 8038d280 | `RigidBodies_Load` 800da324 | 800da43c |

### 2.1 How a file is found (`PackedFile_Open` 8000b0e8)

1. One `\` or `/` at the start is dropped. The path is written in capitals and a leading `DATA\` or `DATA/` is cut off: `DATA\ENV\level01\WORLD\MODELS.BIN` becomes `ENV\LEVEL01\WORLD\MODELS.BIN`.
2. All open packs are searched for exactly this name, `\` and `/` count as different. The pack that was opened first is asked first.
3. If none has it, the file is opened directly from the disc, with the original path and `/` instead of `\`. An empty loose file counts as missing.

So a loose file is used **only if the pack does not contain it**.

## 3. The pack file

```
+0   "PAK0" or "PAK1"
+4   n, length of all names together, in characters, with their closing zeros
+8   count, number of files
     PAK1 only: +c alignment of the files (a power of two). PAK0: files follow each other without gaps
     n characters of 2 bytes each: the names, each closed by 0
     count words: position where each file ENDS
     the files
```

The first file starts behind this table; every other file starts where the one before it ends (in a PAK1 every start is rounded up, also the first). There are no start positions, no lengths and no checksums.
All packs of the shipped game are PAK0. The code can also undo an encryption with a random-number key, but it is never given a key (both callers pass 0).

**When a file changes its length, the end positions of this file and of all files behind it must be raised.** The order of the files is free for the program, because it looks them up by name.
In the shipped packs it is the order of loading, which avoids searching on the disc.

## 4. The files, in the order they are read

`<L>` is `ENV\LEVEL01\` or similar. Sizes: smallest and largest of the 16 story packs.

| File | Bytes | Read by | Content |
|---|---|---|---|
| `<L>WORLD\MODELS.AAB` | 443 K to 539 K | 80062b00 | tree of visible scenery |
| `<L>WORLD\MODELS.MTL` | 1.0 M to 5.4 M | 8007f714 | vertices, layers, materials |
| `<L>WORLD\TEXTURES.TPL` | 2.7 M to 3.6 M | 80084964 | textures |
| `<L>WORLD\MODELS.LAN` | 819,204 | 8023dedc | ground patches |
| `<L>WORLD\MODELS.BIN` | 200 K to 1.0 M | 80062420 | the static models: triangle strips, or a reference to a ground patch |
| `<L>WORLD\MODELS.STL` | 136 | 80062b00 | material numbers for sprites |
| `<L>WORLD\MODELS.FLP` | 16 to 53 K | 800614dc | flipbooks: models that change by frames |
| `<L>WORLD\MODELS.MVR` | 16 to 84 K | 8006199c | which models make up an animated body |
| `<L>WORLD\MODELS.INS` | 32 to 7.5 K | 80061e04 | models used several times |
| `BATTLE.TXT` | 278 K | 8016c8c0 | values of all characters, the same in every pack |
| `<L>WORLD\LAND.HMP` | 166,400 | 80070934 | ground heights for walking |
| `<L>OLFS\PLANES.COL` | 49 K to 1.2 M | 8006c124 | collision |
| `SOUND\SCRIPTS\...` | | 80187d0c | sound scripts: global, level, "FOTG", characters |
| `<L>ENTITIES\CHAR_TYPES.BIN` | 4 per type | 80187d0c | list of character types, only for the sounds |
| `<L>WORLD\*.BIG` | | 800d9728 | animation of one body |
| `TEXT\<language>\GLOBALS.TXT` | 26 K (English) | 800aa14c | texts of the program |
| `<L>OLFS\WAYPT_INDICES.IND` | up to 200 K | 8006bd90 | which waypoints lie in which cell |
| `<L>OLFS\WAYPTS3D.PT2` | up to 346 K | 80075524 | waypoints and connections |
| `<L>ENTITIES\TEST.ENT` | 16 K to 3.1 M | 80067368 | all entities, see section 5 |
| `<L>TEXT\<language>\LEVEL01.TXT` | 4 K to 176 K | 800a9760 | texts of the level |
| `<L>ENTITIES\CHARACTER_PROGRESSION.TXT` | 600 | 80056aec | the player's weapons in this level |
| `CHR_MDLS\...`, `ANIMS\...` | | 8005b5ac and character kinds | models (.SAM), skeletons (.BNS), textures, faces (.GMM), animations (.ANM) |
| `PARTICLES\...`, `<L>PARTICLES\...` | | 80066cd0 | particle effects as text, and `SAMPLES.DAT` |
| `TEXT\<language>\NAMES.TXT` | 19 K | 80162370 | names for soldiers |
| `SOUND\EW\*.SPT, *.SPD` | | sound system | samples |

The texts of the other languages are opened and closed again and not used (800a9760); opening alone reads up to 2,048 bytes of each. The game does not need them.

### 4.1 Layouts (offsets in bytes, words of 4 bytes unless noted)

**MODELS.AAB**: +0 size, +4 and +8 numbers not used by the loader (5461 and 16382 in every file), +0xc position of the root node, +0x10 number of *master names*, +0x14 these names, closed by zeros.
A node has 9 words: position of its bounding box, positions of 4 children, positions of 4 lists: models, flipbooks, models of a master, flipbooks of a master. A list is a count and then
numbers; in the last two lists each entry is a pair (number of the master name, number of the model or, in the fourth, of the flipbook). A **position** of 0 = not there. Inside a list 0 is an ordinary number: the first model.
A *master name* is the name of an entity of type 35: when it is disabled, this scenery disappears (800637a8).

**MODELS.BIN**: +0 size, +4 always 15 (not tested), +8 number of models, +0xc number of one special model or -1, **+0x10 number of the level**. From +0x20: one record of 16 bytes per model:
position of its data, unknown word, 2-byte slot (0 to 0x51 or -1), 2-byte material, unknown word. Then the data of the models. It begins with a 2-byte kind: 0 = the ground patch with the two numbers that follow (from MODELS.LAN; 1,610 of the 73,845 models on the disc), 1 to 6 = triangle strips, which become display lists of the graphics chip (8023e3e8).
The level number goes to 80478778 and is used everywhere: 1 to 14 story, 15 arenaR, 16 arenaB, 17 arenaP, 18 arenaU, 19 arenaG (and D), 20 arenaX, 30 level00, 31 level07D.

**MODELS.MTL**: five words: bytes for temporary arrays, for lasting arrays, for display lists; number of display lists; number of vertex sets. Per vertex set six words (number, positions, colours,
texture points, indices, flags: arrays that may be freed after loading), then positions (3 x 2 bytes, 64 units per metre; x is stored the other way round), position indices, colours (2 bytes),
colour indices, texture points (2 x 2 bytes), indices. Then the layers: a 2-byte count, 5 bytes each (flags for transparency and depth). Then a 2-byte count and one byte each. Then the materials: a 2-byte count;
each has a name closed by zero (only the last 7 letters are kept), layer, texture (0xffff = none) and priority, 2 bytes each.

**MODELS.LAN**: one word, then 64 x 64 patches of 16 x 16 m (a point every 4 m, 8023dedc), each 5 x 5 points of 8 bytes: height (float; the value 0xff7fffff means hole), and 4 bytes, probably a colour (inferred).
The patches cover 1024 x 1024 m around the origin, more than the 640 x 640 m on which one can walk.

**MODELS.FLP**: +0 size, +4 count; from +0x10 records of 80 bytes: matrix 4 x 4 floats, material number of the frames (nothing reads it), first frame (a model number), number of frames, 1 = plays by itself.

**MODELS.MVR**: +0 size, +4 number of moving models, +8 number of bodies; from +0x10 8 bytes per model (unknown word, model number); then, rounded up to 16, 0x108 bytes per body:
a path (0x100 characters), first model number, number of models. Only the file name of the path counts, without its ending: the program reads `<L>WORLD\<name>.big`, each name once (800d9728). The paths on the disc are those of the makers' PCs and end in `.CAS`.

**MODELS.INS**: +0 size, +4 count, +8 position of the master names, +0xc their length, +0x10 their number, +0x14 position of the records. A record has 0x70 bytes: matrix 0x40, lower corner with a fourth float 0x10,
upper corner 0xc, unknown word, +0x60 number of the master name or -1, +0x64 first model, +0x68 number of models, unknown word.

**\*.BIG**: "big1", number of bodies, number of frames, flags; then per frame and body 32 bytes: position (3 floats), one float, turn as a quaternion (4 floats). 10 frames per second (800d9728).

**LAND.HMP**: 40 x 40 cells, 104 bytes each: one float (the program takes the largest of all cells as the upper edge of the world), then 5 x 5 heights, one every 4 m.

**PLANES.COL**: +0 version, must be 2, otherwise the level has none of the collision in this file **and no message** (the ground of LAND.HMP and the boxes in TEST.ENT remain); +4 size, 0 = nothing either. For each of the 40 x 40 cells: number of planes n; if it is not 0: number of hulls m,
upper corner and lower corner of the box (4 floats each), planes in groups (count, then 4 words each), 5 ends of the collision types, m ends of the hulls. Then: number of records, number of moving collision groups,
and per record kind (only kind 1 is a collision group), count, number of waypoints that it blocks, and these waypoints.

**WAYPT_INDICES.IND**: +0 size without this word; for each of the 40 x 40 cells a count, and per entry 4 words: waypoint, three yes/no values.

**WAYPTS3D.PT2**: +0 size, +4 position of the ladder list, +8 position of the list behind it, +0xc number of waypoints, +0x10 unknown number. From +0x14 24 bytes per waypoint: x, y, z, two
values that are not identified, number of a ladder or -1. Then per waypoint: count, and 12 bytes per connection: target, cost, unknown.
Ladder list: count, 12 bytes each: waypoint, waypoint, number of the ladder. Then a count of *words* and 12 bytes per path linker: number of the linker, connection there, connection back (counted through the whole file).
A size of 0 or 12 means: no waypoints (level08 has none).

**CHARACTER_PROGRESSION.TXT** (80056aec): one line per weapon (`SWORD`, `SPEAR`, `AXE`, `TWIN_SWORDS`, `BOW`): 0 = not in this level (strictly: the number is not set, so a second line `SWORD 0` takes nothing away), 1 = without power attack, 2 or 3 = with it (inferred from the comment in the file and the flag at +0x26), and the word `OFF`
if the player gets it only during the level. One line `CHARACTER_PROG` with one number v, 1 to 3: the tier of all weapons that have a number above 0 becomes v - 1 (the numbers in the weapon lines do not set it), greatest health 133 x v, greatest power 100 x v.
This loader does not use the lines `SHIELD` and `SPARTAN_DISPLAY`.

## 5. TEST.ENT

### 5.1 Header, 0x20 bytes

| Offset | Meaning | level01 |
|---|---|---|
| +0x00 | version, 0x41 in all files, not tested | 0x41 |
| +0x04 | end of the file | |
| +0x08 | position of the records, 0x20 | 0x20 |
| +0x0c | position of the data block | |
| +0x10 | position of the name block | |
| +0x14 | number of records | 15,602 |
| +0x18 | 0 | 0 |
| +0x1c | number of bodies for living and dead characters | 160 |

Data block: lists that belong to records (targets, boxes, points). Name block: 4 bytes, then names closed by zero; **positions of names count from behind these 4 bytes**, position 0 is the empty name.

### 5.2 Start of every record, 0x38 bytes

| Offset | Type | Meaning |
|---|---|---|
| +0x00 | u32 | size of this record in bytes; always a multiple of 16 |
| +0x04 | u32 | type, see `entities.md` |
| +0x08 | u32 | version of the type: 1, for types 13, 21 and 114: 2 |
| +0x0c | 3 floats | position in metres. -10000 = none |
| +0x18 | float | direction, radians |
| +0x1c | u32 | 1 = enabled at the start |
| +0x20 | u32 | left over from the editor, not read |
| +0x24 | u32 | position of the name |
| +0x28 | u32 | number of the entity to trigger |
| +0x2c | u32 | number of the parent |
| +0x30 | u32 | number of the set control |
| +0x34 | u32 | left over from the editor, not read |

The number of an entity is its place in the file, starting with 0. Record 0 is always type 14 (nothing), 1 type 43 (pickup manager), 2 the default cutscene (type 101 without a name), 3 the first character zone.

### 5.3 Records that must stand in a certain order

```
zone (6)   +0x38 number of groups
  group (1)   +0x38 character type, +0x3c how many of its points have a fixed body (+0x50 of the point is not -1), +0x40 number of spawn points
    spawn point (2)  x as many as +0x40 says
  group ...
zone ...
```
The loader connects them only by their order (`ent_load.h`: zone and group being filled). The first zone is counted apart from the others: for each character type the program adds the numbers +0x3c of the first zone and the largest of any
other zone. The sum over all types is the number of bodies at the start of the pool that are kept for fixed points (80067ad0, 8005af3c). It is no limit for living soldiers; that is header +0x1c. (In all 1,273 groups +0x3c equals the count of fixed points.)

### 5.4 Records of the most useful types (fields behind +0x38)

| Type | Fields |
|---|---|
| 2 spawn point | +0x38 character type, +0x3c number of orders (at most 127, it is passed on as a signed byte; the disc has up to 30), +0x40 side (0 = the usual one of the type), +0x4c 1 = does not appear with its group, +0x50 fixed body number or -1, +0x54 entity to trigger when he appears, +0x58 squad, +0x60 six reactions and +0x78 six values for them |
| orders 9, 10, 12, 13, 22, 38, 42, 55, 71, 83, 84, 99, 103 ... | +0x38 number of the **spawn point** they belong to, +0x3c squad or 0, +0x40 six reactions, +0x58 six values for them, +0x70 own fields |
| 13 patrol | +0x70 first marker (type 5, 78, or a multi-trigger 148 that picks one), +0x74 way of moving, +0x78 activity at the end, +0x7c 1 = fights on the way, +0x80 1 = starts from the beginning after a break |
| 5 marker | +0x38 waiting time, +0x3c number for the path search, +0x40 next marker |
| 7 spawner | +0x38 alive at once, +0x3c total, +0x40 batch, +0x44 size of the first batch (0: all, 1: one batch), +0x48 entity to trigger, +0x50 list of spawn points, +0x54 kind, +0x58 delay in seconds (float) |
| 8 multi-manager | +0x38 count, +0x3c 26 floats, +0xa4 26 targets |
| 15 relay, 35 master, 40 set control | +0x3c list, +0x40 count (+0x44: 35 scripted, 40 mode) |
| 28 / 29 command | +0x38 command; 29: +0x40 list, +0x44 count |
| 26 cylinders | +0x38 cell x, +0x3c cell z, +0x44 list, +0x48 count |
| 30 boxes | +0x38 cell x, +0x3c cell z, +0x44 list, +0x48 count, +0x4c for: 0 the player only, 1 all characters, 8 projectiles, 15 explosions; +0x50 1 = trigger area, 0 = hittable box; +0x54 1 = only a height band |
| 59 spatial trigger | see `entities.md`, 4.4 |
| 85 world | +0x38 sun position, +0x44 point the sun looks at, +0x50 sun colour, +0x5c ambient, +0x68 shadow (4 values), +0x78 text colour, +0x88 fog distance (at most 1000), +0x8c fog colour, +0x98 base colour (4), +0xac clouds: height, scale, speed, angle; +0xbc 1 = radar |
| 136 checkpoint | +0x38 number, +0x3c bodies, +0x40 kept free, +0x44, +0x48, +0x4c path budgets |

Entries of the lists in the data block: a box has 0x1c bytes (entity number, lower corner, upper corner), a height band 0xc (entity number, lower and upper height), a cylinder 0x1c (entity number, x, z, radius, radius squared, lower edge,
height). A box that crosses the border of a cell needs an entry in **every** cell that it touches; the shipped files list the full box each time.

The cell of a point: (320 + x) / 16 and (320 + z) / 16. The world is 640 x 640 m around the origin.

## 6. How pointers are made

| In the file | Becomes | Where |
|---|---|---|
| position in the same file | address: position + start of the block | `StaticGeometryNode_Relocate` 80063398; textures 80084670 |
| number of a model, 0 to n-1 | model table + 12 x number | same function; flipbooks x 0x68 |
| position in the data or name block | block address + position, kept by the entity; the blocks stay in memory | all `EntLoad_*`; 800665f8 |
| number of an entity | often stays a number and is looked up at each use (`EntityManager_get_entity_mapped` 8006a218); otherwise a pointer after pass two | 8006901c |
| number of the parent | pointer, after all records are made | 80067ad0 |
| entity numbers in the boxes of the grid | pointers | `GridElement_resolve_entities` 8006cc64 |
| name of a master | pointer | `ModelDatabase_ResolveMasters` 800637a8 |
| numbers of ladders and path linkers (1st, 2nd ... of its kind) | entity number, then pointer | `Waypoints_LoadLinks` 80075b58 |

The records themselves are freed after pass one. An entity must copy what it needs.

## 7. Order of calls

There is no work per frame. The order at loading is in `main_loop.md`, 2.3. Dependencies: materials before models; models before flipbooks and bodies; grid before entities (spawn points are put on the ground, 802695ac); texts before
entities; waypoints before entities, their ladder links after them.

## 8. To change X, look at Y

1. **Change a number in an entity record**: change the word in the pack in place. Length and tables stay the same. Position in the pack = start of `TEST.ENT` + 0x20 + sizes of the records before it + field.
2. **Test files without packing**: take the file out of the pack and lay it at `data/ENV/<level>/...`; see 2.1.
3. **Add an entity**: put it at the **end** of the records, so that all numbers stay valid. Raise header +0x14, +0x0c, +0x10, +0x04 and the end positions in the pack. Positions in the data and name block are relative and stay. But see 5.3: a spawn point cannot simply go to the end; add a whole new zone or group.
4. **Add a name**: at the end of the name block; in the header only +0x04 changes. In a pack also raise the end positions (section 3).
5. **Longer list (targets, spawn points)**: write the new list at the end of the data block, move the name block, set position and count in the record. Raise header +0x10 and +0x04 by the added length, and the end positions in the pack.
6. **More bodies**: header +0x1c, with the limits of section 9.
7. **Move a trigger area**: change all its box entries in type 30 records, in all cells; add entries where it reaches a new cell.
8. **Light, fog, clouds, HUD text colour**: record type 85; blending in the level: type 194.
9. **Another character type in a level**: a group and spawn points with the new type, and in the pack its models, skeleton, texture and animations, and its sound script; add it to `CHAR_TYPES.BIN`.
10. **Give the player a weapon from the start**: a number above 0 without `OFF` in `CHARACTER_PROGRESSION.TXT`. Its strength follows from `CHARACTER_PROG`, together with health and power.
   *Tried in the game: the level **stops while loading** if its pack lacks the models. Number n of a weapon means the folder `CHR_MDLS\SPARTAN\<weapon>\VARIATION_n`; `SPARTAN_DISPLAY n` means `BODY\VARIATION_n`. Level 1 has only sword and shield in 1 and 2 (2 without DISPLAY_ATTRIBUTES.TXT), bow in 1 and body in 1. With the AXE, SPEAR and TWIN folders of level 6 added to the pack the level loaded and all weapons counted as owned; they were not used in a fight.*
11. **Walkable ground**: three files must agree: `MODELS.LAN` or models (seen), `LAND.HMP` (walked on), `PLANES.COL` (walls, bridges, platforms).
12. **PC version with 64 bits**: 80063398 writes pointers over 4-byte numbers of the loaded file. This tree needs its own structure with room for 8 bytes. The lists of an entity keep 4-byte numbers and are harmless. The lists of boxes, bands and cylinders in the grid are **not**: 8006cc64 writes pointers over the entity numbers.

## 9. Limits

| Limit | Value | When it is passed |
|---|---|---|
| World | 640 x 640 m, 40 x 40 cells | a cell outside the grid is not tested in most places |
| Character types | 85 in the program (0 to 84), 32 in one level. One place always goes to the stone figure (22), so 31 are free; the disc uses up to 28 | not tested, see `ActiveCharacters_AddKind` 8005b5ac |
| Materials / layers / textures | 80 / 20 (three are added by the program) / 64 | not tested: static arrays at 803662e4, 80365f74, 803669c4 |
| Special model slots | 82 | - |
| Bodies (header +0x1c) | shipped 100 to 170 | above 170 a per-frame table is too small, above 255 a search never ends |
| Entity numbers | 16 bits | - |
| One allocation | 48 MB | returns 0, then crash |
| Length of a path | 256 characters | not tested |
| Heap | main memory minus program, frame buffers and system heap | "Out of memory", the game stops |

## 10. Open questions

- The fields called "unknown" above.
- What the special model of `MODELS.BIN` (+0xc) and the 82 slots are. The slots are filled in 80062420.
- `FOTG_SND.BIN`: a sound script in every level; the meaning of the letters is not known.
- Whether `SAMPLES.DAT` can be made anew: it was not examined here.
