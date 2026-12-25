# How soldiers fight: the combat AI

All addresses are GameCube (GPVE01). To open a function, search its address in `data/functions.csv`; the source file is named there.
"Inferred" marks what the code suggests but does not prove.

## 1. What the system does

Every soldier who can fight has a small "brain". The brain picks an enemy, walks to a place around that enemy, and strikes when it is his turn.

A crowd around one enemy is organised by the victim, not by the attackers:

- The space around a fighter is cut into **eight directions**, like cake slices. Each attacker joins the list of one slice and gets a place number in it.
- Place 1 is the front man of a slice. Normally only a front man may become a **melee attacker**. The others stand behind him as supporters.
- Of all these people only **1 to 6** may be melee attackers at the same moment. The number grows with the crowd and depends on the difficulty.
- A melee attacker waits a random time, picks an attack that fits the distance, checks that no other blow lands at the same moment, and strikes.
- After some seconds he hands his turn to another front man.

So a big crowd looks dangerous, but few men hit at once. To make fights harder, change who may hit and how often. More soldiers alone change little.

The brain is made of parts ("modules"). A module looks at the situation each frame and asks for control with a priority. The highest priority acts.
The walking part runs separately, after that. Bosses are ordinary soldiers in which one or two modules are replaced.

## 2. Main objects and their life

| Object | Where | Made / reset / removed |
|---|---|---|
| CombatManager, the brain, 0x140 bytes | Character +0x548 | made in `Character_Spawn` 80044474 when COMBAT_MODULE_SET is not NONE; constructor 800e51bc, `CombatManager_Init` 800e53c8; deleted with the order list, 80043f54 |
| Module list, seven slots | manager +0xe0: positional, idle, tactical, block, dodge, melee, special | `Build` 800e55f4 picks classes by module set |
| Target module | manager +0x104 | keeps the opponent; update 801265e4 |
| Steering helper | manager +0x108 | walking; update 80134924 |
| Message ring, ten messages | manager +0x08 | how the parts and other soldiers talk; one bit per message type |
| Fight record (`Health`) | Character +0x310 | health, hit counters, and the eight slices **around this character**; its fight part (slices, seats, counters, timers; not health) is cleared by 8009f258 |
| Type values (`BattleStats`) | table 803c2e54, 0x84 bytes per character type | read from `battle.txt` by 8016e894 |
| Attack table | 803a314c, 0x98 bytes per weapon table | filled from the animations by 800e8bf0 |

The modules live in a fixed block of memory inside the soldier. If a set does not fit, the allocation returns null (80044474). Nobody handles that: `Character_Spawn` calls `CombatManager_Init` also with an empty pointer.
When the first brain is built, 800e55f4 also adds up the size of every set once. If the largest reaches 0x81c bytes, the game stops with a panic on purpose.
This sum is a second, hand-written list in 800e55f4 and does not match the first everywhere (Sejanus is counted with a block module he does not get, Crassus with the plain one, the Minotaur with a melee module). Change both lists.

**The brain sleeps unless an order keeps it awake.** Each frame the soldier's order puts the manager on a list and sets `active = 1`. Three orders do this:
ACT_ATTACK (80034850), ACT_GUARD (801d87f4) and the reaction order (801d9610). At the end of the frame `active` becomes 2.
If nobody sets it to 1 again, the next frame resets the brain and drops it from the list (80163f34); so does death. A soldier with only an idle order therefore never fights by himself; a reaction has to wake him.

### The modules

| Module | Job | Priority when it wants control |
|---|---|---|
| Idle (801319f0) | waits, taunts, celebrates a kill, reacts to an invisible player | 1; taunts 20; invisible player 98 (80131fc8) |
| Tactical (800e7f14) | chooses a slice and a distance, gives the goal to the steering | always runs, see below |
| Positional (8013ec84) | asks for and gives back the melee turn, chooses the flanking style | 0, works in its update only (its act 801419d0 and late update 80141728 are empty) |
| Melee (80141be4) | waits, chooses and starts the attack | 50 while striking (80142738) |
| Block (8012d2e4) | shield, counterstrike, bash | 30, held 65, badly beaten 80 (8012db84) |
| Dodge (801304e8) | rolls and steps | 31, 66 or 85 (8013123c, 80130bd8) |
| Ranged (8012c4a4, in the special slot) | bow and throwing axe | 60 (8012cac8) |

