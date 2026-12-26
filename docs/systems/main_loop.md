# Main loop: start, sections, levels, one frame, timing

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
"Inferred" marks a conclusion that the code suggests but does not prove.

## 1. What the system does

The game is a queue of *sections*. A section is either a set of menus or a level. One file, `data/sections.txt`, lists all of them.
The main loop does nothing but step the queue: open the next section, update it once per frame until it says it is finished, close it, take the next one.
When the queue is empty the program ends.

A level is opened by reading one pack file and building everything from it. After that each frame does, in this order: draw the scenery, read the pad,
draw the characters, move the world, draw the rest, wait for the graphics chip and for the screen.
There is no separate "logic" and "drawing" thread and no catching up. Every frame advances the world by exactly 1/60 second (1/50 in 50 Hz mode).
If a frame takes too long, the game runs in slow motion; it never skips.

When the player dies, the level is **not** loaded again. Everything is put back to its first state in memory and the checkpoint is restored.

## 2. Objects and life cycle

| Object | Address | Made by | Ends with |
|---|---|---|---|
| Section queue | 80361984 | static; filled by `LoadSections` 800de878 | end of program |
| Level (0x244 bytes, one per `STD_LEVEL` line) | heap | `Level_ctor` 80073118 | never freed while the game runs |
| Menu section (0xd8 bytes, one per `FNT_END` line) | heap | `Frontend_ctor` 800ee5a4 | same |
| Game state (playing, won, killed ...) | 8038d3c8 | static | reset by `GameState_Reset` 800daf24 |
| Pause switch: byte 0 = pause menu, byte 1 = end screen | 80478c18 | static | `GamePause_Reset` 800e80c8 |
| Clock | 80360434 (0x14 bytes) | static | set to 0 in `Level_Unload` |
| Save block of the current run | 803a7b14 | static | - |
| Options and unlocks | 803a7ed0 | static | - |

### 2.1 Start of the program

```
static constructors  -> System_Init 80007014 (listed in the constructor table at 802ddf04, so it runs before main)
     OSInit, Video_Init 80005e04, sound memory, AX/MIX/AXART sound libraries
main 800df0c8
     System_LoadResources 8007d00c   language from the console, pads
     ParseCommandLine     800dee44   -level NAME, -checkpoint N, -lang N, -qa, -entlog, -savereplay NAME, -loadreplay NAME, -makemovie NAME,
                                     -howard, -ian; a normal console start gives no arguments
     LoadSections         800de878   reads data\sections.txt
     loop: Sections_Step  80074d50   until it returns 0
     System_ClosePaks     8007d21c
```

`Video_Init` also creates the heap: the two frame buffers are taken first (width x 512 x 2 bytes each), then all remaining main memory becomes one heap
(`Memory_Init` 80268ac0). The first thing taken from the heap is the 512 KB command buffer of the graphics chip.
Holding button 0x200 (B) on pad 1 while starting asks for progressive scan on a console set to NTSC, or for 60 Hz on a PAL console.

`LoadSections` keeps these keys of `sections.txt`: `start_section`, and per section `TYPE` (`STD_LEVEL` or `FNT_END`), `PATH`, `SPARTAN`, `CHECKPOINT`.
`TYPE` must be the first key of a section: `PATH`, `SPARTAN` and `CHECKPOINT` before it are ignored.
`CHECKPOINT` is read in `[init]` and in level sections, not in menu sections. It is not per level: the last one read wins, because it is stored in the one save block (803a7b14 + 0x1c).
Then the section named by `start_section` is queued.

Do not rely on `-level`: `ParseCommandLine` runs before `LoadSections`, so the list it searches is still empty, and `Sections_Get` 80075044 hangs for an unknown name.
The test in `LoadSections` that looks like "only if nothing is queued" reads the *read* position of the ring (+0x44), which is always -1 at that moment.

### 2.2 The section queue (`Sections_Step` 80074d50)

The queue is a ring of 16 pointers. The list of known sections has 32 places. States:

| State | Action | Next |
|---|---|---|
| 0 | take the next entry of the ring; none: return 0, the program ends | 1 |
| 1 | `Sections_OnOpen` 8007515c, then the section's Open method | 2 |
| 2 | ask "still opening?" - both classes always answer no (80073828, 800ee920) | 3 |
| 3 | the section's Update method; it returns 0 when the section is finished | 4 |
| 4 | the section's Close method, `Sections_OnClose` 80075218 | 0 |

One call runs through all states that change at once, and returns when a state stays the same. So state 3 is one frame per call.

