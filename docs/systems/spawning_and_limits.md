# How soldiers are created, and how many can live at once

All addresses are GameCube (GPVE01). To open a function, search its address in `data/functions.csv`.
Level data means the records in `ENV\<LEVEL>\ENTITIES\TEST.ENT` inside a level's `.pak`. Words are 32 bits, counted from 0; word 0 is the record size, word 1 the type. Values in the file are little-endian.

## 1. What the system does

A level never creates a soldier out of nothing. When it loads, it makes a **pool of bodies**, 100 to 170 of them. That number is written in the level file. Every soldier uses one body; when he is gone, the body is used again.

Where a soldier can appear is fixed by **spawn points**. A spawn point knows the type, the side, the squad and all orders of the man who will appear there.

A **spawner** owns a list of spawn points and keeps them filled: it counts its living men and creates new ones after a delay. Simple groups without a spawner appear when their zone is switched on.

The dead lie around for a while. A corpse keeps its body until the game needs it or until it is cleaned up.

Before a spawner creates a man it asks four questions: Is one of my points free? Have I made enough? Is this side allowed one more? Are there bodies left? If any answer is no, nothing appears and the game does not tell you.
That is why "just more soldiers" often seems to do nothing.

## 2. Main objects and their life

| Object | Type number | Function |
|---|---|---|
| Body pool `ActiveCharacters`, 80358f58 | - | allocated once per level, 8005af3c; each body 0xEA0 bytes |
| Zone (CHARACTER_ZONE) | 6 | switching it on spawns all its groups, 801718dc |
| Group (CHARACTER_GROUP) | 1 | one character type and its points, 80269478 |
| Spawn point (CHARACTER) | 2 | 802695ac; spawns with 80172160 |
| Refill spawner | 7, word 21 = 0 | 801729d8; keeps a number alive. 1,403 of them on the disc |
| Burst spawner | 7, word 21 = 1 | 8017315c; tries a fixed number of times. 630 on the disc |
| LIMITER | 53 | 80227948; largest number of living men of one side. It only stops new men, nobody is removed. A switch: the second trigger removes the limit again |
| CHECKPOINT | 136 | 8028eaf8; sets the live limit and the path budget for the next part |

### Life of one soldier

```
spawner says yes
  8005bf10  take a body: a fixed one if the point has a number, else the first free one,
            else the OLDEST CORPSE. At the live limit (living + corpses) the corpse comes first;
            if there is none, a free body is taken all the same
  80044034  give him the orders of the point. The first one he follows is the last order in the
            list that has an empty name
  80044474  Character_Spawn: grid cell, height, brain, default orders, side, squad, first order
  80066ff4  start what is linked to "spawned"
... he lives; three passes per frame, see section 3 ...
death order (8020xxxx) plays, squad and side counts go down
  801724d8  the spawn point is switched off. Only if he came from a SPAWNER: it lets go of him,
            the spawner frees the place (80172764) and the next two steps follow
  8005c25c  he becomes a corpse at the end of the corpse list
  8005c9d0  corpse removed after at least 15 s, and only if (live limit - kept free - living) is below 10
```

The first bodies of the pool can be reserved (word 15 of the groups says how many). Body 0 is always the player. Points with a fixed number (word 20) use the reserved ones and never enter the free list (8005b1c8). The number is not tested: one outside the pool, one of a free body or one in use damages the pool (8005bf10).

**Men who came with their group or zone, without a spawner, never become corpses.** Their bodies stay in use and count as living for the live limit until the group is removed or the level ends (80172138, 801724d8, 80172440; read, not tried).

## 3. Order of calls in a frame

```
Level_Update 80073830                                          (parts of it)
  80060d64  poses, then draw all characters: one list per type, no limit on the number
  8005d074  sort all bodies by x, note neighbours and enemies        <- table of 170
  8005d9f4  push bodies apart
  800e30bc  new path budget
  800670c0  EntityManager_Update
              triggers (limits, checkpoints, zones, spawner on/off)
              orders and brains of all soldiers
              update list: SPAWNERS think here, squads, areas
  8005c960  activities (attack, walk, die)
  8005c9d0  clean corpses, then physics, walls, end-of-frame work
            men spawned during its last part, after physics, get their own extra pass (8005cf8c)
  80124b18  put scenery, arrows, HUD ... on lists; they are drawn in the next frame
```

