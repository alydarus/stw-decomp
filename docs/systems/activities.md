# Activities: what a body is doing right now

Read from the decompiled source, 2026-12-25. Numbers in brackets are code addresses; the source file begins with the same number.
**Inferred** marks conclusions. Only what is marked "Tried in the game" was tested in the running game. Related: [characters.md](characters.md), [player.md](player.md).

## 1. What the system does

A fighter always does exactly one thing: stand, walk, strike, roll, block, fly through the air, die. Each of these is a small object with its own rules. It starts an
animation, watches the time of that animation, and at certain moments does something: test whether the blade touches somebody, throw the arrow, take off, land.

Two sides want to start a new move: the one who controls the fighter (pad or AI) and the world (a hit, a fall). The controller has to wait until the current move says
"you may interrupt me now". A hit normally does not wait: it ends the move by force. Some hits leave the move running (section 3.5).

The animation file carries more than poses. The forward movement is in it, and a short text at its end says in which frames a blow can hurt, how far it reaches and with which weapon or limb.
So most timing of the fights is **in the animation files**, not in the program. The program adds a few fixed times, for example how soon the hero may start the next blow.

There is no separate "combo" object. The hero's combo is a counter from 0 to 3 that chooses the next attack animation. Soldiers continue a combo by playing "part B", "part C" ... of the same attack.

## 2. Main objects

### 2.1 The activity (`include/include/shared/activity.h`)

It is built inside the character, in the slot at +0x24C. The slot has 0x80 bytes and holds one activity at a time.

| Offset | Meaning |
|---|---|
| +0x0, 16 switches | **f1 (0x4000): another move may start now**. f2 (0x2000): the move is over (inferred; set together with f1 at the end of nearly all clips). Bits 0x03C0: phase of an attack |
| +0x4 | the character |
| +0x8 | activity number |
| +0xC | class table: end, Update, AnimEnded |
| +0x10 ... | members of the single kind |

About 130 classes exist. Life cycle:

```
controller or hit -> Activities_Start...(slot, target, ...)       8001e73c .. 80022b5c, one function per kind
                       old activity is destroyed (its destructor puts switches of the character back; state byte +0x30C = 0)
                       new one is built in the same bytes; its constructor starts the clip
every frame       -> Update()       from 8005c960
clip finished     -> AnimEnded()    from the movement step 80040bec; starts the next clip and/or sets f1
```

Ending by force: the code that applies a hit sets f1, f4 and f11 in the old activity and starts the new one at once (for example 800525c0). It does so only when a reaction really follows, not for `NONE` and not for a suppressed `LEVEL_1_IF_NOT_MOVING`.

### 2.2 The numbers

| Number (hex) | Move |
|---|---|
| 00, 02, 6D, 6F, CA | standing variants; 0A = change from moving to standing |
| 05, 36 | turning |
| 06, 07 | run, walk (hero and followers) |
| 0E to 18 | go to a point: walk, run, stealthy, scared |
| 1A | charge |
| 1B, 1C | ready or guard stance: standing, moving. A second value says which: 0 ready, 1 guard, 2 bow |
| 1E | roll |
| 1F | dodge |
| 20 | **normal attack** |
| 21, 22 | shield bash (22: clips 0x63, 0x65, one man; 21: clips 0x62, 0x64; clip 0x62 sends out a wave, 800273e0 -> 800dd888: it starts a little behind him, hits only what is in front, and grows from 2.5 to 3.5 m at 18 m/s, 800ddb6c) |
| 24 | jump attack |
| 27, 28 | power attack at one target (28 = axe); 29, 2A = the victim held, resisting |
| 2B | sweeping attack |
| 2C, 2D, 2E | charged ("supercharged") attacks: sweep, twin-sword sequence, one target |
| 34, 4F | hide, circle around a target |
| 37, 39, 3B | jump, falling, ladder |
| 3D | hit reaction on the feet |
| 3E | knocked into the air, fall, lie, get up |
| 3F, 40, 43, 44 | death standing, on the ground, by arrow |
| 42 | hit on the shield |
| 45, 47 | victim of a charged attack, of a power attack |
| 46, 49, 4A | thrown against a wall, get up, lie |
| 50, 52, 53 to 58 | bow: take out, put away, six kinds of shot |
| 5A to 5F | archers and axe throwers of the AI |
| 67 | attack with a missile or effect by a boss (NpcAttack) |
| 93 to A7, AA to AF, C5 to C9 | hydra, Ladon, Ares |
| B7, B8 | throw a person, being thrown |
| BE, C4 | running while burning, coughing in gas |
| CE, CF, D0 | power attacks around the hero: twin swords, sword, axe and spear (two classes share D0) |