The largest number wins; on a tie the earlier slot wins (80164588). Zero never acts. When the steering has just made him face a thing (8013622c), the modules are only updated and none acts for one frame.

### Module sets (COMBAT_MODULE_SET, built in 800e55f4)

I = idle, T = tactical, P = positional, M = melee.

| Set | Parts |
|---|---|
| MS_ITPM | I T P M |
| MS_ITPM_B / _BD | plus block / plus block and dodge |
| MS_ITPM_R / _BR | plus ranged / plus ranged and block |
| MS_BERSERKER | as _BD |
| MS_ASSASSIN | as _BD, own tactical module (leaps and rolls, 80139788) |
| MS_BEOWULF | as _BD, own tactical module (8013ad08) |
| MS_ROMAN_ZOMBIE | I T P M, own tactical module: wanders on a drifting heading (8013c19c) |
| MS_GIGANTES | I T P M plus grab module (8018c4e8). For character type 9, the Minotaur: a special module (8023f624) and **no** melee module |
| MS_CRASSUS | own tactical (801e0018) and block, I P M, dodge |
| MS_INFERNUS | own melee: the flame thrower (801e1b48) |
| MS_POWER | all seven: I P M, own tactical (runs to pickups, 801e441c), own block, dodge, own special (801e4590) |
| MS_SEJANUS | special (8024a940), T P M, **no** idle |
| MS_ARES | I T P M, special (8025d2e4); an extra block module if he is the main Ares and not a clone |
| MS_PRIESTESS, MS_ARCHI | one idle module that does everything (801e6138, 80133c7c) |
| MS_SAPPER | I T P M plus bomb module (801e2698) |
| MS_CYCLOPS | accepted by the file, but Build has **no case** for it: a brain without modules |

Ladon, Medusa, Talos and the Hydra have set NONE. Their fights are written as orders and activities, not as modules.

## 3. Order of calls in a frame

`Level_Update` 80073830, only the parts that matter here, and only while the game is not paused:

```
ActiveCharacters_UpdateNeighbours 8005d074   who is near whom, nearest 5 enemies
ActiveCharacters_SeparateNeighbours 8005d9f4 push overlapping bodies apart
PathSlots_StartFrame 800e30bc                new budget for path tests
EntityManager_Update 800670c0
  queued triggers
  think 8005c81c
    Character_think 80043dc8 for each soldier: his current order runs
    CombatManagers_Update 80164564 -> 80164588
      power task of the power-using bosses
      80163dac  drop sleeping brains, pass the "may search" mark to the next one
      80126584  target module of every brain, then its aim point
      per brain: update all seven modules, then the act of the best one
      801348c0  steering of every brain
      800e7630  late update; active = 2
  update of spawners, squads, triggers
ActiveCharacters_UpdateActivities 8005c960   the running attack, block, walk
ActiveCharacters_Update 8005c9d0             physics, walls, corpses
```

The start index of the think loop moves on by one each frame, so nobody is always first.

### Choosing an enemy

- A soldier knows at most **five** enemies within 5 m, nearest first (8005d87c, `enemy_max` in 8003fa74). He searches this list about once a second (80128ea0).
- If nobody in it suits him he waits for the "may search" mark (in mode 6 the mark lets him search the men in the guard area instead). **Only one brain per frame** has it. It lets him look through the whole level for the nearest enemy (8005d634).
  Height counts heavily: above 4 m difference, height is multiplied by 30.
- An enemy is refused when he is not hostile, on a ladder, not attackable, or crowded: the sum of EFFECTIVE_ATTACKER_NUM of his attackers would reach **twice** his IDEAL_MIN_ATTACKERS.
  A man who is nearer than the farthest attacker may still push in; the one noted as farthest then loses his target (8012b0ac, 8012b22c, 80125968, 800e7694).
