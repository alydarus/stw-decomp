# Walls, floors and finding the way

All addresses are GameCube (GPVE01). To open a function, search its address in `data/functions.csv`.
Lengths are metres, the y axis points up.

## 1. What the system does

The world is a square of 640 x 640 m, cut into 40 x 40 cells of 16 m. Each cell knows its own walls and floors, its pillars, its waypoints, and which soldiers stand in it. To ask "is something in the way" the game looks only at the cells on the line.

Walls and floors are **hulls**: solid blocks without dents, described by the planes that bound them. Below them lies a simple height map of the terrain.

Soldiers walk straight at their goal as long as they can. Only if they get stuck, or are told to, they ask for a **path**. A path is a list of waypoints that the level designer has placed. The game finds the shortest chain of waypoints with the usual A* search, a few steps per frame.

Soldiers do not see each other as walls. They are pushed apart afterwards. So paths never lead around a crowd; the fight system does that by giving everybody a place (see `ai.md`).

All path work has a small budget per frame. In a big battle this budget runs out long before anything else, and men stand still for a moment before they move.

## 2. Main objects and their life

| Object | Where | Made / used |
|---|---|---|
| Grid (`Environment`) | pointer 80478748; 1600 cells of 0x110 bytes | 80070cd8 at level load |
| Cell | hulls, cylinders, boxes, waypoint numbers, list of soldiers | cell x = (x + 320) / 16, same for z |
| Hull set of a cell | planes, first plane of each hull, start number of each hull class | 800701d4 |
| Waypoints | 0x20 bytes each: position, links, walk area, "active" bit, entity | 80075524 |
| Search marks | 0x2C bytes per waypoint, one set of values for each of the ten searches | 80075524 |
| Path of a soldier (`PathBody`, 0xCC bytes) | Character +0x450 | lives with the soldier |
| Search memory | ten slots in 8038f4f4: a queue of 0x15EC and links of 0x960 bytes | lent out by 800e3000, returned by 800e309c |
| Path cache | two tables at 80385b08 and 803885b4 | emptied at level load, 8008d3a4 |

### Files in the level's `.pak`

| File | Content | Loader |
|---|---|---|
| `WORLD\LAND.HMP` | height map, one height every 4 m | 80070cd8, read by 80071978 |
| `OLFS\PLANES.COL` | hulls of all cells | 8006c124 |
| `OLFS\WAYPTS3D.PT2` | waypoints, links with their cost, ladders, switchable links | 80075524, 80075b58 |
| `OLFS\WAYPT_INDICES.IND` | which waypoints can be tried from each cell | 8006bd90 |
| `ENTITIES\TEST.ENT` | types 26 (cylinders), 30 (boxes), 64 (switchable collision), 158 (switchable link), 140 (force path area) | 8026a914, 8026ab34 and others |

### Life of a path

```
Path_MoveTo 8008c880      remember the goal, find the walk area below it
Path_Update 8008cd7c      each frame, if the budget allows
  Path_Request 80089b40   take one of ten search slots; none free = try again next frame
  Path_RunSearch 80089d40
     straight way free?         -> done, no waypoints           (8008a494)
     nearest waypoint to goal and to start that can be reached  (8008ae50, 8008b0ac)
     same pair in the cache?    -> done                         (8008d79c)
     A* over the links, up to 5 steps per call                  (80084eb0)
       search dies or is full   -> path to the best point found (80085230)
     drop points that can be skipped                            (8008b4f4)
  slot is given back as soon as the list is ready
Path_Follow 8008a274      walk to the next point; near enough = next one
Finish / Stop             8008cd40, 80089ff8
```

## 3. Order of calls in a frame