### 2.3 The clip and its text (`include/match/anim_clip.h`)

A character has one table of 0x184 clip slots, the same numbers for everybody: 0x31 is always "attack 1". Which file stands behind the number depends on the type (tables at 80336FC8, read by 8003b2c8,
up to four lists; the first entry for a number wins, also when it is 0: then the character has no such clip and the later lists are not asked). Clips are loaded by 8003cc60. Frames are always 0.05 s apart; between them the pose is blended.

| Text in the file | Read by | Keywords |
|---|---|---|
| `ANIM_METADATA`, `ANIM_METADATA_NO_CHECKS` | 8003def8 | `FRAMES_TO_IMPACT`, `START_PAIN`, `END_PAIN`, `X/Y/Z_OFFSET_TO_IMPACT`, `USE_OFFSET_ONLY`, weapon and shield names |
| `ANIM_METADATA_IMPACT_TIME` | 8003f25c | `FRAMES_TO_IMPACT`, `Z_OFFSET_TO_IMPACT` |
| `ANIM_METADATA_GRAB`, `_BOSS` | 8003e968, 8003e6c4 | grab, pick up and throw |
| `ANIM_METADATA_THROW` | 8003eda8 | `FRAMES_TO_RELEASE`, `PAIN_FRAME` |
| `ANIM_METADATA_GETUP` | 8003e7bc | `FRAME_NOT_LAYING` (also in small letters), `FRAME_OUT_OF_HOLE` |
| `ANIM_METADATA_LOOP` | 8003ef1c | `LOOP_START`, `LOOP_END` |
| `ANIM_METADATA_MARK_FRAMES` | 8003f068 | marker frames |
| `ANIM_METADATA_GET_OFF_LADDER` | 8003f520 | ladder |

Details that matter when you edit them:

- Frame numbers in the text start at 1. The program subtracts 1. Exception: `FRAME_NOT_LAYING` is taken as written, at least 2 (8003e7bc). Do not leave that line out: the program then uses a number that was never set.
- Impact time = (frame - 1) x 0.05 s of the clip. `ATTACK_SPEED` plays the clip faster or slower on top of that.
- If `START_PAIN` is not before the impact frame, it is moved to one frame before it.
- Without `FRAMES_TO_IMPACT` the impact is the middle between start and end of the pain.
- "`NO_CHECKS`" makes no difference: the parameter is passed but not read (8003def8).
- With `USE_OFFSET_ONLY` the impact time stays 0, whatever the frames say.
- A negative `Z_OFFSET_TO_IMPACT` means a blow backwards; the attacker turns his back to the target (8002312c).

## 3. Order of calls

### 3.1 Within a frame

```
poses for this frame (bones)               800471f0
think: pad or AI starts a new activity     80043dc8 -> 8002aa60 (hero) or the AI modules
Activity::Update                           8005c960
          <- an attack tests its blade here, in its phases 3 and 4
movement: clip time + step                 80040bec
          if the clip ends in this step: step up to its end, AnimEnded, the rest of the step in the new clip
          root motion and velocity -> position, then collisions
```

Two switches at +0x233 decide how a character moves: 0x02 = by the steps stored in the clip, 0x01 = by velocity. Gravity works only together with 0x01 and has its own switch in the character (80040bec). A roll uses both.

### 3.2 A normal attack (activity 20: constructor 8002488c, Update 80024c2c)