A man spawned by a spawner takes part in physics in the same frame. He enters the neighbour table one frame later.

### Refill spawner, step by step (801729d8)

1. First time only: word 17 = 0 creates all places at once, 1 creates one batch, anything else none (80172c74). *Tried in the game: right for 0, 1 and 2.*
2. When `alive <= places - batch`, the total is not used up, the side **of the first point in the list** has room for a whole batch, and `living + batch <= live limit - kept free`: start the timer.
3. After `delay` seconds try to create `batch` men. The sums of step 2 are not looked at again. For each man only this is tested: spawner active, places, total, a free point, a body or corpse, and the side of the **first free point** (80172cc0). So part of a batch may appear.

If the first free point belongs to a side that is full, the attempt fails, also when another point would have room. 25 of the 2,033 spawners on the disc mix sides.
The sums use numbers without a sign: a batch larger than the places, or "kept free" above the live limit, switches the test off instead of blocking.

### Burst spawner (8017315c)

It tries `batch` times, with `delay` between the tries, then triggers its linked name and stops. A try that creates nobody counts too, and the trigger comes even if nobody appeared. With `batch` 0 it never ends; with delay 0 as well the game hangs (8017315c). With delay 0 all tries happen in one frame. *Tried in the game: right (four tries, one second apart).*
It does **not** wait at the live limit of the checkpoint, it only needs a free body or a corpse (8005c600). It is the easy way to fill the pool to the brim.

## 4. Numbers and where they come from

### Level file

| Number | Where | Shipped values |
|---|---|---|
| Bodies in the pool | header word 7 (byte 0x1C) | 100 to 170; level 1 has 160 |
| Entities | header word 5 | up to 21,121 (level 12) |
| Live limit, kept free | CHECKPOINT words 15, 16; 0 = whole pool | 100 to 170; 10, once 15, 20 and 59 |
| Path budgets | CHECKPOINT words 17 to 19 | see `pathfinding_and_collision.md` |
| Side limit | LIMITER word 14 side, word 15 number | 8 to 255; 1000 is read as **232**; 256 would be read as 0 = no limit. With `MAX_CHARACTERS` above 255 up to 65,535 (read, 8026b77c) |
| Squads | type 37 record | |

### Spawner record (type 7, 80269904)

| Word | Meaning | Unit |
|---|---|---|
| 14 | places = length of the list of spawn points | men |
| 15 | total, 0 = endless | men |
| 16 | batch (refill) or number of tries (burst) | men |
| 17 | start mode of the refill spawner | 0, 1, other |
| 18 | what to start: refill: each time at least one man was created; burst: once, after the last try | entity number |
| 20 | offset of the list of entity numbers in the data block | bytes |
| 21 | 0 refill, 1 burst | |
| 22 | delay; the loader turns it into frames | seconds, float |

### Spawn point record (type 2, 802695ac)

| Word | Meaning |
|---|---|
| 3 to 6 | x, y, z, direction |
| 14 | character type; only used to find the side when word 16 is 0 |
| 15 | number of orders |
| 16 | side, 0 = default of the type |
| 19 | 1 = does not appear with its group (a spawner uses it) |
| 20 | fixed body number, -1 = any |
| 21 | what to start when he appears |
| 22 | squad manager |
| 24 to 35 | six reactions and their targets |
| 36 | 1 = invincible |
| 37 | 1 VIP, 2 invincible fighting mode |

### Code

| What | Value | Where |
|---|---|---|
| Clean-up starts when fewer men than this may still come | 10, counted from the live limit minus "kept free", not from the pool | 8005c9d0 |
| Shortest life of a corpse | 15 s | 8005c9d0. A spawn can take the body earlier |
| Corpses removed per frame | one while places are still short, else up to 6. Visible ones stay. A switch of the corpse (+0x23A, 0x08) sets all of this aside | 8005c9d0 |
| Health, brain and size of the man | `battle.txt`, the copy inside the level's pak | see `ai.md` |

