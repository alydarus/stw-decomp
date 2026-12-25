# Sound: samples, voices, scripts, speech, music, crowds

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
"Inferred" marks a conclusion that the code suggests but does not prove. The structures are in `include/include/sound.h`.
Counts "on the disc" come from the 78 English scripts in the level packs.

## 1. What the system does

There are two ways to make a sound.

- **From code.** The program asks for an event by number: "sword hits wood", "soldier of type 9 shouts", "barrel explodes". A table gives the sounds that a script has put
  into that cell, and one is picked at random.
- **From the level.** A sound script gives a *name* to a set of actions. Entities refer to that name and start it: a trigger, a conversation, an ambient loop.

A sound script is a small binary file. It is read when the level is loaded and turned into definitions: which sample files, how loud, how far, how important, how often.
There is one script for all levels, one per level, one named FOTG_SND with speech lines, and one per character type.

Up to 31 samples play at once. If more are asked for, a new sound may push out a less important one. Importance is called priority and falls with the distance to the camera.
Samples and speech are loaded completely into the sound memory (ARAM). Only music is streamed from the disc.

The ear is not at the camera. It is a quarter of the way from the hero to the camera, with the camera's direction.

There is **no reverb** on the GameCube. The scripts still contain the settings; the reader throws them away.

## 2. Objects and life cycle

### 2.1 Channels and voices

`SoundSystem_Init` 801580e0 makes the channels once, at start. A channel is a voice plus the priority of what plays on it.

| Channels | Voices | Claimed by | For |
|---|---|---|---|
| 24 | 80449e64 | `SoundVoices_Claim3D` 8015f37c | samples at a place |
| 4 | 80449c44 | `SoundVoices_Claim2D` 8015f490 | samples without a place (menu, power bar) |
| 2 | 80449b2c | fixed: one for group 4, one for group 3 (8017f610) | long sounds and speech at a place |
| 1 | 80449aa0 | `SoundVoices_ClaimSpeech` 8015f28c | speech without a place |
| 1 | 8044e3c8 | `SoundVoices_ClaimMusic` 8015f234 | music |

**Claiming.** Look for a free channel, round robin. If none is free, take the one with the lowest priority, but only if the new sound is more important
(for the 24 channels strictly more, for the 4 equal is enough). Otherwise the new sound is not played.
The channel found free last is never looked at, not even when it is free, so 23 and 3 channels are really in the choice.

A voice (802643a0) counts its delay down, then starts an AX voice, and follows it until it ends. Streams can also fade.

### 2.2 Definitions

Five kinds, in fixed arrays that the scripts fill from the start (level scripts, global script and character scripts share them):

| Array | Room | Kind | Filled for operation 20 = |
|---|---|---|---|
| 803afe68 `SoundDef3D` | 400 | sample at a place | 21 |
| 803b55f4 `SoundDef2D` | 50 | sample | 22 |
| 803b5e98 `SoundTrigger` | 580 | long sound or speech at a place | 40, 26 |
| 803bf8b4 `SoundTrigger2D` | 100 | speech without a place | 24 |
| 803c0d10 `MusicTrack` | 70 | music | 25, 23 |

A definition can have several sample files. One is picked at random at every start, and pitch and volume are picked between their low and high value.

### 2.3 Tables for the code

`SoundTables_Pick(kind, column)` 801596c4 and its brothers. The names of the kinds stand in a table at 80324238. A script entry whose name is in that table goes into
the cell of that kind (80186b84). This also works in a level script, so a level can add variants (80185384).

| Kind | Content | Started with |
|---|---|---|
| 0x00-0x08 | weapon hits, one column per material | 8015a14c, from 8004ac08, 8004adf0 and the projectiles (801bb320) |
| 0x09-0x16 | explosions | `SoundSystem_PlayAt` 8015a14c |
| 0x17-0x25 | swings of weapons, shots of bows and ballistas | 8015a14c, 80159fc0 |
| 0x26-0x30 | flying arrows, axes, fireballs (loops) | attached to the projectile, 801b7ddc |
| 0x31-0x49 | pickups, shrines and other things in the world | 8015a14c |
| 0x4a-0x65 | interface, without a place | `SoundSystem_Play2D` 80159cc4 |
| 0x66-0x7d | long sounds at a place: pickup of a god, death fog, power moves | `SoundSystem_PlayStreamAt` 80159b1c |
| 0x7e-0x7f | tutorial starts, ends | `SoundSystem_PlayStream2D` 80159da8 |
| 0x80-0x99 | crowds | sound grid, 2.7 |

Characters have two tables with one row per character type (85): **15 voice lines** (numbers 0 to 14) and **38 samples** (numbers 15 to 52).
`SoundSystem_PlayCharacterSound` 8015e46c takes the number. Actions of the player and the bosses also use a table of events of their own (803af484, 80204340 and 8020468c).