- Attackers reconsider at a random interval of 5 to 10 s and prefer enemies with too few attackers (80127bf0). Sooner, from 1 s after choosing, they change to their nearest enemy if he is in front and not more than 1.25 times as far away as the present one.

The attack order sets the mode (`TargetModule.mode`): 1 any enemy, 2 protect the named character, 3 attack the named character, 4 attack a squad, 5 the nearest squad, 6 only enemies inside a guard area.
Kind 0 in the level data becomes 3 with the player as the victim (800344bc). Castor, Pollux (also as a zombie) and Elektra turn "any enemy" into "protect the player" in the same function, and protect him instead of anybody else named, as long as field +0x24 of the order is 0.

### Who may attack when

1. **Seats.** `SetLimit` 800a1650 counts the attackers of a victim:

   | Attackers around him | 0-2 | 3-4 | 5-6 | 7 or more |
   |---|---|---|---|---|
   | melee seats | 1 | 2 | 3 | 4 |

   Difficulty 0: one fewer, but at least 1. Difficulty 3: two more, but not above the number of attackers. A newly reset fighter has 3 until the first count (8009f258).
   *Tried in the game with 23 attackers: 3 seats at difficulty 0, 4 at 2, 6 at 3, 4 at 4, and all of them were taken. More seats alone did not bring more blows (30, 30, 31, 30 in 73 s): MIN_IMPACT_TIME_DIFF, 1.7 s for these soldiers, sets the pace.*
2. **Asking** (801413c0, at most once a second). The soldier must be front man of his slice, or under the script order "attack now". If all seats are taken he waits. Only a type with QUICK_RETALIATE that has just been attacked by this enemy may push somebody out, and then asks at once: he takes the place of the marked front man who has been in his role longest, unless that one has a higher BATTLE_PRIORITY (8013f990).
3. **Giving back** (8013f270). After PREFERED_TIME_IN_MELEE times a random 0.5 to 1.0, and only if the victim has at least as many attackers as seats and another front man of the same or higher BATTLE_PRIORITY can take over (80140e48). The longest waiting time multiplied by BATTLE_PRIORITY wins; men who stand behind the victim count ten times. A priority of 0 is never chosen.
   Without a successor a seat is given up only if there are more attackers than seats, or if PREFERRED_POS_REF is above 10.
4. **Waiting** (80141f68). Between two attacks: ATTACK_INTERVAL_TIME times a random 0.5 to 1.0. If the victim has had no fight for longer than his own interval, the wait shrinks to 0.5 to 1.0 s. A crowd does not leave an idle victim alone.
5. **Choosing** (8014411c, 80143e74). A die roll with ATTACK_PROBABILITY sets the distance he walks to. Then all attacks are scored by distance; a good one is taken at once.
6. **Last check** (801448c0). The blow must land at least MIN_IMPACT_TIME_DIFF away from the latest announced blow on the same victim (a quarter of that if the victim is idle). The victim must not have taken MAX_MULLER_COUNT hits in a row.

A victim who has not been in a fight for his own interval calls all attackers to step in (800a0798, called by 8009fc08). That call can bring in soldiers without a seat.

### Distances

Distance in a slice = own MIN_AGRESSION_DIST (or a value set by the melee module) + 2 x a step for the place number: 0, 1, 1.5, 2, 2, 2.5 ... up to 4.5 m (800a174c). Walls shorten it.

### Block and dodge

- A roll from 0 to 100 (both included, 8007c1dc) must be under BLOCK_SKILL (8012ec84). Against unblockable attackers the roll is doubled. Against a bash it is halved.
- Without BLOCK_WHEN_ATTACK_FROM_BEHIND only attacks from the front count (8012e6ac).
- After a block the next one is possible after 0.5 to 1.0 s, or 0.15 to 0.4 s when BLOCK_SKILL is 80 or more.
- After MULLERED_BLOCK_COUNT hits in a row he always blocks. After more than COUNTERSTRIKE_HIT_COUNT hits on the shield he strikes back (8012f3d0).
- Arrow dodge: ARROW_DODGE_SKILL + 30 for each recent hit, only for arrows from at least 7 m (80131018).