Class table of a section (offset: level / menu): +0x0c Open: `Load__5LevelFv` 800731bc / `Frontend_open_section` 800ee640;
+0x10 still opening; +0x14 Update: `Level_Update` 80073830 / `Update__8FrontendFv` 800ee928;
+0x18 Close: `Level_Unload` 80073fb8 / `Frontend_Close` 800ef210; +0x1c is-kept (levels only, see 2.5).

### 2.3 Loading a level (`Load__5LevelFv` 800731bc)

The order matters, because later steps use earlier ones:

1. progress bar, random seed (0, or the one of a replay: the random numbers of a level start the same every time);
2. open `DATA\<NAME>.PAK` (`LevelPak_LoadForPath` 8018c238; NAME = last folder of `PATH`, in capitals);
3. scenery, materials, textures, flipbooks (`ModelDatabase_Load` 80062b00), `battle.txt` (`BattleConsts_Load` 8016d204);
4. the world grid with ground heights and collision (`__ct__11EnvironmentFv` 80070cd8);
5. font, HUD object, sound scripts and samples, animated scenery bodies;
6. global texts, waypoint lists, waypoints;
7. `ActiveCharacters_StartLevel` 8005b004: calls `EntityManager_Load` 80067368, which reads the entity file and loads all character models;
8. links between waypoints and ladders, tutorial, camera, lights;
9. `EntityManager_start` 80069bd4: every entity gets "start";
10. in-game menu; the first checkpoint is triggered (`EntityManager_flush_and_restore_checkpoint` 8006b580 restores the snapshot if there is one);
11. the pack file is closed. From here on only streamed sound, speech and films are read from the disc.

`level_files.md` describes the files.

### 2.4 Leaving a level

`GameState` (8038d3c8) has the state word at +0x7c:

| State | Meaning | Set by |
|---|---|---|
| 0 | playing | `GameState_Reset` 800daf24 |
| 1 | mission won | `GameState_MissionSuccess` 800dc3bc (entity 74) |
| 2 | mission failed | `GameState_MissionFailed` 800dc3d8 (entity 73) |
| 3 | player killed | `GameState_Update` 800db568, when the player's dead flag is set |
| 4 | quit to the menus | `GameState_RequestQuit` 800dc3f4 |
| 5 | go to another level | `GameState_SwitchLevel` 800dc40c (entity 86) |
| 6 | restart from a checkpoint | `GameState_Restart` 800dc2c8, `GameState_GoToScene` 800dc268 |

For the states 1 to 5 `GameState_Update` first runs a slow-down of the picture. States 1, 2 and 3 then show the end screen and wait for Start. After Start:
won -> `fe_main`; failed or killed -> state 6 from the last checkpoint; in an arena -> `fe_main` with a new high score, otherwise a restart from the beginning.
States 4 and 5 leave without an end screen. Every way out of the level goes through `EntityManager_change_level_by_name` 8006b310. It puts **two** entries in the queue,
first `fe_load` (the loading picture), then the target, and sets a byte (entity manager +0xa) that makes `Level_Update` return 0.

`Level_Unload` 80073fb8 frees in roughly the opposite order. It prints the free memory with `Memory_PrintReport` 80268f30; compare the value before and after a level
when you look for a leak.

### 2.5 Two ways to start again

- **Soft restart** (`Level_Restart` 8007441c). Used after death and for "restart". State 6 is noticed in `Level_CheckRestartAndWarps` 80074230, once per frame.
  (The name of that function says only half of what it does.) It stops all entities, resets squads, bodies, effects, sound and camera, starts the entities again and triggers the checkpoint. No file is read.
- **Hard reload** (`Level_CheckLevelChange` 800742f8). Only the debug menu asks for it. The section is closed and opened again. One of the two versions sets
  the byte Level+0x230, "kept": then world grid, models, fonts and HUD stay in memory and only the rest is loaded again.

## 3. Order of calls within a frame

### 3.1 Level (`Level_Update` 80073830)

"P" = skipped while paused.