### 2.4 Handles

`FxHandle` is a use of a definition by somebody: attach (801806ac), play (80180b20), update every frame (8018072c), stop (8018109c).

- Play does nothing outside the range (10 times the minimum distance) or when the chance says no.
- Update moves a sound that "moves along", changes its priority with the distance, and **starts a loop again** when the ear comes back into range.
- For sounds without an owner there is a ring of 24 handles (8015a5d4). It uses 23 at most; when all are busy the sound is dropped.

### 2.5 The scripts and their operations

`SoundScript_Parse` 801841fc reads a list of words: operation number, then a number or a text. Words are big-endian, texts have a length in front.
Every operation only sets a value in a state block (0x2c0 bytes). Operation 34 (a file) hands the block to one of four receivers, which makes the definition:
level 80185384, global 80186b84, character 80188884, FOTG 80189528.

An entry looks like this: `35 name`, then `20 kind`, settings, then one or more `34 file`. When a setting has changed since the last file, the next file starts a new definition;
otherwise the file is one more variant of the same one.

| Op. | Value | Effect | On the disc |
|---|---|---|---|
| 36 | number | how many names follow | 78 |
| 35 | text | new entry; resets all settings: priority 10, chance 100, volume 1 | 6313 |
| 39 | - | end | 78 |
| 37, 38 | text | folder of samples, of long sounds; `\PACK\` is replaced by the folder of the language | 3770, 215 |
| 34 | text | sample file | 9452 |
| 20 | number | kind, see 2.2. 27, 28, 29, 30: stop group 1, 2, 4, 0. 31: these four, not 3. By reading, 27 (music) works, 28 mostly, 29 and 30 do nothing, see 2.6. The disc uses only 27 | 6592 |
| 1 | m | minimum distance: full volume up to here. The range is 10 times that | 1 to 10000, often 2 to 15 |
| 2 | number | read and dropped | 0 |
| 3 | number | priority | 100 to 30000, often 1400 to 2500 |
| 4 | number | loss of priority per metre | 0 or 1 |
| 8 | 0/1 | moves along with its owner | 4404 |
| 9 | 0/1 | loop | 2074, 699 of them on |
| 10 | number | Doppler effect on if not 0 | 28 |
| 12, 14 | 0-1 | volume (both do the same) | |
| 13 | 0-1 | lowest volume; then the volume is random between the two | |
| 15, 16 | number | lowest and highest pitch shift | -1 to 2 |
| 17, 18, 19 | s | fade out, fade in, delay before the start | |
| 49 | 0/1 | no fade when this sound replaces another | 27 |
| 32 | % | chance to play at all. A change of it alone does not start a new definition | 30 to 100 |
| 5 | 0/1 | the entity that uses the name starts switched on (8018383c hands it out) | 55 |
| 11 | 0/1 | **the same sound may start again while it still plays** (8015c424) | 71 |
| 47 | 1 | one more effect under the same name, instead of a variant | 320 |
| 44, 45, 46 | text | sample bank: used, load, unload. Without effect on the GameCube: the chain ends in empty functions (802653d8, 802653dc); all samples are loaded with the level | 158, 180, 119 |
| 51, 52 | text | switch an ET_SOUND_INSTANCE on, off | 105, 14 |
| 54 | 0/1 | **footsteps of the level**: 1 lets the common ground sound like surface 0 instead of the default set (8015a31c) | 18 |
| 41, 50 | text, s | reverb and its length. The text is read and dropped | 445, 0 |
| 42, 48, 53, 55 | number | stored or passed on, without effect on the GameCube: the receiving functions do not use the value (8018027c, 8017eb98) | 6070, 8, 1082, 0 |
| 43, 6, 7, 33 | number | not used by any script | 0 |

### 2.6 Speech, long sounds and music: five groups

Groups: 0 and 1 music, 2 speech without a place, 3 speech and voices at a place, 4 other long sounds at a place. Group 0 is an empty case in 8015b570, and no script uses it.

Each group plays **one** sound at a time. Somebody writes a request into the slot of the group (803a910c), and `SoundStreams_Update` 8015c424 looks at it once per frame:

1. Is it a new sound, or the same with operation 11, or is the group silent? If not, the request is dropped.
2. Groups 2 and 3 compete: a request wins only if its priority is at least that of what plays in both. Priority of group 3 falls with the distance.
   **A running line of group 2 that a script started counts as priority 0**: the value is taken from 803a9290, which nobody fills for group 2 (8015c424, 80157174).
   So any later request of group 2 or 3 can cut it off. Only the tutorial sounds (80159da8) store their priority.
   Groups 1 and 4 are not compared here, but a *name* from a script is compared before: its request is written only if its priority is at least that of what plays
   (80157cc8, 80157174, 80157420). Sounds that the code starts by number in group 4 (80159b1c) and the rage music always replace.
3. The old sound fades out over its own fade-out time (operation 17), unless operation 49 says cut. Then the new one starts. The request waits meanwhile, and a later
   request takes its place.

While a line of the level (group 2, or group 3 from a level script) plays, music and effects are turned down to 0.65 of their volume and come back afterwards. Battle cries of
soldiers do not do that.

A stop action (operation 20 = 27 to 31) is such a request too, with priority 0 and range 0. For music it always wins. For group 2 it wins against a line
without a place (which counts as 0, see step 2) and loses while a sound of group 3 plays; for group 4 the test of the range (80157420) never lets it through; group 0 is dropped in
8018383c. (Read from the code, not tried.)

**Music** (802669e8, 80266510) is played by the disc drive hardware (DTK library) from a queue of file names. One piece at a time, no mixing of two pieces.
Rage has its own piece: the name RAGE_MUSIC in the level script. The old piece returns when the rage ends (8015bdfc, 8015be48).

### 2.7 Crowds: the sound grid

`SoundGrid_Update` 80181718 makes the noise of a battle without playing each soldier. It looks at a square of grid cells (16 m each) around the hero, a few cells per frame.
In each cell it counts characters in five activities: fighting (somebody else than the hero), charging, marching, panicking, taunting. Neighbouring cells with the same activity
are joined if the middles of their characters are at most 7 m apart (80181454). Groups with enough members get a sound in their middle: small or medium, and for humans, barbarians, skeletons or undead. The four most important per activity play.

### 2.8 Entities

| Entity | Type | Does |
|---|---|---|
| ET_SOUND_INSTANCE | 57 | plays a name at its place as long as it is switched on (8017ddbc) |
| ET_VOICEOVER | 173 | one line with text and radar mark; only one at a time in the whole game (801d1834) |
| conversations, chat manager | see 801d1ed0, 801d2914 | rows of lines |

All of them call `Sound_BuildEffectList` 8018383c, which turns a name into a chain of actions. Starting the chain starts all of them: play, stop a group, switch an instance.

## 3. Order within a frame

```
Level_Update 80073830 -> SoundSystem_Update 8015ea40   (after game logic, before the camera moves)
  paused?  after 0.1 s pause all voices and music
  shake loop: a rumble sample plays while the camera shakes
  ear = hero + SCALE * (camera - hero)
  SoundGrid_Update
  Speech cooldown
  SoundStreams_Update                     the five groups, volume fades
  AnimSounds_Update x 4                   sounds tied to an animation clip
  LgSnd_Update                            802643a0 voices, 80266510 music
  the ring of 24 handles