## 4. Numbers and where they come from

### `data/battle.txt`

A text file on the disc with its own explanation at the top. It is read at level start (8016c8c0, 8016e894). Later lines overwrite earlier ones; DUPLICATE_FROM_CHARACTER copies another type at the place where it stands, so write it first.
Two keywords only add: ATTACK_INFO switches flags on and never off, and ATTACK_PROBABILITY 0 also sets the flag "not to be chosen" (2), which a later number does not remove (8016e894).

**There are 24 copies on the disc:** the loose file `data/battle.txt` and one inside each of the 23 level and arena paks. All are identical as shipped.
A file is looked up in the open paks first and on the disc only if no pak has it (8000b0e8). A level load opens the pak of the level, reads `battle.txt`, and closes the pak when it is done (800731bc). So:

- a normal level start uses the **copy in that level's pak**. For a change in the whole game, change all 23;
- the debug menu reloads while a level runs. The pak is closed then, so it reads the **loose file**;
- a hard reload from a checkpoint does not read `battle.txt` again (800731bc).

Every recipe below that names a keyword of `battle.txt` means the copy in the pak of the level (change the loose file too, so that both stay equal).

| Keyword | Unit | Used for |
|---|---|---|
| ATTACK_INTERVAL_TIME | seconds, kept in tenths, max 25.5 | wait between attacks |
| MIN_IMPACT_TIME_DIFF | seconds; 0 or less = no check | spacing of blows on one victim |
| IDEAL_MIN_ATTACKERS | sum of EFFECTIVE_ATTACKER_NUM | half of how much attacker weight may target this type |
| EFFECTIVE_ATTACKER_NUM | count; 0 = does not count | how much this type fills that quota |
| PREFERED_TIME_IN_MELEE | whole seconds, max 255 | length of a melee turn |
| PREFERRED_POS_REF | place number; above 10 = stay out of melee | archers use 12 |
| BATTLE_PRIORITY | higher keeps the seat | |
| SURROUNDING_SKILL | 0 to 50 | stored as 50 minus the value. A new flank is chosen every 2 x (50 - value) + 4 s (80140b84) |
| MELEE_CONSTANTLY | yes/no | a seat without asking (8013ee14) |
| OUTER_MELEE_DIST | metres | inside: walk around the enemy, outside: run. One metre is taken off if it is above 3 (80134670) |
| MIN_AGRESSION_DIST, AGRESSION_DIST_RANGE | metres | distance of the first ring, random extra |
| BLOCK_SKILL, DODGE_SKILL, ARROW_... | percent | see above |
| BLOCK_UP_TIME | seconds | shield stays up 0.5 to 1.0 times this (8012ef50) |
| MISSILE_ROF | seconds between shots, despite its name; at most 12.7 | the wait is random between 0 and this (8012cc24, axe throwers). Kept in tenths and read as a signed byte: 12.8 to 25.5 count as negative = no wait at all |
| ATTACK_SELECTION_NUM_FRAMES | frames, 1 to 8 | **low = decides faster**. Stored as 9 minus the value (8016e894): that many attacks are checked per frame (8014411c). 8 = one per frame, 1 = eight per frame. 9 also gives one, but 10 and more wrap and give eight |

### Constants in the code

| What | Value | Where |
|---|---|---|
| melee seats | table above | 800a1650 |
| seats in memory | 6 | Health +0x48 |
| archer stops shooting / starts again | 2.5 m / 5 m; while he is stopped, a wait after a refused shot does not run down | 8012cac8 |
| own men in the line of fire | shot refused, 1 m to each side | 8012bb0c |
| bosses with MS_POWER: time between power attacks | 8 s | 801e4a54 |
| Crassus: time between calls for the Medusa blast | 5 to 20 s, shorter with less health | 801e0480 |
| Ares: time between special attacks | 25, 30, 0, 20, 15 s by phase; after copies or the dead 20, 20, 0, 15, 10 s | 8025f3dc, 8025f37c |

