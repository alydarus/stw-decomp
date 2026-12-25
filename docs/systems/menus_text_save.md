# Menus, texts, options, save data, arena and unlocks

Addresses are of the GameCube program (main.dol); the source of a function is the file with that address under `src/game`. "Inferred" = not proven.
"The script" is `ENV\FE_MAIN\WORLD\FE_MAIN.TXT` in `data/fe_main.pak`. Line numbers are of the shipped English/European disc examined; the first line is line 1.

## 1. What the system does

The menus outside the levels are not program code. They are plain text files in a small language: pages, buttons, pictures, texts, number variables and actions. The program reads the file, builds the
objects and runs them. Even most rules of the campaign are written there: which level comes next, when an arena opens, how many points the player may spend, when "very hard" appears.
The program and the script exchange values through *numbered variables*: the program sets number 21, the script calls it `maxlevel`.

All texts are in files with a key and a text, one file per language. The memory card holds one file with five game slots and one block of options, high scores and unlocks.

The menus **inside** a level (pause, objectives, commands) are program code (`PauseMenus_ctor` 800d6060) and use only the text files.

## 2. Objects and life cycle

| Object | Address | Life |
|---|---|---|
| Menu section (`fe_main` and others) | pointer 804787a0 | opened by 800ee640, closed by 800ef210 |
| Menu screen, 0x778 bytes: all objects of one script | section + 0xa8 | made in `MenuScreen_ctorLoad` 800f3ac8 |
| Script while it is read | stack | `__ct__6ScriptFPvPv` 80106b3c |
| Text manager: 4 fonts, 8 text files | 80361bf8 | 8007670c / 80076858 |
| Run (save slot in memory), 0x3bc bytes | 803a7b14 | whole program |
| Options and unlocks, 0xc0 bytes | 803a7ed0 | whole program |
| Copy of the card file | pointer 804792f8 | while menus are open |

Note: the pointer 804787a0 is not cleared when a level starts, and the level code uses "not 0" as "came from the menus".

### 2.1 The menu sections