```
800e30bc  PathSlots_StartFrame    counters to zero, limit = path budget
800670c0  EntityManager_Update
            orders think          patrols and guards move their paths        (path budget)
            brains
              80164588            limit = tests used so far + FIGHT budget
              80138b04            tactical module looks along its way (one brain per frame)
              801348c0            steering: walk, or continue a path         (fight budget)
              80141f68            "can I reach him?" before a blow           (walk budget)
8005c9d0  ActiveCharacters_Update
            8005cc1c  physics, pushes from neighbours are added
            8005cd48  80041ecc: move against walls, then find the floor
```

### Moving against walls (80041ecc)

1. Height is limited by the last known floor and ceiling.
2. If the step is shorter than 1 m, only the own cell is tested; otherwise all cells on the line (8005f408).
3. Cylinders first (8005ed4c), then hulls (8005e4bc). The test runs at 0.5 m plus the soldier's radius above his feet, so low steps do not stop him.
4. The soldier is pushed out along the wall. If he is in a corner, he keeps his old place.
5. The position is clamped to the world: 320 m minus twice the radius.
6. `Character_UpdateGround` 80042258: the floor is the highest hull below the point 0.5 m above the feet, or the height map. The hull also gives the walk area, the surface and the moving platform.

### When does a soldier start a path?

In a fight (800ecdbc): when he was stopped at an edge he may not fall from, touches a wall for more than 0.01 s, slides on a steep slope, or stands in a FORCE_PATHFIND area.
Without a fight the limit is 0.5 s (800ecf7c). Contact time runs down at a tenth of the speed when he is free again.
A wall contact also tells his fight record that the slice on that side is blocked (80042f34), so attackers do not line up in the wall.

## 4. Numbers and where they come from

### Budgets per frame

From the CHECKPOINT record (type 136), set by 8028eaf8 and 8028ed08:

| Word | Used for | Smallest value | Stored at | Shipped |
|---|---|---|---|---|
| 17 | path tests and search steps of orders | 20 | 8038f4f4 +0x1390E | nearly always 20 |
| 18 | the same for **all fighting soldiers together** | 5 | +0x13912 | mostly 5 |
| 19 | "can I reach him" tests before a blow | 5 | +0x13910 | mostly 5 |

One test is one cell looked at, or one search step. The Minotaur fight sets 30, 300 and 100 from the code (8023f624).
Example: with a fight budget of 5, one search of five steps uses up the frame for everybody.

### Constants

| What | Value | Where |
|---|---|---|
| Search steps per call | 5 | 8008cd7c |
| Straight way tried | up to 12 m between different walk areas; any length inside one area; 5 m when neither is on a known area | 8008a494 |
| Nearest waypoint in another walk area | distance counts double | 8008bf9c, 80477dc0 |
| Start waypoint on the side away from the goal | up to twice as expensive | 8008bf9c, 8008bcd8 |
| Point reached | within twice the given radius in x and z, and the point 0 to 2 m above his feet. If only the height is wrong, the path starts again | 8008c5e8 |
| New search needed | goal has moved more than 10 m from the last waypoint, or moved back toward the soldier | 8008c960 |
| Corner may be cut | bend up to 8 degrees: always; up to 15: if the way is at most 2 m; up to 30: if the direct way is free. Also when he is within 0.8 m of the next leg | 8008b71c |
| Too steep to walk straight | rise larger than the flat distance, except below 0.5 m | 8008b71c |
| Walls start above the feet | radius + 0.5 m | 8005e4bc |
| Soldiers push each other | when closer than the sum of their radii and less than 1.5 m apart in height; heavy men move less (MASS) | 8005d9f4, 8005db14 |

### Things a level can switch

- COLLISION (type 64): a wall group on or off. It also switches the waypoints that belong to it (800dc8c0).
- PF_LINKER (type 158): the link between two waypoints: both ways, closed, only there, only back (801777c4).
- LADDER (type 41): opens or closes its two waypoints (80075dd0).
- FORCE_PATHFIND (type 140): a soldier who crosses into it starts a path even if nothing blocks him (8022711c, 800ecdbc). If the straight way is free, that path has no waypoints.
- A waypoint can carry an entity. It is started when a soldier walks between two waypoints with the same entity (8008c7c8). At load the number is looked up as a ladder (80075dd0).