## 5. To change X, look at Y

1. **More men in one fight, inside the old pool:** raise the LIMITER of the side, then the live limit of the checkpoint (not above the pool size).
2. **Larger pool:** header word 7. Up to 170 without any code change.
   *Tried in the game: 170 in level 1 (160 in the original) loads and plays.*
3. **More than 170:** `MAX_CHARACTERS` first, see the next section.
4. **Faster reinforcements:** word 22, and a smaller word 16 so a batch fits earlier.
   *Tried in the game: works exactly: delay 2.0 gave one man every 120 steps, delay 1.0 with batch 2 two men after 60 steps.*
5. **Endless battle:** word 15 = 0 with a refill spawner. **A fixed number of enemies:** word 15 = that number.
   *Tried in the game: total 3 stops after three men, total 0 goes on.*
6. **More places for one spawner:** word 14, plus as many new spawn points. The list must name real points; the spawner reads their side and orders. The simpler way is a second spawner.
7. **Another troop type at a point:** word 14 of its group and word 14 of the point. The type of the **group** picks the body and model (8005bf10), the type of the point only picks the default side. Types must be loaded: see the limit of 32.
   *Tried in the game: right. Points of type 5 in a group of type 3 made soldiers of type 3.*
8. **A stronger elite soldier:** change the type in `battle.txt`, not the spawner. A level load reads the copy inside its own pak, not the loose file (see `ai.md`, section 4).
9. **Corpses stay longer:** 15.0 in 8005c9d0, and a larger pool; corpses use bodies.
   *Tried in the game: the number of bodies is what counts; 3, 15 or 30 s gave the same battle in an arena with 160 bodies, because more than 10 places were free all the time.*
10. **Spawner does nothing:** check in this order: zone or parent switched on, spawner active, places free, total, LIMITER (counts living men of the side, also those of other spawners), live limit.
   *Tried in the game: LIMITER 2 on their side held a spawner with four places at two men. A live limit of 16 with 10 kept free stopped all refill spawners at six living men (the hero counts); the first batch and the burst spawner ignored it.*
11. **Spawn at a chosen position from code:** `Ent_CHARACTER_RespawnAt` 80172270 moves the point, drops it to the floor and spawns. A man who already lives there is replaced and his state carried over; the point forgets its spawner, so the new man is no longer counted or replaced by it. `Ent_CHARACTER_spawn` 80172160 uses the stored place.
12. **Second player:** body 0 is assumed to be the player in many places (for example 8005cc1c, 800344bc). Give the second one a reserved fixed body, and look for tests of index 0.
13. **Watch it live** (GameCube memory): live limit u16 80359402, kept free 80359404, living 80359406, corpses 803593fc.

## 6. Limits, and what a bigger battle needs

### The limits as numbers in the source

`include/include/shared/limits.h` holds each of these limits as one number. Change it there and build (`building_a_mod.md`, section 6): tables, loops and the places behind
the tables follow. With the original numbers the program is byte for byte that of the disc.