```

**Volume of a voice** = volume of the definition x volume of its mixer group. The mixer value v is bent to (3v² + v) / 4 (80263f98).
Distance: full up to the minimum distance, then the level falls like 1 / distance (80264100; the last step is done by the sound library, inferred). There is no fade to zero at the edge of the range; at 10 times the minimum distance
the sound is simply not started or is stopped.

## 4. Numbers that can be changed

**`DATA\SOUND\SCRIPTS\MISC.TXT`** (text, read once by 80182ed8):

| Section, key | On the disc | Meaning |
|---|---|---|
| SOUND_CAMERA SCALE | 0.25 | place of the ear between hero (0) and camera (1) |
| GENERAL_SETTINGS SOUND_ENABLED, DO_WE_PLAY_MUSIC, DO_WE_PLAY_GRID | 1 | switches |
| GC_SFX_VOLUME, GC_SPEECH_VOLUME | 1 | mixer groups 3 and 2 |
| GC_MUSIC_VOLUME, GC_CUTSCENE_VOLUME | 0.7 | mixer groups 1 and 4; in a cutscene the music takes the value of 4 (8015a890) |
| GC_DOPPLER_SCALE, GC_DISTANCE_SCALE, GC_PITCH_SCALE | 4, 3, 1 | scales of the sound library |
| SPEECH GC_MUSIC_AND_AMBIENT_VOLUME | 0.65 | how far music and effects go down under speech |
| SPEECH FADE_IN_AMOUNT, FADE_OUT_AMOUNT | 0.5 | seconds for that |
| CHARACTER_SOUND FALL_SPEED | -7 | despite its name a height: a falling character screams when he is as fast as after a fall of 7 m at 30 m/s², about 20 m/s (80182ed8, used in `Act39_FallLoop_Update`) |
| SOUND_GRID WIDTH, HEIGHT | 7 | cells |
| SMALL_THRESHOLD, MEDIUM_THRESHOLD | 4, 15 | characters in a group |
| NUMBER_OF_NODES | 4 | sounds per activity; must stand last |
| NUMBER_OF_FRAMES_PER_UPDATE | 10 | about the frames for one round: width x height / this value, cut to a whole number, is the cells per frame (49 / 10 = 4, so 13 frames). Must stand after WIDTH and HEIGHT |

Keys that begin with PS2_ or XBOX_ are for the other versions. `LARGE_THRESHOLD` is read, but there is no large sound. `SET_GC_VOLUME_ROLLOFF` is read and dropped.

**In code**: range = 10 x minimum distance (801841fc); range of the event 11 shake 40 m (8015a14c).

## 5. To change X, look at Y

1. **Replace a sample.** A sample is two files, `<number>.SPT` (78 bytes: table entry) and `<number>.SPD` (sound data) in `SOUND\EW\`. Keep the names. Two samples whose names have the same first 8 characters count as one. FW, GW and JW are the
   French, German and Japanese folders. Loader: 8026549c.
2. **Louder or quieter for all.** MISC.TXT. The options menu sets the same four mixer groups (800f375c to 800f3870).
   *Tried in the game: the values of MISC.TXT arrive: effects 0.5, ear at 0.75, 6 nodes.*
3. **A battle cry too often.** Operation 32 (chance) in the script of the character type.
4. **An important line is cut off.** For a line at a place (kind 40): raise operation 3 (priority). For a line without a place (kind 24) this does not help, because it counts
   as 0 while it runs (2.6): use kind 40, or store its priority in 803a9290[2] where 80157174 writes the request. Groups 2 and 3 compete with each other, also with battle cries.
5. **Hear a sound farther away.** Operation 1. Range and loudness change together, because the range is 10 times this value.
6. **A new ambient loop.** In the level script: a name, kind 21, operation 9 = 1, 5 = 1, a file. In the level: an entity of type 57 with that name.
7. **Other music for a part of the level.** A name with kind 25 and a file, started by any entity that takes a sound name. It replaces the running piece if its priority (operation 3) is not lower.
   *Tried in the game: right. Pieces of equal or higher priority replaced the running one, a piece of 1100 did not replace one of 2200.*
8. **Silence the music.** A name with kind 27 (stops group 1).
9. **A new event in code.** Add a row to the table at 80324238 and a script entry with that name. The table object of the range must have room for the row (sizes in 8015f7dc).
10. **Sounds for a new character type.** Row in 80337920 (type and script name), a script, and rows in the two character tables, which have 85.
11. **More voices.** The number 24 stands in 801580e0, 8015f37c, 802643a0, 802649f4, 80264b54, 80263f98, 8015ea40 and in the ring 8015a5d4. The AX library has 64 voices.
12. **Bigger battle, denser noise.** NUMBER_OF_NODES up to 6 (the arrays 6 x 5 in 80181718 end there), thresholds down, or WIDTH and HEIGHT up to 9 (the cell array is 9 x 9).
   *Tried in the game: 6 nodes load and run; the sound was not listened to.*
13. **Footsteps.** 8015a31c picks by the ground surface of the character. Soldiers use character sounds 0x23 to 0x26, the hero events 0x63 to 0x66.
14. **Split screen.** One ear exists (8044ac18). For two players put it between them, or start each sound for the nearer one.
15. **PC version.** Keep the voice level: play (8026488c), stop (8026498c), position (80264100), and the music functions 802669e8 to 80266ae0.
    Random picks use the generator sda_m6630, which other parts use too; a sound that is not started changes later picks.

## 6. Limits

| What | Limit | What happens above it |
|---|---|---|
| Voices | 24 + 4 + 2 + 1, music 1 | less important sounds are dropped |
| Definitions | 400, 50, 580, 100, 70 | not checked; the arrays lie one behind the other, so the next one is overwritten |
| Level entries by name | 150 samples at a place, 50 samples, 580 long sounds, 100 speech, 70 music (tables in 8015f7dc) | not checked |
| Sound memory | what is left of 16 MB beside the animations | the game stops with "ARAM FULL" (80268964) |
| Length of a name or path in a script | 100 characters | not checked |
| Requests per group | 1 | groups 1 and 2: the last one in a frame wins; groups 3 and 4: the one with the highest priority (80157420) |

A speech line without a place in a **level script** gets its volume (0 to 1) where the definition expects the priority (80185384, call of 8017e9e0). The request itself
carries the right priority, but it is not kept while the line runs (2.6), and the value on the channel is too low. This is in the original program.

## 7. Open questions

- What operations 42, 48, 53 and 55 were for on the other consoles.
- The eight names "SPARTAN_..._REVERB" (8015bf40) are started by the special attacks. What they do depends on the script; the reverb itself is dropped.
- How many bytes of sound memory each level uses was not measured.