## 5. To change X, look at Y

1. **Soldiers in a crowd react slowly:** raise word 18 and word 17 of the checkpoints. On a PC, 200 and more should be harmless (inferred, not measured).
2. **Longer searches in one go:** the 5 in 8008cd7c.
3. **More searches at once:** ten slots in 800e3000. The marks of a waypoint hold ten values and two bits per slot in a 32-bit word (80085640 and neighbours), so 16 needs a larger mark, more than 16 also a wider word.
4. **Soldiers stuck at a new obstacle:** hulls do not move waypoints. Put the obstacle in a collision group with its waypoints, or close links with a PF_LINKER.
5. **They walk around although the way is free:** look for a FORCE_PATHFIND area, or raise the 0.01 in 80135100.
6. **They run into a wall and slide:** no waypoint near the start. Check the list of the cell in WAYPT_INDICES.IND.
7. **A new invisible wall for the player:** a box or a hull group; see PLAYER_BLOCK (type 211) in the level files.
8. **Keep a type out of path finding:** give it orders that walk straight. Path use is decided in 800ecdbc and 800ecf7c.
9. **Larger soldiers:** the radius comes with the character kind. Links know no width: a wide man may be sent through a narrow door (inferred, the search 80084eb0 never looks at the radius).
10. **Place something on the floor:** `Grid_DropPointToFloor` 8005fe0c. Start above the floor; the loader adds 0.25 m first.
11. **Is A visible from B:** `Character_CanSee` 800491e8 tests from head to head with a 0.1 m ray. For points use `Grid_RayBlocked` 8005ffbc.
12. **Who is near:** `Grid_FindCharactersInRadius` 80071ecc. Keep the radius under about 30 m, see below.
13. **A new path finder for the PC:** replace `Path_RunSearch` 80089d40. Its result is only: the waypoint numbers, their count, the start and goal node, and the "ready" byte.

## 6. Limits

| Limit | Value | What happens |
|---|---|---|
| World | +/-320 m | positions are clamped; rays outside are bent to the border |
| Searches at once | 10 | the others wait; nothing is lost |
| Search queue | 700 entries (80085800) | the search stops and uses the best point so far |
| Closed list of a search | 300 links (800853b0) | the same. Very long ways in a dense net therefore end early |
| Waypoints in a finished path | 23 between start and goal (80085488) | see the note |
| Path cache | 341 paths, 1364 points per table | the older table is thrown away, the search runs again |
| Cells in one radius query | 25, no check (80071c04) | a radius above about 32 m overwrites the stack |
| Soldiers in one radius query | 170 (8007252c), `MAX_CHARACTERS` in `shared/limits.h` | read through a null pointer |
| Waypoint numbers | signed 16 bit | 32,767 |

Note on long paths: the list is built from the goal back to the start and cut at 23.
The points next to the goal are thus kept and the points next to the start are lost. The soldier then walks from the start node straight to the first kept point and may get stuck; the stuck test starts a new search.

**The cache can be out of date.** It is emptied only when waypoints are loaded; no other caller of 8008d3a4 was found. If a door closes after a path was stored, the stored path still leads through it (inferred). If you add doors or moving walls, call 8008d3a4 when they change.

Several functions leave the fourth part of a vector unset and copy it (marked "ORIGINAL READS UNSET VALUE" in the sources). It is harmless on the console. On a PC, checked builds will complain.

## 7. Open questions

- The hull classes 0 to 5 of a cell are only known by use: soldiers collide with classes 2 and 3 (8005eb14), the floor search uses class 3 (80042258). What the classes are called in the tools is unknown.
- How WAYPTS3D.PT2 and WAYPT_INDICES.IND were made is unknown. New levels need a tool that writes both.
- The sight tests are counted at 8038f4f4 +0x13908, but no limit on them was found.
