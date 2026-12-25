# The hero: pad to action, weapons, power, score, save

Read from the decompiled source, 2026-12-25. Numbers in brackets are code addresses; the source file begins with the same number.
**Inferred** marks conclusions. Only what is marked "Tried in the game" was tested in the running game. Related: [characters.md](characters.md), [activities.md](activities.md).

## 1. What the system does

The hero is an ordinary character with three extras: an order that reads the pad instead of an AI, a "progress" record, and a power bar.

Every frame the pad order looks at the buttons in a fixed sequence. The first action that takes the input wins, also if no move comes of it: a power attack without an enemy in reach still ends the search (8002d300). If nothing is wanted he runs, walks or stands.

He has four hand weapons and a bow. The level decides which of them he owns, whether power attacks with them exist, and his basic strength. On top come points that the player distributes in the front end.

There are **two different meters**, and the names in the source mix them up:

- the **power bar**: 100 units pay for one power attack. It is filled by pickups.
- the **strike meter**: fills by hitting people, runs out by itself all the time. Above a mark it allows one charged attack, which empties it.

A third thing, the **rage pickup**, is a plain timer of 30 s: the world runs slowly, he does not.

Score, health, power, arrows and weapons are written to the save record at checkpoints.

## 2. Main objects

| Object | Where | Life |
|---|---|---|
| Character number 0, type 0 | first in the character array | made while the level loads, never put on the free list |
| PlayerInput, the pad order (0xE0 bytes) | Character +0x54C | built at spawn (80044474, constructor 8002a6b0), called every frame (8002aa60) |
| PlayerProgress (0x2F8 bytes, `include/match/player_progress.h`) | Character +0xBC | built once per level load (8005af3c -> 8004029c -> 800565a8), reset at spawn (8005686c) |
| PowerState (0x18C bytes, `include/include/power_state.h`) | Character +0xC0, fixed address 8034FF18 | static; attached and reset at spawn |
| Save record (0x3BC bytes) | 803A7B14 | static; start values 801adb28 |

PlayerProgress holds: seven timers, arrows, basic strength from the level, damage factors [weapon][stage], owned weapons, power attacks allowed, score, keys, secrets.

Weapon numbers (Character +0x5F4): 0 sword, 1 spear, 2 axe, 3 twin swords, 4 bow, 0x3C none. The twin swords use entries 3 and 5 of the tables, both are always set together (800569bc).

## 3. Order of calls within a frame

### 3.1 The pad order (8002aa60)

```
no pad / locked (cutscene) / dead                      -> stop
8002add4  direction; steer in the air; ladder; power button; weapon switch
8002cc38  X  use the thing in front of him             ends the frame
8002c2b0  remember an early attack button
8002c480  choose the lock target and the aim target
801edda8  only if the special guard of the power state is on: guard, then stop (never the case, see section 7)
8002ba30  strike meter attack                          ends the frame
8002bec8  bow                                          ends the frame
8002d918  shield bash                                  ends the frame
8002d300  power attack                                 ends the frame
8002d1ac  X  finish a man on the ground                ends the frame
8002d6e4  A in the air: jump attack        \ either of them
8002ccf4  A combo, B sweep                 / ends the frame
          (combo counter back to 0 if nothing was pressed and a new move is allowed)
8002dcf0  guard, guarded steps, roll                   ends the frame
8002defc  Y  jump                                      ends the frame
8002e118  run, walk, stand
```

### 3.2 Buttons, default layout (mode 0 at 804787E8; 80079474, 80079538, 8007964c, 8007971c)

| Input | Action | Move |
|---|---|---|
| A | next blow of the combo, clips 0x31, 0x32, 0x33, 0x34, then again | activity 20 |
| B, held | sweep | 2B |
| A in the air | jump attack | 24 |
| X near a man on the ground | finishing move (range 10) | 20 with clip 0x40 or 0x4B |
| R, analogue above 0x40 | guard; with the stick: guarded steps; + Y: roll | 1B, 1C, 1E |
| R + A / R + B | shield bash against one man / shield swipe that sends out a wave (clips 0x63 / 0x62) | 22 / 21 |
| L clicked + A / + B held | power attack at one man / around him | 27, 28 / CE, CF, D0 |
| L pressed lightly (above 0x40, no click) + A / + B held | charged attack from the strike meter | 2E / 2C, 2D |
| Z held | bow; + A one arrow, + B up to five | 53, 54 |
| Z held, L clicked before | power shots, paid from the power bar; + B also shoots at one target only. They go before the next line | 55, 56 |
| Z held + L lightly, strike meter over the mark | charged shots, empty the strike meter | 57, 58 |
| Y | jump | 37 |
| cross left / right | next / previous owned weapon | |