| Limit | Constant | Original | What else has to change | Highest value tried in the game |
|---|---|---|---|---|
| Soldiers (pool) in all tables made for them: neighbours, burning and gassed, kill zones, radius query | `MAX_CHARACTERS` | 170 | the pool itself: header word 7 of the level; live limit of the checkpoint; LIMITER. Above 255 the next three rows follow by themselves | 600, with 421 alive in the Roman arena. 200 alive in level 1; 255 and 400 alive in the Roman arena; at 255 also 254 men on fire at once and a radius query that found 255. Kill zones: not tried |
| Number of a soldier in the neighbour table | `CharacterIndex`, `CHARACTER_INDEX_MAX` | one byte, 255 | nothing: 16 bits as soon as `MAX_CHARACTERS` is above 255 | 16 bits: 421 men alive in a pool of 600, highest number in the table 599 |
| Limit of one side (LIMITER, 800ab4d8 to 800ab524) | `SideLimit`, `SIDE_LIMIT_MAX` | one byte, 255 | nothing: 16 bits as soon as `MAX_CHARACTERS` is above 255. The number of the living was a short already | 16 bits: limit 300 stopped at 300 men of one side, then limit 420 at 420. The limit was set by the test's own code (800ab4d8), not by a LIMITER of a level file |
| Lit characters looked at in one frame (800e1f7c, 800e21d8) | `LitCharacterCount` | one byte, 255 | nothing: 16 bits as soon as `MAX_CHARACTERS` is above 255 | 16 bits: counter seen at 273 with 421 men alive |
| Neighbours remembered per man | `MAX_NEIGHBOURS` | 15 | nothing (at most 255) | not tried |
| Wide men (over 0.6 m) | `MAX_WIDE_CHARACTERS` | 60 | nothing up to 255; the count is a byte | 120, with 100 men on the list |
| Character types in one level | `MAX_TYPES_IN_LEVEL` | 32 | nothing, but at most 85: tables filled by 80060cec to 80060d4c | 48, with 40 on the list (common types loaded several times) |
| Entities updated in one frame | `MAX_UPDATED_ENTITIES` | 1,024 | nothing | 4,096, with 3,008 on the list (empty entries of a test) |
| Free blocks of the memory manager | `MAX_FREE_BLOCKS` | 2,500 | nothing | 5,000, with 3,540 in use |
| Triggers waiting at once (80066ff4) | `MAX_WAITING_TRIGGERS` | 2,000 places, 1,999 can wait | nothing | 8,000, with 5,000 put in at once; all 5,000 arrived, each once |
| Effects of the lower layer at once | `MAX_EFFECT_HANDLES` | 500 | the pool of each kind, see `effects.md` section 6; several of them count with a byte | 1,000, with 662 running at once (fires and pickup glows from larger pools) |

How the values were tried: Dolphin, 26 and 27 December 2026, level 1 and the Roman arena, no memory card, scripted controller, one or two minutes of play per run; numbers read from memory pictures. Nobody has
played it for longer, and other levels were not tried.

The original counter of the burning men was tried too: with the original limits and 169 men set on fire the counter stood at **-87** (a signed byte). By the code, further records then go in front of the table.

**Limits that are not one number**

- **85 types of characters.** The numbers above the last type have a meaning: 85 = DEFAULTS, 86 = Beowulf's parts 2 and 3 (`game_enums.h`), 87 = no type (8009f258). The size stands in about 40 sources,
  and level files and `battle.txt` know types by number. **You rarely need more:** eight numbers are free, marked "NOT IN USE" in the folder table 80318280: 19, 54, 58, 59, 62, 64, 65, 66. See "A new type" below.
- **Dots of a radar group** (801f5f8c) are counted with a byte, but that is not the wall: a group has room for 26 (801f5d7c) and the radar for 26 dots (801f6194).

### A new type of soldier

`building_a_mod.md`, section 7, makes number 19 a second Roman grunt with values of its own, without raising any limit.
*Tried in the game: 16 men of type 19 lived and walked in level 1.*

### The chain from level file to screen

Each step is a possible wall. The lowest one decides.