| Phase | Until | What happens |
|---|---|---|
| 2 wind-up | `START_PAIN` | turn to the target; step length is stretched or shortened so that the blow ends at the target (80023444). A soldier gives up here if his target has already taken too many hits in a row. The target has two counters: the first is compared with the attacker's own `MAX_MULLER_COUNT` (+0x5B), the second with 2.5 times that number |
| 3 strike | impact time | weapon points are tested every frame (80026250), for the first time in the frame after `START_PAIN` was reached |
| 4 strike goes on | `END_PAIN` | still tested, for the last time in the frame that reaches `END_PAIN` |
| 5 recovery | end of the clip | no danger any more |
| 6 abandoned | 4th frame | then a new move may start |
| 8 finished | - | |

The same person is hit once per swing (list in the activity, cleared when a linked attack starts). The list keeps everybody the weapon **touched**, also those who blocked or clashed. A normal attack of the hero is tested against one opponent, the sweeping ones against up to five.
For soldiers `ATTACK_INFO` decides: `FRIENDLY_FIRE` = everybody around, `SWEEPING` = several enemies, otherwise one opponent. That one is the target; without a valid target it is the first enemy on his list. Only the finishing moves 0x40 and 0x4B hit nobody then.
With five or more people around him a `FRIENDLY_FIRE` attack falls back to the list of enemies, so it then spares friends (80026250; looks like an oversight).

The test itself: three points on the weapon (table built in 800591c0, metres in the space of the hand bone, each with a radius) against spheres on four bones of the victim (80047eac). Lying victims are only hit by finishing moves.

After the clip: linked attacks. 80025334 starts one right at the impact if the blow touched something (assassin, Nemesis, Crassus, berserker), 80025e28 at the end of the clip (assassin, hoplite, legionary, Gigantes, Ares, gladiators ...). Both are fixed lists of type and clip numbers.

### 3.3 The hero's timing windows

| What | When | Where |
|---|---|---|
| next blow after a hit | 0.1 s after the impact | 80025588 |
| next blow after a miss | 0.4 s after the impact | 80025588 |
| button pressed early | remembered during an attack, and in the last 0.2 s of a roll | 8002c2b0 |
| power or charged attack, guard | any time during a normal or sweeping attack: they interrupt it | 8002d300, 8002ba30, 8002dcf0 |
| guard after being hit | after 1.3 s of a hit reaction, even if it still runs | 8002dcf0 |
| after a shield bash (R + A) | 0.2 s after the impact | 80026a18 |
| after a sweep | 0.6 s after `END_PAIN`; with the axe only at the end of the clip | 801db5b0 |
| holding a sweep | strikes when the button is let go, at the latest after 4 s | 801db8bc |

Holding the sweep longer does not add damage in the code read here; it only delays the strike.

### 3.4 Blocking (8004a71c, reached from 8004b050)

A block only works while the guard switch is on and the blow comes from the front half. The hero has `BLOCK_WHEN_ATTACK_FROM_BEHIND YES`, so for him every direction counts as front while he guards and does not attack.

- Broken by force: axe of the hero (not against Ares), rage pickup, power attack, or a hero's blow worth at least half the victim's maximum health. A breakable shield is destroyed at once.
- `UNBLOCKABLE_ATTACKS` of the attacker: 1 = goes through without damage (the reaction is then always `LEVEL_3`, 8004b050), 2 = half, 3 = full.
- Otherwise blocked: a breakable shield loses 1/8 of the damage (all of it from a jump attack or a charged attack at one target); the victim plays activity 42; the attacker gets the "blocked" switch and recoils with clip 0x75 (80025f8c). The hero's own first five combo blows recoil, his clips 0x36 to 0x39, 0x3B and 0x41 do not.

Two attacks can also **clash** (80047c3c): the victim is in activity 20 himself, his clip is between 0.1 s before and 0.2 s after his impact, both face each other within 0.25 rad, and neither is unblockable or uninterruptible. No damage, the victim is pushed back.

### 3.5 Hit reactions (800525c0)

The impact number comes from the damage table, after remapping. When the blow kills, 80052e80 first turns it into a death.