Four other layouts exist (modes 1 to 4). The first 0.35 of the stick's way is cut off and the rest stretched to 0..1; it counts as pushed only from 0.35 of that rest, so from about 0.58 of the whole way (800798b0).
Below 0.8 of the rest (0.87 of the whole way) he walks, above he runs (8002e118). Full way = 56 units of the pad.
The value has a slack of 0.08: after it has risen it must fall by 0.08 before it follows downwards, and the other way round. So both limits shift a little with the direction in which the stick moves.

### 3.3 After thinking

At the end of the movement step, 80055648 runs only for him: timers (80055858), waking idle enemies nearby (80055e64), score (80058a28), power state (801ed92c), highlight of the aimed thing, hint for usable things.

## 4. Numbers you can change

### 4.1 Basic strength: `ENTITIES\character_progression.txt`, one per level, inside the level's pak (80056aec)

| Line | Effect |
|---|---|
| `CHARACTER_PROG n` | maximum health = 133 x n, maximum power = 100 x n, stage of all weapons that have a line with a number above 0 = n. Shipped levels: 1 in the first ones, 2 from level06, 3 from level12 |
| `SWORD n`, `BOW n`, `SPEAR n`, `AXE n`, `TWIN_SWORDS n` | 0 (or no line) = he does not have it; 1 = has it; 2 or 3 = also power attacks with it; 4 counts as "does not have it" (the mark 3 of section 6). Written with `OFF` behind it: prepared, but only his after the level gives it to him (80177a24; it can give spear, axe, twin swords and bow, not the sword) |

The number behind a weapon does **not** set its damage stage; it is replaced by `CHARACTER_PROG` at the end of the loading.

### 4.2 Points from the front end

One point for every 1000 score, minus the points already given out (800f2654). They are stored in the save record at +0x20 (health), +0x21 (power), +0x22 (damage).

| Points in | Effect | Where |
|---|---|---|
| health | + 133 x points / 10, rounded down | 800565a8 |
| damage | + 0.04 each on the damage factor of every weapon | 800567d0 |
| power | **nothing below 10**; exactly 10 give + 100 maximum power, one more power attack | 800565a8 |

### 4.3 Damage factor

`damage = battle.txt value x factor`, factor = 1, 2 or 3 for stage 1, 2, 3 plus the points (800567d0, 8004c1e0). The damage pickup sets 2, 3, 4 for 30 s and leaves out the points while it runs (80056778).
Exceptions: the finishing moves 0x40 and 0x4B take what the victim has left; the twin swords' power attack around him (CE) counts 100 x factor. After that come the factor for blows from behind, difficulty and block (characters.md).
The bow uses `MISSILE_DAMAGE` of the hero x factor of the bow; one kind of power shot adds 200 before the factor, the other does no arrow damage and starts a swarm on the target (8004c5d8). Both pay their 100 power when the arrow **hits**. The swarm starts only if 100 are still there; if not, the arrow does nothing.

### 4.4 Meters (801eddd4 .. 801ee32c)

| Number | Value | Where |
|---|---|---|
| power attack costs | 100 | 801edb18 and the activities |
| strike meter: maximum / mark | 10000 / 7000 | 801eddd4 |
| runs out | 8 **per frame**, only while the clock runs faster than 0.8 | 801ede30 |
| fills | 45 x damage without the weapon factor, at most 80 counted per hit; of the damage only what the victim still had as health counts; only activities 20, 24, 2B | 801ede80, 801edf44 |
| going above the mark | jumps to at least 8000 | 801edf44 |

Because it runs out per frame, it empties faster at 60 pictures per second (480 per second) than at 50 (400).

### 4.5 Timers (80055858)

| Timer | Pickup number | Time | Effect |
|---|---|---|---|
| 0 | 13 to 15, fire arrows | 20 s | burning arrows |
| 1 | 16, rage | 30 s | world at speed 0.3, hero at normal speed; his blows break every block (800df784, 8005cc1c, 8004b050) |
| 2 | 25 | + 30 s | enemies lose him as a target (80055c1c) |
| 3 | 26 | + 30 s | damage factor 2, 3, 4 |
| 4 | 27 | + 30 s | damage taken x 0.1 |
| 5 | 20 | 15 s | everybody on his enemy list gets a blow of his whole health every frame, except Talos, Ladon, Medusa and her snakes, characters without an order, and those with the bit 0x40 at +0x23A (80055b08) |
| 6 | none | 1 s | grace time: his protection (battle mode, 80047100) is taken away only when it has run out (80055648) |

