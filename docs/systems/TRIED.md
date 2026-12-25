# Recipes tried in the running game

The recipes in these guides were written from the source. This page says which of them were then tried, and what happened.

**How.** The tests ran on 25 December 2026 in the PC port, without a window and mostly without a picture. The mod kit changed a copy of the game data; the original ran beside it. Results were read from memory pictures, from a log of all triggers, and from the hero's state in every step. The port runs the same game code as the disc at 60 steps per second, but it is not the console: speed, memory and the look of things were **not** tested here.

- "Works" means that the described effect was seen in the running game.
- "The values arrive" means that the changed number was found in memory in the right place. The effect on the picture or sound was not judged.
- "Blows" are hits on a hero who stands still for 73 s among 23 weak Roman soldiers in the Roman arena, difficulty 2. One run each, so a difference of one or two blows means nothing.

### Does not work, or not as the guide said

| Guide | Recipe or claim | What was changed | Original | Changed | Result |
|---|---|---|---|---|---|
| activities.md 1 | ATTACK_SPEED makes attacks faster | 2.0 for ROMAN_GRUNT_WEAK | 30 blows | 21 blows | **the opposite**: fewer blows; reason not searched |
| ai.md 2 | ATTACK_INTERVAL_TIME alone | 1.0 instead of 5 | 30 blows | 33 | hardly any effect |
| ai.md 2 | MIN_IMPACT_TIME_DIFF alone | 0.2 instead of 1.7 | 30 | 31 | hardly any effect |
| ai.md 2 | both together | 1.0 and 0.2 | 30 | 48 | works |
| ai.md 2 | and MAX_MULLER_COUNT | 1.0, 0 and 50 | 30 | 81 | works |
| ai.md, seats | more seats mean more blows | difficulty 3 | 4 seats, 30 blows | 6 seats, 31 blows | seats yes, blows no |
| ai.md 4 | MELEE_CONSTANTLY | YES | 30 | 32 | they fight without a seat, but hit no more often |
| player.md 2, level_files.md 10 | all weapons in every level | SPEAR, AXE, TWIN_SWORDS 2 in level 1 | loads | **stops while loading** | the models must be in the pack |
| player.md 2 | another look of the hero | SPARTAN_DISPLAY 3 in level 1 | loads | **stops while loading** | the same |
| camera.md 10 | a shot ends by its time and play comes back | mode 1 shot with an end time | - | stayed at the shot | **wrong, corrected**: it needs a mode 5 camera as its target |
| camera.md 10 | the same with a mode 5 target | target 1038 in the arena | - | back after 2 s | works |
| characters.md 13, spawning_and_limits.md 9 | corpses stay longer | 15 s to 3 and 30 s | - | same battle | the time counts only when bodies run out |
| main_loop.md 4, original_faults.md 7 | spawner delay counts frames | read at 80269904 | - | - | **wrong, corrected**: seconds, converted at load |

### Works