### Difficulty

One byte at 803a7b14+0x28; a new save starts with 2 (801adb28). The menu writes 1 easy, 2 medium, 3 hard and 4 very hard; 0 can only be set in the debug menu, which uses other names: 0 to 3 are easy, moderate, normal and hard there (800eace0).

| Value | Damage to the player | Damage by the player | Melee seats | Health pickups |
|---|---|---|---|---|
| 0 | x 0.2 | x 2 | -1 | x 2 |
| 1 | x 0.5 | x 1.5 | - | x 1.5 |
| 2 | x 1 | x 1 | - | x 1 |
| 3 | x 1.15 | x 1 | **+2** | x 0.75 |
| 4 | x 1.33 | x 0.9 | - | x 0.5 |

From 8016e634, 800a1650 and 8004c0d0. The test for extra seats is "equal to 3", so value 4 has fewer attackers than value 3. Skills in `battle.txt` do not change with difficulty.

### Decision table: Ares (special module)

Update 8025e158, act 8025d640, choice 8025f860. Control priority 75; otherwise his normal melee module fights. His power bar is refilled every frame (8025f43c).

A new special attack is due when the waiting time is over, or at once after he has lost 600 health since the last one. The waiting time is the first number of the table below at the start and after a fire trail (8025f3dc),
and the second number after copies or after waking the dead (8025f37c). If fewer than two woken helpers live, it is 5 s and then the first number. The player coming nearer than 8 m ends the pause for helpers early. Then:

| Situation | What he does |
|---|---|
| player more than 10 m away | chooses a special attack, table below |
| player nearer than 5 m and Ares at 75 % health or less | breaks free, if the condition below still holds when he acts: throws the player toward the farthest jump place if he stands in front within 3 m and does not roll, else a power jump |
| otherwise | normal melee, looks again every frame |

| Phase | Waiting time, first / second | Attack | Ends (tested only when he chooses an attack) |
|---|---|---|---|
| 0 | 25 / 20 s | wakes the dead | with the next choice: a copy of himself, and phase 1 begins. With two or more helpers alive he waits until he has lost 600 health of his full health |
| 1 | 30 / 20 s | wakes the dead about 30 %, copies about 70 %; always the dead if the last attack was copies or a copy still lives | at 66.6 % health: fire trail, then phase 2 |
| 2 | 0 s | **one** fire trail; its start kills all helpers that still live (8025d7ec) | with the next choice, at once: that start also sets the mark that opens phase 3 |
| 3 | 20 / 15 s | copies 20 %, the dead 43 %, fire trail 37 % | below 20 % health |
| 4 | 15 / 10 s | copies 10 %, the dead 40 %, fire trail 50 % | |

In phases 3 and 4 the dice are thrown a second time if the attack is the same as the last one (8025fad0, 8025fb80; a fire trail with more than 80 is kept).
At any time he also breaks free when the player is within 4 m and Ares is hit too often in a row or has lost 600 health; and he jumps when the player rolls within 4 m (8025f43c). This needs the jump places `<name>_m1` to `_m5` in the level (8025d2e4); a jump goes only to a place more than 20 m away (8025d898).
Awakened helpers at one time: 3, 6, 9 or 12, with more than 70 %, 40 %, 10 % or less health (8025fc38). While they fight, and after a jump that brought him away, he keeps 8 m away until the player comes nearer than that. Dead helpers may drop health for the player: 20 to 100 % by type, 20 % more if he has less than half his health; some types never. Dead archers drop arrows (802600b4).

### Decision table: Sejanus (special module)

Update 8024b6c0, act 8024b3bc, shot 8024b1b0. He has no idle module. The level script steers him with the style words a and b of his attack order.

| Style | What he does |
|---|---|
| a = 6 | sword fight. The special module takes over (100) while his power charge runs, or when it is full, the last attack is 15 s ago and the player is more than 6 m away |
| any other a | magic at all times (priority 100), no sword |
| b = 8 | special module off |
| b = 5 | stops shooting, bombs and volley are ended |
| b = 2 | one shot only, at once |
| b = 3 / 4 | wait between shots halved / doubled; with 3 the first shot comes at once (8024c010) |

