# Faults of the original game, and how to offer fixes as options

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
This list is for the PC version: each fault can become a switch "as original / fixed". The sources in this project stay as the original was, faults included.

**How sure**: *code* = the fault is proved from the code (and the shipped data where they are named). *inferred* = the behaviour is proved, but that it was not intended is my conclusion.
Nothing here was tried in a running game. "What the player sees" follows from the code.
**Balance** = would a fix make the game easier or harder.
Entries 1 to 22 were checked twice: in the source and in the machine code, the constants or the texts of main.dol. For 16, 19 and 20 and the camera part of 7 the second check was
made in the source only, or by another writer. The entries from 23 on were read once.

Good defaults for a PC version: always fix everything in section 4 and entries 2, 14, 16 and 21; put all entries with "yes" under balance behind one switch "original rules".

## 1. What the player can notice

| No. | What the player sees | Function | Sure | How often | Balance |
|---|---|---|---|---|---|
| 1 | The hero does not move until the stick is pushed more than half way | 800798b0 | behaviour code, intention inferred | always | hardly |
| 2 | A spoken line breaks off when a soldier shouts | 8015c424, 80157174 | code | possible at each such line | no |
| 3 | The damage pickup stops working when the rage pickup runs out, while its ring still turns | 80055ac8 | code | when both overlap | yes, easier |
| 4 | 1 to 9 points put into power do nothing | 800565a8 | code | every player who does not fill it | yes, easier |
| 5 | A character close to the camera disappears as a whole | 800477d0, 80090140 | code, intention open | when the camera is pulled near in a crowd | no |
| 6 | Combos pay more than their hits: broken combos are added to the next good one | 80058a28, 800588c8 | code, intention inferred | all the time | yes, slightly harder |
| 7 | In 50 Hz mode the strike meter lasts longer and camera blends are slower | 801ede30, 801660fc | code | always at 50 Hz | yes |
| 8 | Elektra and the ranged gladiators use their short throw from 9 m instead of 5.5 m | 800e8bf0 | code | each fight with them | yes |
| 9 | Some effects of the level (smoke, sparks) come from one point after another instead of from all points together | 8009d200 and the data | code and data | 74 emitters | no |
| 10 | A man who is let go because his holder was hit flies nearly twice as fast as meant | 80029264, 80027898 | code | when a holder is interrupted | yes, little |
| 11 | Soldiers do not go for the leader of a group as planned | 80127f40, 801296a8 | code | always | yes |
| 12 | The Minotaur sometimes plans his run wrongly | 8023ffd0 | code | his fight | yes |
| 13 | Skeletons drop health although the data forbids it | 80046b34 | code and data | about 1 in 100, more when the hero is weak | yes, slightly harder |
| 14 | An axe thrower turns the wrong way before he throws at an object | 800a6f90 | code | orders to throw at a thing | no |
| 15 | Axe throwers jerk back to the start of their ready pose | 800a6504 | code | when he is already in that pose | no |
| 16 | The menu shows a wrong number of free points | 800f2654 | code | only from 256,000 points on | no |
| 17 | The speed set for a camera flight has no effect | 80165d10 | code | each blended shot | no |
| 18 | Kicks and a few hand blows hit where the weapon is | 8003d9d0 and the data | code and data | five animations | little |
| 19 | A speech line gives way too easily on its channel | 80185384 | code | hardly visible, see 2 | no |
| 20 | A soldier who cannot dodge to either side may take a wrong pose for a moment | 800108c0 | code | rare | no |
| 21 | Zones that hurt lose count of the 21st person | 8022dbd8 | code | only in a dense crowd | no |
| 22 | The strength and size of blood do not differ between types | 8016e894 | code | always | no |

### Details