| Guide | Recipe or claim | What was changed | Original | Changed | Result |
|---|---|---|---|---|---|
| characters.md 1 | more health | MAX_HEALTH 77 | 30 | 77 in all 44 soldiers | works |
| characters.md 2 | hits harder | WEAPON_DAMAGE 25 | 10 per blow | 25 per blow | works |
| characters.md | table of difficulty 0 to 4 | difficulty written before a level change | 2 | 0, 1, 3, 4 | all five rows right |
| characters.md 5 | bigger body | CHARACTER_SCALE 1.5 FALSE | 30 blows | 30 blows | loads and plays |
| characters.md 6 | cannot die, one spawn point | battle mode 2 and 1 there | mode 0 | modes 3 and 8 | the values arrive |
| characters.md 8 | other drops, 20 % | RAGE_SMALL 20 % | power only | some of the item | works |
| characters.md 8 | no drops at all | PICKUP_TYPE_NOTHING 100 % | power pickups | nearly none | works |
| activities.md 7 | an attack that throws | IMPACT_IN_AIR DENY_REMAP | he flinches | he flies at every blow | works |
| ai.md | seats per difficulty | difficulty 0, 2, 3, 4 | 4 | 3, 4, 6, 4 | right |
| ai.md 3 | crowd round the hero | IDEAL_MIN_ATTACKERS 3 and 40 | 23 of 23 | 7 and 23 | works, twice the value plus one |
| characters.md | blows from behind | RUMP_VULNERABILITY 3 for the hero | 30 x 10 | 15 x 10, 15 x 30 | works |
| spawning_and_limits.md, spawners | kinds 0, 1, 2 at the start | word 17 | - | all, one batch, none | right |
| spawning_and_limits.md | burst spawner | 4 tries, 1 s apart | - | 4 men in 4 s | right |
| spawning_and_limits.md 4 | faster reinforcements | delay 2.0; delay 1.0 with batch 2 | - | 1 man per 120 steps; 2 after 60 | exact |
| spawning_and_limits.md 5 | endless battle | total 3 and 0 | - | stops after 3; goes on | works |
| spawning_and_limits.md 10 | LIMITER | 2 for one side | - | 2 of 4 places used | works |
| spawning_and_limits.md 10 | live limit of a checkpoint | 16, 10 kept free | 26 men | 16 men | works; first batch and burst ignore it |
| spawning_and_limits.md 7, entities 2 | group against point type | group 3, points 5 | - | type 3 | the group wins |
| spawning_and_limits.md 2 | larger pool | 170 bodies in level 1 | 160 | 170 | works |
| entities.md 3 | side of a spawn point | side 2 | 4 | 2 | works |
| entities.md 5 | conditions 0 to 4, leaving, delay, pause | nine areas | - | each fired for the right ones | works |
| entities.md, table | explosion | 100 damage, radius 10 m, 4 distances | - | 90, 52, 13, 0 | works, falls with distance |
| entities.md, table | timer once and repeated | 1 s and 2 s | - | right to the step | works |
| entities.md, table | MULTIMANAGER delays | 2 to 14 s | - | right to the step | works |
| level_files.md 3 to 6 | add entities, names, lists; bodies | up to 80 new entities | - | all took part | works |
| camera.md 1 | nearest and farthest distance | 9 and 25 | 6.05 and 14 m | 9.0 and 25.0 m | works |
| camera.md 2 | steeper view | 60 degrees | 3.7 / 7.7 m high | 6.6 / 13.5 m | works |
| camera.md 2 | lowest height | 3 | -0.25 m | 3.0 m | works |
| camera.md 9 | new fixed camera | type 3, mode 1, 60 degrees | - | blend 1 s, exact place | works |
| player.md 1 | stronger start | CHARACTER_PROG 3 in level 1 | 133 / 100 | 399 / 300 | works |
| player.md 3 | power points | 9 and 10 points | 200 | 200 and 300 | the rule is right |
| player.md 8 | rage: time and slow motion | pickup | - | 30 s, 0.3 of normal | right |
| player.md | pickup times and strength | pickups through triggers | - | 20 s, 30 s, damage factor + 1 | right |
| main_loop.md 2 | start in a level | sections.txt | menus | level 1, checkpoint 20 | works |
| main_loop.md 11 | automatic pause | 120 to 10 s | no pause | paused after 10 s | works |
| rendering.md 4 | sun, ambient, fog | type 85 record | 130 130 110 | 10 20 30 | the values arrive |
| sound.md 2, 12 | MISC.TXT | effects 0.5, ear 0.75, 6 nodes | 0.7, 0.25, 4 | 0.5, 0.75, 6 | the values arrive |
| effects.md | mode of an emitter | word corrected in 4 files | mode 1 | mode 2 | works |
| characters.md 6 | a whole type that cannot die | DEFAULT_BATTLE_MODE INVINCIBLE | 23 kills in 2,000 steps | 0 kills, all 23 alive with 1 health | works |
| activities.md 8 | immune to being thrown | IMPACT_LEVEL IMPACT_IN_AIR IMPACT_LEVEL_2 for the hero, against throwing blows | he flies | he only flinches | works |
| player.md 2, level_files.md 10 | all weapons, with the models of level 6 added to the pack | 12 files | stops while loading | loads and runs, all weapons count as owned | works; not used in a fight |
| squads_and_orders.md 4, 5 | a squad step ends when all members report | word 15 set in all three orders; missing in one | - | ended with the 2 s order; never ended | right |
| squads_and_orders.md 6 | traitor | ACT_CHANGE_ALLIANCE | side 4 | side 2 | works |
| effects.md 1 | more of an effect at once | samples 333 in level 1 | pool of 100 | pool of 333 | works |
| rendering.md 1 | limits of the five meshes | four constants to 1e6 | 64, 144, 484, 1296 | 1e6 in all loaded types | the values arrive |
| sound.md 7 | other music | four pieces, priority 1000, 1000, 2200, 1100 | - | each replaced the one before; 1100 did not replace 2200 | right |

### The faults of the original

Details stand at each entry of [original_faults.md](original_faults.md).

| No. | Fault | Seen? |
|---|---|---|
| 1 | dead zone of the stick | yes: still at 0.52, walks at 0.59, runs from 0.875 |
| 2 | lines are cut off | half: the stored priority is 0; no line was cut off in 21 s |
| 3 | end of the rage ends the damage pickup | yes: with 30.5 s left |
| 4 | power points only count when full | yes: 9 points give nothing |
| 5 | vanishing characters near the camera | yes, but only with the camera pulled near: 13 of 14 cases |
| 6 | combo score is carried on | yes: up to 675 points |
| 7 | frames instead of seconds at 50 Hz | not tried; the part about spawners was wrong and is taken out |
| 8 | range of a thrown attack | yes, 9.0 m in memory; Elektra not looked at |
| 9 | a word spelled in two ways | yes: 19 of 19 emitters in the wrong mode, 4 change when corrected |
| 10 | interrupted throw | not tried |

### Not tried

- Everything that changes program code or a number written inside an instruction (limits such as 5, 10, 24 or 40, new orders, new moves). The port has no way for that without changing the port itself. Only numbers that lie as constants in `main.dol` could be changed.
- Everything that only the eye or ear can judge: shadows, glow, trails, loudness, music.
- The recipes for the menus and the memory card.

### Tried without a clear result

- squads_and_orders.md 7 (sides 6 and 10 fight each other) and entities.md 6 (something after N deaths): two groups of added soldiers stood still in the test and did not fight. The likely cause is the test's own orders, so it proves nothing about the recipes.
- characters.md 8, 0 per cent: none of 87 victims dropped the item, too few to see one in a hundred.

### If you repeat this

- The game reads `battle.txt` from the copy **inside the level's pack** (from the source; the tests changed it in all packs).
- Add `IMPACT_IN_AIR` and similar words with one space between them. The mod kit of that day wrote them without a space when the line had fewer words before.
- One run is one sample. Compare against the original with the same start.