The wait is random, 0 to 3 s, for the undead Sejanus 0 to 4 s (8024aa4c). It runs only while his charge is full.

Which shot (8024b1b0):

| Style a | Shot |
|---|---|
| 3 | bomb, only beyond 15 m and if no bomb is in the air |
| 4 | volley |
| 8 | sweeping volley |
| others | nearer than 7 m volley, farther than 40 m bomb, between them one or the other at random; volley if a bomb is still flying |

He **teleports** at once when he stands more than 4 m below the floor of the start or of his last teleport. He also does it, as soon as his charge is ready, when he has lost more health since the last teleport than 2.5 first blows of the **sword**, times the damage factor of the player's present weapon (8024b3bc).
The goal is a random place `<name>_m1` to `_m20`: more than 5 m from himself and 4 m from the player; a second draw asks only for the distance to the player (8024ad28). Without such places he never moves this way.

### Decision table: Minotaur (special module on top of the grab module)

Choice 80241af4, steps 8023f830. Its priority is always 100 at the end of the choice, so his idle, tactical and positional modules never act (a melee module he does not have).

| Step | What he does | Next |
|---|---|---|
| 0 | inside the arena box: go on; outside: only the grab attacks (8018c7e4, step 10). He stays in step 10 until the module is stopped (8023f7fc) | 5 or 10 |
| 5 | from the third charge on (all charges count, the counter never goes back): 25 % a long run through the arena | 1, else 6 |
| 6 | lines up with the player along a wall direction (within 1.5 m). From 7 to 15 m, or farther than the reach, he charges even during the pause; from 15 m to the reach only when it is over; below 7 m only if the player holds a power attack ready. Otherwise the grab module may strike | 7 |
| 7, 8, 9 | the charge; may turn once more along another line | 5 |
| 1 to 4 | the same for a run from wall to wall; it starts only when the pause is over (8023fbc0) | 5 |

After a charge near the player (steps 7 to 9): pause 5 s, and a new reach of 2 to 8 steps of 8 m (80241658). After a long run the pause is 10 s (8023fa14). A blow against the Minotaur ends the pause at once, an arrow does not (80241cd8, 800e6fec, 800e7404).
If he cannot line up for 10 s after the pause, or the player is farther than the reach, he may use the waypoints when he gets stuck (80240d68, 800ecdbc).
Charges run only along the two axes of the world. A new arena must be built square to them.

## 5. To change X, look at Y

1. **More men hit at once:** the table in 800a1650. Up to 6 without other changes; above 6 enlarge `melee[6]` in `include/include/shared/health.h` and the loops in 801413c0, 80140e48, 8014172c and 8013f990.
2. **Faster attacks for one enemy type:** lower ATTACK_INTERVAL_TIME. Lower MIN_IMPACT_TIME_DIFF too, or neighbours still wait for each other.
   *Tried in the game: works, but only with **three** values together. 23 weak grunts round a hero who stands still, blows that hit in 73 s: 30 in the original, 33 with ATTACK_INTERVAL_TIME 1 instead of 5, 31 with MIN_IMPACT_TIME_DIFF 0.2 alone, 48 with both, 81 when MAX_MULLER_COUNT is raised to 50 as well (and MIN_IMPACT_TIME_DIFF 0).*
3. **Bigger crowd around the player:** raise IDEAL_MIN_ATTACKERS of THE_SPARTAN. The shipped 20 allows attackers with a sum of 40 in EFFECTIVE_ATTACKER_NUM: 40 common soldiers (1 each), fewer heavy ones. Values of the weapon forms (THE_SPARTAN_USING_...) are not used for this: the record is chosen by character type (8009f538).
   *Tried in the game: works. With 20 all 23 enemies of the arena crowded round the hero, with 3 only 7 (twice the value plus one). 40 changes nothing if there are no more enemies. The number of blows stayed the same.*