"+" adds to the time left. When the rage pickup ends, the damage factors are set back to normal too (80055ac8): a damage pickup that is still running loses its effect, though its timer goes on. Arrows: 30 at the start, 30 at most (80056908, 8017896c). The pickups `RAGE_SMALL` to `RAGE_LARGE` (4 to 6) only play a sound: no value is changed (8017896c). `ATTACK_RAGE_ADDITION` is read from the file and used nowhere.

### 4.6 Others

| Number | Where |
|---|---|
| search range for a blow: sword and twin swords 2.5 m, spear and axe 4 m | 8002d144 |
| walking speed factor 1.1 (3 with a debug switch) | 8002e118 |
| jump: 9.5 m/s up, about 1.5 m high (calculated) | 80015898 |
| lock: looks for another target when the present one is more than 2 m away, lying or dead, and in every frame for 0.5 s after the bow's aim target was lost; only while R is held. The bow uses the same clock for changing its target (up to 10); lets go beyond 6 m if nobody else is found | 8002c558, 8002c7e0 |
| spear power attack: lightning for 15 s; whoever he hits, or whoever hits him, burns with 30 x factor of the spear. A blow **at** him does no damage while it runs. Not for opponents who are protected (+0x5D0 bit 0x20, set by the charge attack of some bosses, 801e5bd8) or who guard while their own power is charged. No other power attack can start in that time (801edb18) | 801edfe8, 801ee32c, 8004b050 |
| axe power attack around him: 100 x factor to every enemy within 10 m of the axe head and at most 2 m higher or lower, the same at every distance; friends are only pushed; 35 for anybody but the hero | 80285af4 |
| power attack at one man (not the axe): victim held for 1.5 s, then the blow. It fails if he is more than 5 m away. Opponents protected by their own charge attack (+0x5D0 bit 0x20), and Ares when he guards with charged power, break free at once. Others who guard with charged power are held for 2 s and take nothing | 802825ec, 80282320, 80282988 |

### 4.7 Score (what the program calls XP)

Kill: 50 points at first, up to 1000 after 200 kills, paid out in packs of 20 kills; bow kills in packs of 10, finishing moves in packs of 5 (800582dc, 8005815c, 8005847c). `EXPERIENCE` of the victim: 100 points each. A hit chain pays from 5 hits on. It is counted when he changes to another kind of move: the hits of the move are added, but shield bashes count 0, a charged attack at one man always 3, a power attack at one man always 5 (80057c50). Each such step adds 2 s to its clock, and it ends when the clock runs out, when he loses health, when an arrow of his kills somebody who is not his enemy, or when he changes to another move after an attack without a hit (event 3; 8005875c, 80058a28, 800574e4, 80057c50).
Everything is multiplied by the fighting grade: x 0.5, 1, 2, 4 for grade 0 to 3 (80058934). The grade is the highest of four levels above its mark: 30, 40, 50, 70 (80057284). If none is above its mark, the old grade **stays**. A hit gives 1, a kill 2, losing health costs 5. Blocking gives 5 if it happens within 0.3 s on the move clock, otherwise it costs 2 (800574e4). A change of the kind of move is rated too (80057c50; rules not followed in detail). The levels run out only while enemies are near. A better grade counts at once, a worse one only after 5 s in the present grade (80058a28).

### 4.8 The save record (803A7B14, 0x3BC bytes, `801adb28`)

| Offset | Content |
|---|---|
| 0x00 | number of set bits in the whole record, counted while this word is 0: the only check sum in the record (801ad4c0) |
| 0x04, 0x08, 0x0C, 0x3B8 | fixed marks, size, version 1 |
| 0x13 .. 0x17 | time and date |
| 0x18 | level |
| 0x1C | last checkpoint, 999 = none |
| 0x20, 0x21, 0x22 | points in health, power, damage |
| 0x24 | score |
| 0x28 | difficulty, 0 to 4, start value 2 |
| 0x29 .. 0x348 | packed state of the level's things: doors, triggers ... (8006a64c, 8006a460) |
| 0x34C .. 0x3B7 | hero: health, power, arrows, timers, score, weapons, keys, secrets (80045b0c, 80045c2c) |