**1. Dead zone counted twice.** `PadInputs_UpdateMoveStick` 800798b0 cuts off 0.35 and stretches the rest to 0..1 (x 1.538). Then it asks whether the *stretched* value is at least 0.35 again.
So walking starts at 0.35 + 0.35 / 1.538 = about 0.58 of the way. Running (0.8) starts at about 0.87. The sister function for the aim stick, 80079f68, has the same numbers and
does it once: that is why I think it is a mistake. These shares are of the value the controller library hands over; `PADClampCircle`, called in 800894fc, has already cut off the first 15 of about 71 steps, on purpose, against drift. Along one axis walking therefore starts at about two thirds of the whole way (15 + 0.58 x 56 = 47 of 71); without the second check it would be about half (35 of 71).
It may also have been meant to ask for a firm push; the code cannot tell. A separate step of 0.08 already guards against jitter. Smallest fix: compare the stretched value with 0 (above 0), or do not stretch. Also set it to 0 below the dead zone: today a value under 0.35
is kept unstretched.
*Seen in the game: yes. With the stick pushed out slowly, the hero stood still at 0.52 and walked at 0.59 of the way; he ran from 0.875 on (0.80 was still walking).*

**2. Lines are cut off.** Group 2 (speech without a place) keeps the priority of the running line in 803a9268[2]. `SoundStreams_Update` 8015c424 copies it from 803a9290[2] when the line starts,
but `EffectF2_Start` 80157174 never writes it there. A search over the whole program found no other writer. The line therefore counts as 0, and a battle cry (group 3) or
another line wins. Fix: in 80157174 store the priority in 803a9290[group], as 80157cc8 does for music. Lines with a place (group 3) are not affected.
*Seen in the game: half. While such a line played (level 3), its stored priority was 0, although its script says 2500; the music in the same table had its 2000. That a shout cuts it off did not happen in the 21 s that were watched.*

**3. Rage ends, damage ends.** `PlayerProgress_EndRageTimer` 80055ac8 calls `PlayerProgress_InitScaleTables` 800567d0, which puts all damage factors back to normal. These are the factors that the damage
pickup (timer 3) had raised to 2, 3 and 4 (80056778). The rage pickup never changed them. Fix: remove the call, or call it only when timer 3 is 0.
*Seen in the game: yes. Damage factors 2, 3, 4 fell to 1, 2, 3 in the moment the rage ended, with 30.5 s left on the damage pickup.*

**4. Power points.** The constructor 800565a8 adds 13.3 health for every health point. Damage counts for every point too (800567d0). For power it asks "is it exactly 10?" and then gives 100. Fix: 10 for each point.
With 10 points nothing changes. If you prefer the original rule, tell the player in the menu.
*Seen in the game: yes. 9 points: power 200, the same as with 0; 10 points: 300.*

**5. Vanishing characters.** `Frustum_ClassifyBox` 80090140 returns 1 when a box crosses the near plane, 2 for the far plane, 3 for a side plane, 4 for fully inside. `Character_TestVisible` 800477d0 draws only for 3 and 4.
The near plane lies 1 m in front of the camera. The box is the whole body plus 0.2 m, so a man is dropped before his nearest part reaches the plane. The far plane does the same, but there the fog hides it. It may have been a decision,
to avoid seeing the inside of a body. Fix: accept 1 and 2 as well; the chip clips correctly.
*Seen in the game: yes, but only with the camera pulled near and low in a crowd: a soldier with a part in the picture, whose box crossed the near plane, was not drawn in 13 of 14 memory pictures. At the normal distance it did not happen once in about 80 pictures of battles.*

**6. Combo score.** Each hit adds to `combo_score` (8005875c). When the time is up, a combo of 5 or more is paid and the score is cleared. A shorter one only clears the *number* of hits (80058a28; the same in 800588c8). Its points stay
and are paid with the next real combo. Fix: clear both.
*Seen in the game: yes. In a fight of 59 kills made mostly with single hits, 35 of 57 memory pictures showed a finished combo whose points were kept. They grew to 675 and were then paid with one combo.*