| Impact | Reaction |
|---|---|
| `LEVEL_0_5`, `LEVEL_1`, `LEVEL_2`, `STAB` | stagger clip, movement as in the clip |
| `LEVEL_1_IF_NOT_MOVING` | as level 1. While he runs, walks, charges or attacks (+0x30C bits 0x08 and 0x40) the move goes on; only the pad may shake |
| `LEVEL_1_PHYSICS`, `LEVEL_2_PHYSICS` | pushed with 3 and 5 m/s |
| `LEVEL_1_EXTRA_`, `LEVEL_2_EXTRA_PHYSICS` | 5 and 7.5 m/s |
| `LEVEL_3...` | 0, 4 or 7 m/s, plus 0.1 for each unit of mass by which (victim - 30 - attacker) is below 0 (80052c30) |
| `IN_AIR`, `IN_AIR_BASH` | knocked off his feet: 10 m/s back, 6 up, changed by mass (800aedc0) |
| `IN_AIR_PHYSICS` / `_EXTRA_` | 8 to 9 up / 10 to 14 up; the speed backwards is changed by mass and, for somebody still alive, kept between 8.5 and 10. The 8 to 9 up are used only if the caller gives no speed of its own (z below 0.1). For the hero as victim the plain and `_EXTRA_` bits are removed in exactly that case, so he then falls as with `IN_AIR` |
| `DEATH_STANDING`, `IN_AIR_DEATH`, `DEATH_ON_GROUND` | deaths |
| `NONE` | nothing |