| # | Call | What | |
|---|---|---|---|
| 1 | `Dvd_ShowErrorScreen` 80006890 | once a second: is the disc drive all right? | |
| 2 | `Renderer_DrawOpaquePass` 80080908 | draws the opaque scenery that the **previous** frame put on the list | |
| 3 | `Level_UpdateHeroDisplay` 80124c84 | health and power bars; called in a pause too, but then it leaves the display alone | |
| 4 | `Lighting_Update`, `SceneLighting_Update` 800df410, `..._Apply` 800df4d4 | lights, fades, screen colour | P |
| 5 | `Update_pads` 8007d1e4 | reads the pads; it is handed the pad data of a replay but ignores them | |
| 6 | `CharacterKinds_CallTable0` 80060d64 | visibility and pose of every character (for example `DefaultKind_UpdateAll` 800941c0) | |
| 7 | `CharacterKinds_CallTable1` 80060dc4 | draws the characters (`DefaultKind_Draw` 800940e0) | |
| 8 | `RigidBodies_Update` 800da0bc | gates, levers, falling scenery | P |
| 9 | `ActiveCharacters_UpdateNeighbours` 8005d074 ... `KindCharacterList_EndSeparation` | who is near whom; push characters apart | P |
| 10 | effects, sprites, plasma, particles | | P |
| 11 | `CharacterKinds_CallTable2` 80060e38 | character shadows (`DefaultKind_DrawShadow` 8009420c) | |
| 12 | weapon trails; `Projectiles_Update` | arrows and thrown things | P |
| 13 | `Renderer_DrawBlendedPass` 80080c20 | transparent scenery and sprites | |
| 14 | `Hints_Update` 802556d0 | tutorial | |
| 15 | `PathSlots_StartFrame` 800e30bc | clears the path-search counters of the frame | P |
| 16 | `EntityManager_Update` 800670c0 | level logic, see `entities.md`; runs `think` of all characters inside it (8005c81c) | P |
| 17 | burning, area attacks | | P |
| 18 | `ActiveCharacters_UpdateActivities` 8005c960 | the current activity of every character | P |
| 19 | `ActiveCharacters_Update` 8005c9d0 | corpses; movement 8005cc1c; walls 8005cd48; triggers, tactics, player 8005ce28 | P |
| 20 | `GamePause::Update` 800e80e8 | Start button, pad pulled out, debug menu, pause menu | |
| 21 | `GameState_Update` 800db568 | won, killed, quit; pause after 120 s without A, B, X or Y | |
| 22 | `Level_CheckRestartAndWarps`, `Level_CheckLevelChange` | restart or leave (returns 0) | |
| 23 | `SoundSystem_Update` 8015ea40 | | |
| 24 | `CameraState_Update` 8016598c, `Camera_update_view_matrix` 8007d114 | the camera for the **next** picture | |
| 25 | `Level_DrawObjects` 80124b18 | arrows, gates, entities, lights, effects, clouds, HUD, menus, text, scenery: all of it is only put on lists, which steps 2 and 13 of the next frame draw | |
| 26 | `Frame_DrawOverlays` 80081f48 | shows the picture, see 3.3 | |
| 27 | clock (section 3.4) | | P |

So the picture always shows the world as it was at the end of the frame before: the camera (24) and the lists (25) are made at the end of one frame, the drawing (2, 7, 11, 13) happens in
the next, and characters are drawn before they move. If you move one of these steps, characters and scenery can slide against each other by one frame.

### 3.2 Menus (`Update__8FrontendFv` 800ee928)

Pads, camera, film start; button events for the current menu page; update and draw of the page; memory card, one small step per frame; speech actions;
opaque pass, blended pass, sound, show the picture. A held direction repeats after 50 frames, then every 10 frames.

### 3.3 Showing the picture (`Video_SwapBuffers` 8000664c)

Copy the finished picture to the frame buffer that is not on screen, `GXDrawDone` (wait until the graphics chip has finished), choose that buffer, `VIWaitForRetrace` (wait
for the screen), swap the two buffers. The wait for the screen is the only thing that sets the speed of the game.

### 3.4 The clock (80360434)

| Offset | Meaning |
|---|---|
| +0x00 | time since the level was loaded, seconds |
| +0x04 | step of this frame, seconds: the real step, or real step x scale in slow motion |
| +0x08 | byte: slow motion on |
| +0x0c | scale of the slow motion |
| +0x10 | real step of this frame, not scaled |

The step is 1 / rate (80478758). It is a constant that `Video_SetFrameRate` 80072fc8 writes, not a measured time.
`Time_GetFrameLength` 8007d20c has a promising name but also returns only 1 / rate. During the player's power-bow slow motion the player himself is
moved with the real step, all others with the small one (`ActiveCharacters_UpdatePhysics` 8005cc1c, `ActiveCharacters_PostUpdate` 8005ce28).
The entity manager has its own clock (+0x40) and frame counter (+0x44), advanced in 800670c0 with the scaled step.

## 4. Numbers that can be changed