**7. Frames instead of seconds.** At 50 Hz one second has 50 steps. These count steps: the strike meter, 8 per step (801ede30); camera blends (801660fc); the filling of life and power bars.
Shots of soldiers (8012cc24) and the delay of spawners (80269904, at load) are converted correctly. A PC version that keeps 60 steps per second has no problem. Fix: scale by step x 60.
*Seen in the game: not tried, all runs were at 60 Hz.*

**8. Range of a thrown attack.** In 800e8bf0 the case for ATTACK8 sets 5.5 and then runs on into the case for ATTACK9, which sets 9. A remark in battle.txt says that 5.5 was meant. Fix: end the first case there. Both cases also need the time of clip 0x54,
so keep that part for both. Only the two types ELEKTRA and GLADIATOR_RANGED use it.
*Seen in the game: yes. In the gladiator arena the table of GLADIATOR_RANGED holds 9.0 m for both throws. Elektra was not looked at.*

**9. A word spelled in two ways.** The effect files say `syncronised_emissions`, the program looks for `synchronised_emissions` (8009d200). No file on the disc has the second form. The setting stays at its start value, random (8009cc7c), and the whole
function for the other mode, 801a639c, is never used for these effects. Fix: accept both. It needs more places in the `samples` pool, because all points start at once; test for missing effects.
*Seen in the game: yes. In level 2 all 19 emitters run in mode 1 (random). With the word corrected in the four files that have it, four emitters run in mode 2, and fewer effects fit into the pool (69 running instead of 77).*

**10. Interrupted throw.** 80029264 gives the speed of a throw by kind. Kind 0, "let go early", sets 5 up and 15 forward and then runs on into kind 2: 6 up and 28 forward. The normal throw is 5 and 20.
Kind 0 is asked for in the destructor 80027898, when the activity ends while somebody is held. Fix: end the first case.
*Seen in the game: not tried: no throw was interrupted in the test runs.*

**11. Leader of a group.** 80127f40 looks for the most attacked leader around a soldier. The "highest so far" starts as -1 in a number without a sign, that is the greatest number there is; nothing is higher, so the answer is always "nobody".
801296a8 contains the same lines. Behind it stands a second mistake that never matters: after taking the second candidate the value of the first one is noted (this one was already marked in the sources).
The soldiers then use the next rule (the enemy with the most free attack places), so they do fight. Fix: start with 0 or compare with a sign, and note the right value. This changes the AI; test it.

**12. Minotaur.** 8023ffd0 builds a strip through the middle of his arena. One corner uses the middle's z where x belongs (802401c8). The strip has the wrong width unless x and z of the middle are equal. Effect: he accepts or refuses the next run at the wrong moments. Fix: use x.

**13. Zero per cent.** The dice give 0 to 100, and the test is "not above" (80046b34, 8007c1dc). So 0 % is about 1 in 101, and the other chances are up to 1 % too high. SKELETON_WARRIOR has large health at 0 %, and a remark in battle.txt says that 0 must
switch off *all* health drops of the type. The code has no such rule: the extra health for a weak hero can still fall. The same dice test stands in 8017b2dc and in the sound functions. Fix: use "below", and skip the extra health when the chance is 0.
*Seen in the game: not shown. With 0 % none of 87 victims dropped the item; one in a hundred would be too few to see in so short a test.*

**14. Throw at an object.** 800a6f90 can have an enemy or a place as target. In the branch for a place it still reads the position of the enemy, which is empty (800a703c). The console reads low memory and gets some direction; a PC program crashes. Fix: read the place.
The axe itself flies to the right place.

**15. Ready pose.** 800a6504 starts clip 0x1A "if the clip is not 0x1A or not 0x1B". One of the two is always true. Meant was "and". It shows when he comes from one of these two clips.

**16. Points.** 800f2654 divides the score by 1000 and keeps 8 bits. At 256,000 it starts again at 0; if points were already spent, the result is negative. Whether a normal game gets that far was not checked. Fix: keep the whole number.