`sections.txt` starts `fe_splash`. Each script decides itself where to go: splash -> `fe_lang` (only if the console's language is not one of the known ones) -> `fe_tv` (picture settings, only if needed) -> `fe_load` -> `fe_main`.
`fe_xtra` holds the bonus material. `fe_load` is also shown before each level: it ends with `LEVEL EXIT` if a game is running, and then the next entry of the section queue follows.

### 2.2 Reading a script

1. All lines are cut into words at blanks and tabs. There are no strings with blanks, no brackets, no comments.
2. `Script_CreateObjects` 801081d4: one object for each line that introduces a name. Names start with a small letter; then small letters, digits and `_` (80106654). No name may occur twice.
3. `Script_CheckKeywords` 8010a758; 4. `Script_FillObjects` 8010e688 and `Script_ParseActions` 8010c1ec; 5. pictures are assigned; 6. sounds and films are prepared.

If one step fails, the menu stays empty. The message goes only to the debug output (`Debug_PrintFileMessage` 8007bc74).

## 3. Order of calls within a frame

`Update__8FrontendFv` 800ee928: pad -> `MenuPage_HandleButton` 80101c00 -> `MenuPage` update 80101a40 -> draw 80101b1c -> texts -> card (`MemoryCard_Poll` 801ad848) -> answer of the card to the script -> speech actions -> picture.

A button first asks the widget that has the focus, then the page. An action has a "next" action, so a line of actions is a chain. An action that needs time (`SLEEP`, movement, card) keeps the rest of
the chain and runs it when it is done.

## 4. The script language

### 4.1 Words that make objects

| Line | Meaning |
|---|---|
| `TPAGE name file` | picture file |
| `TEXTURE name page x y w h` | part of a picture |
| `SPRITE name texture x y w h` | picture on the screen |
| `BUTTON name t1 t2 t3 t4 x y w h . .` | thing that can have the focus; the lines below it are its buttons |
| `FLIPBOOK`, `EMITTER`, `LINE`, `SLIDER` | animated picture, particles, line, slider (the last one is not used by the shipped script) |
| `LABEL name key` | text from the text file; a number as name makes a table of texts |
| `TEXT name label x y w h align font` | text on the screen; if the label is a variable, its value picks the numbered label |
| `NUM name int x y w h . .` | number on the screen |
| `INT name start [number]` | variable, 0 to 255; with a number the program can use it too and may replace the start value at once |
| `BOOL name true/false [number]` | the same for yes/no |
| `ITEMS name a b c` | group of widgets, usable where a widget is |
| `ACTIONS name` | list of actions; the lines below belong to it, and its name can be used as an action |
| `MENU name a b c` | page with its widgets; the lines below run when it is opened, or belong to a button |
| `FONT name` | loads a font |

`$` stands for the widget on which the action list was called. The page `main_menu` or `titles` is noted by the program (801081d4).

### 4.2 Conditions and actions

`IF a op b` with `<  >  =  <=  >=  !=` (80106134); several `IF` in one line mean "and". There is no "else".
`SET a b` or `SET a b op c` with `+ - * /`, calculated in one byte; `INC` stops at 255, `DEC` at 0.
Buttons: `UP DOWN LEFT RIGHT TRIANGLE CROSS SQUARE CIRCLE START` (PlayStation names on all consoles).
Show and move: `SHOW HIDE LOCK UNLOCK FOCUS TRANSITION SLEEP COLOUR ANIMATE ANIMATE_FROM RESIZE RESIZE_SIMPLE ROTATE TRANSLATE TRANSLATE_SIMPLE RESET_POS`. Times are in frames.
Sound and film: `PLAY STREAM SPEAK STOP_SPEECH PLAY_MPEG PLAY_LOOPED_MPEG PLAY_FULLSCREEN_MPEG STOP_MPEG`.
Game: `LEVEL name` leaves the menus and queues a section (`EXIT` queues nothing); `RESET_SPARTAN` starts a new run (800f27f8).
Card: `READ_MEMORY_CARD FORMAT_CARD LOAD n SAVE n LOAD_CONFIG SAVE_CONFIG DELETE_SAVE CHECK_REMOVAL END_CHECK`; the first six also exist with `_Q`; for reading the card both forms run the same steps here (800f2904, 800f2b6c); the others I did not compare.

### 4.3 The numbered variables

The program reads and writes them in `Frontend_ShowOptions` 800f21b8, `Frontend_ReadOptions` 800f1e80, `Frontend_ShowGameValues` 800f2654, `Frontend_ReadGameValues` 800f25a4, and the card functions.

| Number | Name in the script | Meaning |
|---|---|---|
| 0, 1, 2 | `int_health_bar`, `int_damage_bar`, `int_power_bar` | points spent, 0 to 10 |
| 3 | `int_god_points` | points left. The program sets it to score / 1000 minus the points spent (800f2654); the script then writes its own value |
| 4 | `memory_card_error` | result of the last card action, 0 = good |
| 5-9, 10-14 | `slot_N_status`, `slot_N_level` | the five save slots |
| 15 | `config_status` | options on the card: 0 there, 1 not there, 2 damaged |
| 20 | `clevel` | level now |
| 21, 22 | `maxlevel`, `maxarena` | highest level won, highest arena open |
| 23 | `game_position` | 0 nothing, 1 campaign, 2 left to save, 3 arena, 4 replay of a mission, 5 extras |
| 24, 25 | `maxsecrets`, `foundsecrets` | of the last level |
| 26-50 | `hoplite_squad` ... `arrows_3` | the 25 arena options, section 6 |
| 51-71, 72-78 | `highscore_N_...` | letters (3 x 7) and arena of the 7 high scores |
| 79 | `highscore_slot` | place of the last high score |
| 80-87 | language, platform, subtitles, tutorial, camera, ballista camera, vibration, `difficulty` | platform is always set to 2 here |
| 88-129 | `gallery_page_...` | 42 gallery pages |
| 130-143 | `level_secrets_01` to `_14` | all secrets of a level found |

Nine variables work without a number, by their name: `int_sfx_volume`, `int_speech_volume`, `int_music_volume`, `int_cutscene_volume`, `int_sound_system`, `int_tv_system`, `int_progressive`, `int_x_offset`, `int_y_offset`
(801081d4). Setting one changes the sound or the picture at once (800f375c to 800f3a64). `game_position` is copied to 80478c70; the level code tests it in many places, 3 = arena.

## 5. Texts

A text file has entries `[KEY]` and `{text}`. `//` starts a comment up to the end of the line. In level files keys are compared without regard to capitals (800aa060).
In `GLOBALS.TXT` capitals count, and a key also fits a longer name that begins with it (800aa648 compares only the length of the key in the file). One character is one byte; only Japanese text is converted from two bytes (800a9d00).

| File | Used through | Look-up |
|---|---|---|
| `TEXT\<language>\GLOBALS.TXT` | `TextManager_GetText` 80076740, by number | the numbers and keys stand in the program: 321 pairs at 803175f0, listed in `include/include/text_ids.h` |
| `<level>\TEXT\<language>\<name>.TXT` | `TextManager_FindText` 8007675c, by key | the entity record gives file and key |
| `<menu>\TEXT\<language>\UI.TXT` | `LABEL` | key in the script |

Languages: 0 English, 1 French, 2 German, 3 Italian, 4 Spanish, 5 Japanese, 6 Polish, 7 Czech (8031bc8c). The console's setting picks 0 to 5 (8007d00c).
A key that is missing in the global file gives the text "not found in the text file" (800aa648). A key that is missing in a **level** file silently gives the **first** entry of that file (800aa060).

Inside a text the byte 0xA6 starts a code: `0` back to the base colour, `1` green, `2` red, `3` to `5` yellow, `6` blue, `A` to `N` the picture of a button. `|` switches a flag of the letters (`Font_WriteLine` 8007774c). Lines are
broken automatically in the given box (800784e8).

Fonts: a texture of 256 x 256 with 16 x 16 cells, one per character, and a `.DIM` file of 512 bytes with the widths (80076bf0). The font of the levels is `APP_ps2font`.

## 6. Arena and unlocks

All rules are lines of the script; change them there.

**Highest level.** Winning a mission sets the options byte +0x18 to the larger of itself and the level number (800db568). The level numbers come from the level files.

**Arenas** (action list `maxlevel_2_maxarena`, script line 6952):

| Arena in the menu | Section | Level number | Opens when `maxlevel` is at least |
|---|---|---|---|
| 1 | arenaR | 15 | always |
| 2 | arenaB | 16 | 4 |
| 3 | arenaU | 18 | 8 |
| 4 | arenaP | 17 | 10 |
| 5 | arenaG | 19 | 13 |
| 6 | arenaX | 20 | 14 |

The start of an arena sets `clevel` to 1 to 6 and `game_position` to 3 and runs `RESET_SPARTAN`: no points from the campaign.

**Arena options.** 25 bytes at 803a7ed0 + 0x69: 0 locked, 1 available, 2 switched on, 3 just found (shown once by the menu, then 1). They are found as pickups of kind 35 to 59 in the levels (`Pickup_Trigger` 8017896c). When a level loads, `EntityManager_apply_master_options` 8006b3f4
compares the name of each scripted master (type 35, +0x44 = 1) with 25 names (table at 802edbc8: `_MASTER_FRIENDS01`, `_MASTER_RAGE`, `_MASTER_KEG01` ...) and enables it only if the option is 2.

**Gallery.** 42 bytes, three per level, same values; pickups of kind 60 to 62 set byte (level - 1) x 3 + kind - 60. In the arenas this number would lie outside the array; the shipped arenas contain no such pickup.

**Secrets.** Kinds from 35 up count as secrets. The loader counts all that exist in pickups, chests, drops and generators (80478c84); the player's count is compared with it in the script (`secrets_found_setup`).

**Very hard** appears when all 14 `level_secrets` are 1. **Replay** of a mission needs `maxlevel` > 0; when it ends, the script opens the arena options and gallery pages that belong to the reached level only if they were found.

**Hidden unlock.** On the bonus button of the main menu, LEFT and RIGHT count two variables; SQUARE with 11 and 7 sets `maxlevel` to 14 (script line 4027).

**Points for the player.** The script gives 6 points after each of the first missions, 5 later, none at the end (action lists `hand_out_...`). Each bar goes to 10.
In the level each damage point adds 0.04 to the player's damage factors (`PlayerProgress_InitScaleTables` 800567d0).

**Difficulty** (803a7b14 + 0x28; `BattleConsts_ApplyDifficulty` 8016e634, applied when `battle.txt` is read, so a change needs a new load of the level):

| Value | Damage by the player | Damage to the player | Health pickups |
|---|---|---|---|
| 0 (not offered by the menu) | x 2.0 | x 0.2 | x 2 |
| 1 easy | x 1.5 | x 0.5 | x 1.5 |
| 2 medium, the default | x 1.0 | x 1.0 | x 1 |
| 3 hard | x 1.0 | x 1.15 | x 0.75 |
| 4 very hard | x 0.9 | x 1.33 | x 0.5 |

## 7. Saving

### 7.1 The file on the card
One file; the program keeps a copy of 0x20000 bytes and writes one sector of it (`MemoryCardStep` 801aded8, one step per call, never waiting).

| Position | Bytes | Content |
|---|---|---|
| 0x0000 | 0x800 | icon |
| 0x0800 | 5 x 0x3bc | the five slots |
| 0x1aac | 0xc0 | options and unlocks |
| 0x1b6c | 0x40 | comment shown by the console |

It needs 0x1bac bytes, rounded up to whole sectors.

### 7.2 A slot (803a7b14)

| Offset | Meaning |
|---|---|
| +0x00 | check value: number of set bits in all bytes from +0x04 on |
| +0x04, +0x08, +0x0c | 0x0d0e0a0d, 0x3bc, 1 |
| +0x10, +0x12 | used, damaged |
| +0x13 .. +0x17 | hour, minute, day, month, year |
| +0x18 | level |
| +0x1c | checkpoint number, 999 = none |
| +0x20, +0x21, +0x22 | points for health, power, damage |
| +0x24 | score at the start of the level |
| +0x28 | difficulty |
| +0x29 .. +0x34b | state of the entities at the checkpoint, packed (`entities.md`, 6.2) |
| +0x34c | the player at the checkpoint: health, power, arrows, score, power-up times, weapon, keys, secrets (80045b0c); 0 = none |
| +0x3b8 | 0x0f0a0d0e |

### 7.3 The options block (803a7ed0)
Same start as a slot, then: +0x18 highest level, +0x20 volumes (effects, music, speech, cutscenes; 0 to 255), +0x24, +0x26 picture position, +0x28 subtitles, tutorial, camera axes, aim, vibration; +0x30 7 high scores (4 bytes), +0x4c their arenas,
+0x53 their letters (3 x 7), +0x68 highest arena, +0x69 25 arena options, +0x82 42 gallery pages, +0xac 14 secrets, +0xbc end mark. First values: 801ad90c.

When a block is loaded, only the check value is compared (`MemoryCard_IsCorrupt` 801ad79c). The version number is written but not tested.

## 8. Numbers that can be changed

| Number | Where |
|---|---|
| All positions, times, colours and conditions of the menus | the script |
| First high scores (400,000 to 50,000) and names | 801ad90c |
| Repeat of a held direction: 50, then 10 frames | 800ee928 |
| Stick threshold for menus 0.8 | 800ee928 |
| Time without a button until the pause menu opens, 120 s | 800db568 |
| Points per kill, bow kill, fatality, combo | 800582dc, 8005815c, 8005847c, 8005875c |

## 9. To change X, look at Y

1. **All levels open**: put the name `all_unlocked` in the actions of a page. The start value in `INT maxlevel 0 21` has **no** effect: right after reading the script, 800ee640 writes the program's values into all numbered variables it knows (800f21b8, 800f2654).
   Options loaded from a card overwrite it again (800f31b4).
2. **Arena opens earlier**: the numbers in `maxlevel_2_maxarena`.
3. **Add a level to the menus**: an `IF clevel = N LEVEL name` line in the lists that start levels (lines 5327 and 8211), and the steps behind (`clevel_plus`, texts, map).
4. **Other order of the levels**: the same `LEVEL` lines. Note that level 9 without a checkpoint starts the film level `level07d`.
5. **More points to spend**: `hand_out_fog_tokens`, `hand_out_mcomplete_tokens`.
6. **New arena option**: a scripted master in the arena's entity file; a name in the table 802edbc8; a byte in the options block; a variable, a button and a text in the script. All 25 places are taken, so the block must grow (section 10).
7. **Change a text**: the text file in every pack that contains it. `GLOBALS.TXT` is in **every** level pack.
8. **New global text**: a new number in the table 803175f0 and an entry in all language files. Extend the table **first**: a key that is in the file but not in the table is written behind the list of texts (800aa648).
9. **Another language**: files with the name of an existing one, or a longer table 8031bc8c; the script language number is variable 80.
10. **Difficulty**: table above, 8016e634; the use in a hit is `ScaleDamageForDifficulty` 8004c0d0.
11. **Save anywhere (PC version)**: `EntityManager_save_state` 8006a64c + `Character_SaveSnapshot` 80045b0c save only what a checkpoint needs. Living enemies, positions and running delays are **not** saved.
12. **Own save format (PC version)**: replace `MemoryCard_*` 801ad3a8 to 801ad848; the upper code only gets a result number through `MemoryCard_ActionDone` 800f30f8.
13. **Two players**: slot and snapshot hold one player.

## 10. Limits

| Limit | Value | When it is passed |
|---|---|---|
| Variables in the script | one byte, 0 to 255 | `SET` wraps |
| Numbers written in the script | 0 to 255; larger words are taken as names | the script is refused or the name is unknown |
| Words in a script | 14,000 is the size of the first block (80106b3c); the shipped script has 58,000 | grows |
| Text files at once | 8 | not tested: the 9th is written behind the list (800766cc) |
| Fonts at once | 4 | not tested |
| One line of text on the screen | 255 bytes | not tested (80077eb8) |
| Different texts on the screen in a level | 72 | `Font_PrintText` returns -1 (inferred for the exact reason) |
| Size of the saved entity state | 0x640 bytes unpacked; 0x323 packed | **neither is tested**: too much state overwrites the player's data in the slot |
| Slots | 5 | the positions on the card follow from this number |
| Size of a slot / of the options | 0x3bc / 0xc0 | fixed positions in 801aded8 and 801ad3c8 |

A larger slot makes old saves unreadable without any warning, because the version is not tested; raise the version and test it.

## 11. Open questions

- The meaning of the two last numbers of `BUTTON` and `NUM` lines.
- Which pages use `slot_N_checkpoint` (yes/no variables 0 to 4): the shipped script declares them, their setting was not followed.
- `SaveConfig` writes the size of a slot (0x3bc) into the options block, although it has 0xc0 bytes. Nothing reads it.
- The entry "int_platform = 2" is set in 800ee640; the other values are in the script for the other consoles.