| Number | Value | Where |
|---|---|---|
| Frame rate | 50 or 60 | argument of `Video_SetFrameRate` 80072fc8; called from 80005e04 and from the TV setting 800f3950 |
| Slow motion: power bow / super attacks | 0.05 / 0.16 | 80055d18 / 801dfb10 |
| Pause without input (A, B, X, Y and one more input flag are looked at) | 120 s | 800db568 |
| Pause after loading if the pad is missing | after 10 frames | 800e80c8 |
| Graphics command buffer | 0x80000 bytes | 80005e04 |
| Memory left for the system library | 0x203a0 bytes | 80268ac0 |
| First section | `start_section` | `data/sections.txt` |
| Direction repeat in menus | 50 / 10 frames | 800ee928 |
| Load log | 50 marks | 80205df0 |

## 5. To change X, look at Y

1. **Add a level**: a new `[NAME]` block with `TYPE=STD_LEVEL` and `PATH` in `data/sections.txt`, and `data/NAME.pak`. The menus must also name it (`menus_text_save.md`).
2. **Start directly in a level**: set `start_section` to the level's name, and `CHECKPOINT=` in `[init]` for the checkpoint. In the PC version swap the calls of `ParseCommandLine` and `LoadSections` in `main` 800df0c8 and let
   `-level` replace `start_section`; then `-level NAME -checkpoint N` works.
   *Tried in the game: works. `start_section="level01"` and `CHECKPOINT=20` in `sections.txt` opened the level at that checkpoint without the menus.*
3. **Skip the loading picture**: remove the `fe_load` entry in `EntityManager_change_level` 8006b350.
4. **Higher frame rate in the PC version**: do not simply raise the rate; many counters count frames, not seconds (tutorial, menus, strike meter; the delay of a spawner is turned from seconds into frames when the level is loaded). Safer: keep 60 steps per second and
   draw in-between pictures from the positions of two steps.
5. **Frame limiter**: `Video_SwapBuffers` 8000664c, the `VIWaitForRetrace` call.
6. **Different slow motion**: 80055d18, 801dfb10. Every user must set both +0x08 and +0x0c and set them back.
7. **Do something every frame**: next to `GameState_Update` in 80073830 if it must run while paused, inside the "not paused" block after 800670c0 if not.
8. **Other end screens or a retry rule**: `GameState_Update` 800db568, the switch over the state.
9. **Keep something across a soft restart**: it must not be reset in 8007441c, and an entity must keep it in its "reset state" method.
10. **Two players**: pads are read in step 5; step 24 has one camera; the HUD is one object (pointer at 8047877c); 8005cc1c treats only character 0 as the player.
11. **No automatic pause**: the block with 120.0 at the end of 800db568, and the pad test in 800e80e8.
   *Tried in the game: the number is the right one: with 10 instead of 120 the idle hero was paused after 10 s.*
12. **Find what is slow**: `Profiler_Mark` 80088c8c is called with a colour between the steps; `Profiler_DrawBars` 80089018 draws them.

## 6. Limits

| Limit | Value | What happens |
|---|---|---|
| Sections in `sections.txt` | 32 | not checked (`Sections_Add` 80074f48): number 33 overwrites the count behind the list |
| Waiting sections | 16 | the ring overwrites the oldest |
| Length of a section name / path | 32 / 128 bytes | longer ones are cut without a closing zero (800de878) |
| Unknown section name | - | `Sections_Get` 80075044 prints a text and hangs for ever |
| Heap | all free memory | full heap: `Memory_Alloc` 80268b30 prints a report and stops the game |
| One memory block | 48 MB | larger requests return 0 |
| Frame time | none | the game gets slower |

## 7. Open questions

- `GENDATA.PAK` is opened at the start (8007d00c), but this file is not on the disc examined. The result is then 0 and nothing seems to miss it.
- `sections.txt` is opened twelve times and closed again at the start (8007cab4). Purpose unknown; probably a test left in, or a way to fill the pool of file records (inferred).
- The key `SPARTAN` is stored in the level (+0x231). No line of the shipped file uses it, and I did not find a reader.
- `sections_D.txt` lists a demo version (`fe_demsp`, `ArenaD`, `level50`). `arenaD.pak` is on the disc, but no section in `sections.txt` uses it.
- The replay code (8023e904 to 8023f36c; switched on by `-savereplay` and `-loadreplay`) records pads, but the pad reader ignores the recorded data in this build (8007d1e4 passes 0). Whether replays ever work here is not tested.
- `CharacterKinds_SetTable3` 80060d34 fills a table that no loop here calls.