**17. Camera speed.** 80165d10 works out a factor from the speed of the shot and overwrites it a few lines later with 1 - 1 / distance, at most 0.95. Fix: drop the last block. All shots will then look different from the original: an option, not a correction.

**18. Unknown weapon words.** The impact part of an animation names what strikes. A word that 8003d9d0 does not know means "the own weapon". For swords, clubs and tridents that is right. It is not right for WEAPON_CRASSUS_LEFT_FOOT, WEAPON_SAPPER_LEFT_FOOT,
WEAPON_SPARKY_RIGHT_HAND (the hero), WEAPON_MINOTAUR_LEFT_HAND and WEAPON_CASTOR_RIGHT_HAND. Fix: give them the volume of the matching limb (the right foot has 0x10; new volumes for the left side are needed).

**19. Volume as priority.** 80185384 hands the volume (0 to 1) to 8017e9e0 where the priority belongs, for speech lines without a place in level scripts. The global script reader 80186b84 passes the priority. Fix together with 2.

**20. Dodge.** 800108c0 stores a new clip number even in the cases that have none: clips 0x2E, 0x2F and 0xC9 with both ways blocked. The console stores what was left in a register. The activity ends in the same step, so the harm is small. Fix: keep the old number.

**21. Zone that hurts.** 8022dbd8 has 20 places. With all taken it uses place number 20, behind both lists. Fix: ignore the 21st person, or make the lists longer.

**22. Blood.** GORE_SPURT and GORE_CLOUD are read from battle.txt; I found no reader of the values. GORE_COLOUR works. Fix: scale 800523a8 and 80054124 by them.

## 2. Small things that hardly show

| No. | What | Function | Sure | Fix |
|---|---|---|---|---|
| 23 | The pickups RAGE_SMALL, RAGE_MEDIUM and RAGE_LARGE only make a sound. None lies in a shipped level | 8017896c | code and data | call 801edf44 with the value |
| 24 | One voice of 24 (and one of 4) is never tried, even when it is free: the one found free last. In a full battle one sound less | 8015f37c, 8015f490 | code | test all places |
| 25 | One unit of `samples` is always left empty, because the test is "less than" | 801a584c, 801a639c | code | use "not more than" |
| 26 | Stop actions for sound groups 0 and 4 do nothing. Only the one for music is used on the disc | 8018383c, 80157420 | code | skip the test of the range for stops |
| 27 | The dirt plume effect is built and stepped but never started; its 15 files and its pool are wasted | 80243b78 to 80244fe8 | code | set `dirtplumes` to 0 |
| 28 | After two minutes without A, B, X, Y or the move stick the game pauses, even while the player only blocks with a trigger | 800db568 | code | count all buttons |
| 29 | Missiles that miss are not counted for homing fireballs and magic bullets: a place is subtracted from itself | 801b6da8, 801b67ec | code | use the start of the shot |
| 30 | A row of the hero's attacks ends after four; a fifth clip exists and is never chosen | 8002d69c | inferred | limit 5 instead of 4; changes the balance |
| 31 | A shield bash with room for five targets can hit only one, because that code is never reached with the clip that allows five | 80027154, 80026a18 | code | - |
| 32 | After 99 minutes the shown time stays at 99 while the seconds run on | 800f2654, 800db568 | code | show hours |

## 3. Only for people who change data

None of these happens with the files on the disc.