A push loses 10 m/s per second (800acfc8). Somebody knocked down gets up directly after landing if he has more health than about four normal blows of the attacker would take
(50 at most, before the hero's weapon factor); otherwise he lies down first (800b0448, 800af5b0). The hero and Nemesis always get up directly.

A soldier with uninterruptible attacks who is hit during his attack does not react; his attack freezes for 1/12 s and goes on (80024138).

### 3.6 Rolls and dodges

- Roll of the hero (80011cf4): left clip 0x26 or right 0x27 by the stick. Without a target he moves by the clip and at the same time with the speed of the clip; with a locked target he rolls around it.
- Dodge of others (8001043c, 800108c0): side and kind choose clips 0x26 to 0x2F. Before it starts, the landing place is tested; if it is blocked, other sides are tried.
- During **both**, for the whole activity, melee hits, charges and fire do nothing (state byte 0x20, tested in 8004b050, 8004dedc, 8004f044). Missiles go through their own test, which looks at the same bit (8004d394). A roll also puts out a burning character after 0.5 s.

## 4. Numbers you can change

| Number | Unit | Where |
|---|---|---|
| start, impact, end of a blow; reach; steps | frames, metres | text and root track of the .ANM file (in the paks) |
| `ATTACK_SPEED` | factor on the clip | battle.txt |
| damage, impact, remap for each clip | points, name | battle.txt, `WEAPON_DAMAGE`; table 80351CA8, 6 bytes per entry, 57 per type |
| `ATTACK_PROBABILITY`, `ATTACK_INFO` | per cent, flags | battle.txt; attack table 803A314C, first ten attacks |
| chain windows 0.1 s and 0.4 s | seconds of clip time | 80025588 |
| roll buffer 0.2 s, guard after 1.3 s | seconds | 8002c2b0, 8002d918, 8002dcf0 |
| sweep hold 4 s, recovery 0.6 s | seconds | 801db8bc, 801db5b0 |
| push speeds, launch speeds | m/s | 800525c0, 80052c30, 800aedc0 |
| clash window, clash angle | s, rad | 80047c3c |
| weapon points | metres | 800591c0 |
| spheres on the body | metres | bone set constructor, `hitbox_cfg` |
| freeze on a hit during an uninterruptible attack | 1/12 s | 80024138 |

If the hero attacks, the row of the table is not type 0 but the one of his weapon: 0x50 sword, 0x52 spear, 0x53 axe, 0x54 twin swords (0x51, dagger, exists in the tables).

## 5. To change X, look at Y

1. **Faster or slower attacks of one type:** `ATTACK_SPEED`. Impact time and steps follow, because they come from the clip.
   *Tried in the game: careful. With ATTACK_SPEED 2 the soldiers hit the hero **less** often (21 blows instead of 30 in 73 s). The reason was not searched. Use ATTACK_INTERVAL_TIME, MIN_IMPACT_TIME_DIFF and MAX_MULLER_COUNT for more pressure (`ai.md`).*
2. **A blow that hurts for longer:** `START_PAIN` / `END_PAIN` in the clip.
3. **More people per sweep:** the constant 5 in 80026250 (`MOST`) and in 801dbb80. The hit list in the activity has five places and the activity slot is full; read section 6 first.
4. **Longer combo of the hero:** 8002d69c counts 0 to 3, so clips 0x31 to 0x34. Clip 0x35 (attack 5) exists for the four weapons but is never chosen here. Raise the limit from 4 to 5 to use it. Not tested.
5. **Combos that flow faster:** the two times in 80025588.
6. **Give a soldier a second and third blow:** add his type to 80025334 or 80025e28 and give him clips for "part B", "part C" (0x4C and up).
7. **Make an attack throw people:** `WEAPON_DAMAGE x = n IMPACT_IN_AIR DENY_REMAP`.
   *Tried in the game: works. The hero flies (activity 0x3E) at every blow of the weak grunts instead of only flinching (0x3D).*
8. **Make one type immune to being thrown:** `IMPACT_LEVEL IMPACT_IN_AIR IMPACT_LEVEL_2` and, against `DENY_REMAP`, `FORCE_IMPACT_REMAP YES`.
   *Tried in the game: works. Against blows that throw, the hero with this line only flinched (0x3D) and never flew (0x3E).*
9. **Vulnerable rolls:** clear or do not set +0x30C bit 0x20 in 80011cf4 (roll) and 800105d0 (dodge). The AI reads the same bit to see whether somebody is dodging.
10. **Parry at the right moment:** 8004a71c is the one place for blocked blows; time since the guard began is available as `block_held_time` in Health (counted by 8009fc08).
11. **Wider clash window:** 0.1 s and 0.2 s in 80047c3c.
12. **Knock-back by strength:** 80052c30. Mass of both sides is at hand there.
13. **A completely new move:** a class with constructor, Update, AnimEnded and destructor, at most 0x80 bytes; a start function like 8001f110; an unused number. Set f1 when it may be interrupted, otherwise the character is stuck in it.
14. **Longer reach of a weapon without new art:** its three points in 800591c0. The AI chooses its distance from the clip, not from these points.

## 6. Limits

| Limit | Value | Beyond it |
|---|---|---|
| Activity slot | 0x80 bytes; the normal attack already uses up to +0x79 | the next member of Character (+0x2CC, the owner pointer) is overwritten |
| People touched per swing, blocked blows included | 5 | not hit |
| Objects hit per swing | 8, not checked (800266b0) | writes behind the list |
| Clip numbers | 0x184 | |
| Animation files | nearly 1500 names, table in the program (803147EC); a new file name needs a new entry there | |
| `PAIN_FRAME` lines | 4, not checked (8003eda8) | the fifth overwrites the weapon number |
| Marker frames | 10, not checked (8003f068) | |
| Bones | 64 in a pose | stack (8007abfc) |
| Frame numbers in the text | stored minus 1 in one byte | 256 = 12.75 s is the last that fits |
| Damage and impact | 16 bit | |

## 7. Open questions

- Exact meaning of the switches f2, f4 and f11 of an activity. f1 is certain.
- The five-man branch for clip 0x62 in 80027154 is not reached from 80026a18, which calls it only for the other clips. Perhaps an older version of the swipe.
- Who uses the clips 0x36 to 0x39 and 0x3B as a hero's attacks: the hit test and the recoil rule know them, the pad code never starts them.
- Which clips of the shipped game carry `NO_CHECKS`, and what the checks once were.
- The unused second and third integer parameters of the sweep constructor (801db370).