4. **An elite that never waits for a turn:** MELEE_CONSTANTLY YES.
   *Tried in the game: works, they fight without a seat (0 or 1 of 4 seats taken). But the hero is not hit more often (32 blows instead of 30), because MIN_IMPACT_TIME_DIFF still spaces the blows. Lower that value too.*
5. **A new enemy from known parts:** give an existing type another COMBAT_MODULE_SET. Its model needs the animations: attacks without a clip are skipped (800e8bf0), a block module without shield clips is untested.
6. **A new brain:** write a class like the ones in `include/match/combat_module.h` (update and act handler, priority), add a kind to the switch in 800e55f4 and a keyword to the constant table in 8016d204. Keep each set below 0x81c bytes or enlarge the block: 800e55f4 stops the game otherwise.
7. **Extra hard mode:** in 800a1650 test for 3 **or 4**; damage factors are in 8016e634.
8. **Archers keep more distance:** the two limits in 8012cac8 are squared metres (6.25 and 25).
9. **Soldiers notice enemies earlier:** the 5 m circle is in 8005d27c, the list of five in 8003fa74. For idle guards see `Character_AlertIdleEnemies` 80055e64.
10. **An ally who guards the player:** attack order kind 2 with the player as the named character; search radius 12 m in 801283a0.
11. **Two players:** many tests ask "is it the player", either by `char_type == 0` or by the player pointer at 80478578 (`sda_m7708` in the sources). Start with 8012ab24, 80125968, 801283a0 and 8004c0d0.
12. **Bosses less fond of pickups:** 801e441c picks them. While they gain health, 801e4a54 adds twice the gain on top.
13. **A boss with another rhythm:** the phase times of Ares in 8025f3dc and 8025f37c, his odds in 8025fa68, 8025fad0, 8025fb80; Sejanus mostly through his attack orders in the level.
14. **Test values quickly:** changing the difficulty in the debug menu, or its entry for the battle data, reloads the **loose** `data/battle.txt` and applies it to living soldiers (800eace0, 8005c908). The next level load takes the copy in the pak again, so put the final values there.

## 6. Limits

| Limit | Value | What happens |
|---|---|---|
| Message ring | 10 | a full ring prints a message and then **writes through a null pointer**. On a PC this is a crash; test the result of the post functions |
| Melee seats | 6 | extra attackers are not entered in the list |
| Slices, places per slice | 8, 15 | later men get "no place" (16) and stand far out (800a13dc) |
| Module memory | 0x81c bytes per soldier with everything else in it | allocation returns null; a set that is too large stops the game at the first brain (800e55f4) |
| Whole-level enemy search | one brain per frame | the mark goes round the list; with 240 active fighters a lonely man can wait about 240 frames, 4 to 5 s |
| Users of the power bar | 5 besides the player | the sixth writes through a null pointer (80044474) |
| Power task | **one** global object, 803cc540 | two bosses with MS_POWER, MS_CRASSUS or MS_ARES at the same time share it (inferred: they disturb each other). Each copy of Ares writes to it when it is made (8025d2e4) |
| Character types in `battle.txt` | 85 | table size |
| Attack kinds per weapon | 10 (clips 0x31 to 0x3A) | attack table. An attack without an impact text in its clip is never chosen (800e8bf0). Damage values exist for 57 attacks |

## 7. Open questions

- `battle_mode_a` and `battle_mode_b` of the attack order (words 31 and 32) are fighting styles, used by 36 of 16,541 orders, mostly for bosses. b 2: one attack, then stop. b 3 halves the interval, b 4 doubles it and halves blocking,
  b 5 stops attacks, b 6 stops blocking, b 7 and 8 remove the wait, and nobody blocks an attacker with b 8 (80142460, 8012ec84, 8012e6ac). a 1: stand still, a 2: attack from the nearest side (80137688, 80137a28); a 3, 4, 6 and 8 belong to Sejanus, see section 4.
  Whether b uses the BattleMode names of `battle.txt` is not proven.
- What COMMANDER_LEVEL does beyond the taunts (80131ab4) was not found.
- Some timers of Sejanus' charge were not followed.