| Step | Limit | What happens beyond it | Effort to raise |
|---|---|---|---|
| Spawner places | its word 14 | no spawn | data |
| Side limit | one byte, 255 | 1000 becomes 232 | data; for more than 255 `MAX_CHARACTERS` (`SideLimit` follows) |
| Live limit | checkpoint | refill spawners wait, burst spawners do not | data |
| Pool size | header word 7 | oldest corpse is reused, else no spawn | data |
| **Neighbour table** | **170 bodies in the pool**, used or not (0x60 bytes each in a static 0x4000 buffer, 80361d40) | memory behind it is **overwritten** | `MAX_CHARACTERS` |
| **Neighbour numbers** | pool of **255** (8-bit, 8005d27c) | with 256 the loop never ends, however few men live: the game hangs | `MAX_CHARACTERS` (`CharacterIndex` follows) |
| Neighbours per man | 15 within 5 m | the rest is not pushed apart; packed crowds overlap | `MAX_NEIGHBOURS` |
| Enemies per man | 5 within 5 m | the others are missing in his list; also anybody more than 3 m higher or lower (8005d87c) | 8003fa74 |
| Character types per level | 32 pointers, no check (8005b5ac) | overwrites the pool object. The largest shipped level uses 28 (arena X) | `MAX_TYPES_IN_LEVEL` |
| Wide men (over 0.6 m) | 60, no check (80161df4) | overwrites memory | `MAX_WIDE_CHARACTERS` |
| Burning or gassed men | 170 records, but the counter is a **signed byte**: 128 (801bda40) | the 129th gets a negative index | `MAX_CHARACTERS`; above 170 the counter becomes a `short` |
| Kill-zone links | 170 for all zones together (801d3c24) | write through a null pointer (a single zone with 170 of its own just refuses) | `MAX_CHARACTERS` |
| Men a radius query tries to put on its list, kept or not | 170 (8007252c) | read through a null pointer | `MAX_CHARACTERS` |
| Path searches at once | 10 (800e3000); each waypoint has room for the marks of ten searches only, so this number cannot simply grow | men wait | see `pathfinding_and_collision.md` |
| Path tests per frame | budget | men react later | data |
| World | 40 x 40 cells of 16 m; positions are kept within 320 m minus twice the man's radius (80041ecc) | | redesign |
| Trigger queue | 1,999, no check | with the 2000th all waiting triggers are lost | `MAX_WAITING_TRIGGERS` |
| Drawing | no limit, no list; five meshes by distance | only time | - |
| Sound | 24 channels in 3D, 4 in 2D, 2 + 1 streams, 1 music (801580e0) | sounds compete by priority minus distance times a fall-off value of the sound (8015e46c); the weaker ones are not heard (inferred) | 801580e0 |

### Memory

One more man needs 0xEA0 = 3,744 bytes for the body, about 180 bytes of lists, and 80 bytes per bone (8003c450); while he lives, about 1.6 KB more.

**On the console memory is the next wall.** Free after loading level 1, printed by the game itself (OSReport) in Dolphin with the console's 24 MB:

| Bodies in the pool | Free after loading | What happened |
|---|---|---|
| 200 | 501 KB | 200 men alive, 187 KB left |
| 255 | 199 KB | "Out of memory" when the 135th man appeared |
| 300 | 146 KB before the last step of loading | "Out of memory" while loading |

So level 1 holds roughly 220 men (computed: 5.5 KB for each body, 1.6 KB for each living man). A smaller level holds more. On a PC this wall does not exist.

### Speed

There is no time budget for soldiers. Every man in use thinks, moves and collides every frame that is not paused. If a frame takes too long, the game runs in slow motion, because the time step is fixed at 1/50 or 1/60 s (80073830).
The sort by x and the neighbour search are cheap in open fields and slow when all men stand at the same x.

### Shortest way to a bigger battle

1. `MAX_CHARACTERS` in `limits.h` to the number of bodies you want. This also covers fire, kill zones and explosions.
2. Header word 7 to at most that number.
3. Checkpoint live limit and LIMITER of the sides.
4. Raise the path budgets in the checkpoint, or new men stand around longer.
5. Raise melee seats if the fight should be harder, not only fuller (`ai.md`).

A mod that does it in code, without touching the level file, is section 6 of `building_a_mod.md`.

The PC version's own "Army size" option goes past 170 and 255 already: it keeps its own neighbour table with wider numbers (reported by the port project; an early test noted 428 men alive in level 1, not repeated yet).

For a PC version without these walls: make `CharacterIndex` an int, build the neighbour list from the grid cells, and replace the fixed tables (burning, kill zones, radius queries) by lists that grow.

## 7. Open questions

- What the scripts of a level do when more men live than planned. Many of them count kills.
- Which sounds are dropped first in a very large crowd was not followed through the sound code.
- Word 17 of the spawn point sets a flag of the soldier (Character +0x234, bit 0x04, 80044474); who reads it was not found. Word 23 is handed to the squad when he joins and ignored there (80146550).