| No. | What happens | Function | Fix |
|---|---|---|---|
| 33 | DUPLICATE_IMPACTS_FROM_CHARACTER copies the row onto itself and never reads the name | 8016e894 | read the name, copy that row |
| 34 | A CHARACTER with an unknown name writes about 8.6 MB behind the table | 8016c8c0, 800e8a78 | skip the section |
| 35 | ARMOUR_VALUE and ATTACK_RAGE_ADDITION are read and never used. A remark in the file already doubts the first | 8016e894, 8016d2f0 | - |
| 36 | An attack with FRIENDLY_FIRE and five or more people around takes the list of enemies, not of everybody | 80026250 | set the switch in both cases |
| 37 | Limiter down (value 16 of PROPERTY_CHANGE) calls limiter up | 80176080 | slot +0x64 |
| 38 | A fifth PAIN_FRAME line overwrites the weapon number; more than 10 markers and more than 8 objects per swing write behind the list. The disc has at most 2 markers of a kind and no repeated PAIN_FRAME | 8003eda8, 8003f068, 800266b0 | test the count |
| 39 | A key that is missing in a level text file shows the first text of the file | 800aa060 | return "not found" |
| 40 | In MISC.TXT nobody uses DO_WE_FADE_STREAMS, LARGE_THRESHOLD, SET_GC_VOLUME_ROLLOFF, LOG_SOUND_TRIGGERS and DO_WE_DISPLAY_INFO. FALL_SPEED is a height, not a speed | 80182ed8 | - |
| 41 | In effect files `area_type` and `release_spacing` mean nothing | 8009d200 | - |
| 42 | PROJECTILE on another attack than 8 or 9 reads an empty pointer | 800e8bf0 | skip the read, range 9 |
| 43 | A streamed clip with metadata other than the cutscene kind puts the character at an unset place | 801da984 | keep his own place |
| 43a | A one-time area that asks for a key takes the key before it looks whether it has already fired; a second crossing costs another key for nothing | 801cf764 | test "once" first |

## 4. Safe on the console, dangerous on a PC

The console lets a program write to address 0 and divide by 0. A PC stops it. Fix these always; the player sees no difference.

| No. | What | Function | How likely |
|---|---|---|---|
| 44 | When all ten places of a message list are busy, the message is written through an empty pointer. It concerns several fight modules | 8012fac0, 8013ee14, 8013f990, 801413c0, 8014172c, 801e2838, 801e2fa8, 800a0f10, 800a1138, 800a13dc, 800991d4, 80226d60 | not known; count it in the PC version |
| 45 | The same when all five places for a character with power are busy at spawning | 80044474 | rare |
| 46 | The place of an empty enemy is read, see 14 | 800a6f90 | with such an order |
| 47 | With 72 texts on the screen the next one writes one place behind the list; a line above 255 letters or a text above 32 lines is not tested either | 80077eb8 | very rare |
| 48 | The state of a level is packed for the save without a test of the room: 0x640 bytes on the stack, 0x323 in the save | 8006a64c | not known for the largest level |
| 49 | Division by a value that can be 0: 94 functions. I know of no case that really happens | list `int_divisions.tsv`, not in the repository | not known |
| 50 | Burning and gassed people are counted in a signed byte: above 127 the count turns negative | 801bda40 | needs over 127 burning at once |

## 5. Tools of the makers that no longer work

- `-level` on the command line: 800dee44 runs before the list of levels is loaded (800de878), finds nothing and hangs in 80075044. Fix: change the order.
- Replays: 8007d1e4 receives the recorded pad and ignores it (it passes 0 on). Fix: hand it on. A replay also needs the same random numbers.
- 801ad608 writes the size 0x3bc into the settings block of 0xc0 bytes. Only the number is wrong, nothing is overwritten.

## 6. How this list was made, and what is missing

Sources: the notes of the writers and checkers of the other guides, the marks "ORIGINAL" in the sources, and a search of my own over all game functions for: conditions that are always or never true, equal branches, cases that run on into the next,
values subtracted from themselves, "highest so far" that starts too high, values that are written and never read, and words in the shipped files that the program does not know.

- Not searched: mistakes in the level data itself (links to wrong entities, points out of reach), pictures, sounds, and faults that show only when the game runs.
- 561 places where a case runs on into the next were listed by a script; I read the ones that change a value in play, not all.
- Many functions leave the fourth number of a vector unset. Only 20, 42 and 43 have an effect.
- Some faults are hidden by the next rule (for example 11) and are hard to see on the screen. Compare "original" and "fixed" side by side before you decide.