It is filled when a checkpoint is triggered (8028eaf8) and read back when the level restarts there (8028ed08). If the snapshot at 80457414 is set, that one and the unpacked state are used first (8028ed08). The strike meter is not saved.
Leaving a level puts score plus the points still open into +0x24 (80073fb8).

## 5. To change X, look at Y

1. **More health or stronger from the start:** `CHARACTER_PROG` in that level's file, or the 133 and 100 in 80056aec.
   *Tried in the game: works. CHARACTER_PROG 3 in level 1 gave 399 health and 300 power instead of 133 and 100.*
2. **All weapons in every level:** the weapon lines there: number 2, without `OFF`.
   *Tried in the game: the level **stops while loading** if its pack lacks the models. Number n of a weapon means the folder `CHR_MDLS\SPARTAN\<weapon>\VARIATION_n`; `SPARTAN_DISPLAY n` means `BODY\VARIATION_n`. Level 1 has only sword and shield in 1 and 2 (2 without DISPLAY_ATTRIBUTES.TXT), bow in 1 and body in 1. SPEAR, AXE and TWIN_SWORDS 2 there: stop in 8000bee4. With the AXE, SPEAR and TWIN folders of level 6 added to the pack the level loaded and all weapons counted as owned; they were not used in a fight.*
3. **Power points that count one by one:** the test for exactly 10 in 800565a8.
   *Tried in the game: the original rule is really so: 9 points gave no power, 10 gave 100 (300 instead of 200). 5 health points gave 66 health, 9 damage points 0.36.*
4. **More arrows:** 30 stands in 80056908 (start), 8017896c (pickups), 80045c2c (after loading a checkpoint) and in the debug menu.
5. **Charged attack more often:** 7000, 8 and 45 in 801eddd4 and 801edf44.
6. **Power for killing:** the drop line of `THE_SPARTAN` in battle.txt decides what nearly every killed enemy leaves (not those with `PICKUP_TYPE_NOTHING` 100 %, see characters.md); `PICKUP_VALUE` lines decide how much it gives (one byte, at most 255).
7. **Make the "rage" pickups do something:** cases 4 to 6 in 8017896c; for example call 801edf44 with the object's value.
8. **Rage without slow motion:** 800df784 sets the clock; the time itself is in 80055cd4.
   *Tried in the game: the pickup sets the timer to 30 s and the step of the world to 0.3 of normal, and it ends as described.*
9. **Other buttons:** the four small functions at 80079474 to 8007971c, or a new mode in them. The remaining buttons are tested inside each action.
10. **Another priority** (say, roll before attack): the sequence in 8002aa60.
11. **A second hero:** he needs his own progress record (made only for character 0 in 8005af3c), his own power state (fixed address in 80044474), pad number (8005686c takes the first pad) and a drawing object. Places that mean "the player" go through one pointer (80478578), test type 0, or take character number 0 directly (80177a24, 8005cc1c); and some pad helpers keep their state in single global variables (8002d918, 8002d300).
12. **Another fifth weapon:** the switches in 80056090 and 80056190 know 0 to 3; tables have six rows, row 5 belongs to the twin swords.
13. **More score for style:** 80058934 (grade factor), 80057284 (marks and speed), 800574e4 (gain for each event).
14. **More kept in a save:** the hero's part ends directly before the end mark. New members make the record larger: change the size in 801ad4c0 and the check, and old saves no longer fit.

## 6. Limits

| Limit | Value | Beyond it |
|---|---|---|
| Points shown in the front end | score / 1000 cut to one byte (800f2654) | from 256000 score the earned points start again at 0; with points already given out the rest becomes negative |
| Weapon stages | 3 | a higher number counts as stage 1 in the damage (8004c1e0) |
| Mark for "does not have it" in the stage table | 3, counted from 0 (80056a38) | so `CHARACTER_PROG 4` takes all weapons away. Without any hand weapon the weapon switch 80056190 never ends |
| Targets of a volley | 5 (8002bec8) | |
| People remembered by the lightning per frame | 5 (801ee2f0) | ignored |
| Packed level state in the save | about 800 bytes in the record; 1600 bytes before packing (8006a64c) | no check of the packed length in this function |
| Power bar | signed 16 bit | |

## 7. Open questions

- The cost limits of the front-end points (probably 10 for each, inferred from the arithmetic): the menu's rules are in its script files, not read here.
- What the record needs from the memory card functions besides the bit count.
- Meaning of the two "secrets" groups beyond their score.
- The value +0x34 of the power state: together with a running power attack it would let him guard (801edda8); no place that sets it to anything but 0 was found.
