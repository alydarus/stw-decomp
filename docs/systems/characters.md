# Characters: soldiers, monsters, the hero

Read from the decompiled source, 2026-12-25. Numbers in brackets such as (8004b050) are code addresses; the source file begins with the
same number (`src/game/<range>/8004b050_...`). **Inferred** marks what was concluded and not read directly. Nothing here was tested in a running game.
Related: [activities.md](activities.md) (moves, attacks, reactions), [player.md](player.md) (pad, weapons, power, experience, save).

## 1. What the system does

Every fighter in a level is the same kind of object: the hero, a Roman soldier, a civilian, a hydra head. The level creates a fixed number of these
objects once, while loading. They are never allocated again during play. When a soldier should appear, a free object is taken, dressed up as the wanted type
and put on the map. When he dies the object lies around as a corpse, and later it is used again for somebody else.

What makes a type different comes from five places:

1. a row of fight values (health, mass, skills, yes/no switches), read from the text file `data/battle.txt`;
2. a row of damage values, one for each attack, from the same file;
3. a list of animations, stored in the program itself;
4. a drawing class with models and textures, chosen in code;
5. a set of AI modules, chosen by one keyword in `battle.txt`.

Damage is a chain of small decisions: may this one be hurt at all, does he block, how much damage, does he die, which reaction does he play. Health
is a whole number. At 0 the fighter is dead, gets a "death" order, falls, drops items, tells the script that he is gone, and becomes a corpse.

## 2. Main objects

### 2.1 Character (0xEA0 bytes, `include/include/shared/character.h`)

| Offset | Part | What it is for |
|---|---|---|
| +0x14, +0x24, +0x50, +0x54 | position, velocity, heading (radians), size factor | |
| +0xBC | PlayerProgress | hero only, see player.md |
| +0xC0 | PowerState | power bar; the hero and a few bosses |
| +0xC4 | type number | 0 = the hero; list in `include/include/game_enums.h` |
| +0xE0 | animation player | clip, time, speed, bones |
| +0x232 | alliance group | who is hostile to whom (table 8038CA98) |
| +0x233 .. +0x23B, +0x5D0, +0x5D1 | switches | dead, airborne, lying, blocking, invulnerable ... |
| +0x24C | activity slot, 0x80 bytes | what the body does right now |
| +0x30C | state byte | see below |
| +0x310 | Health, 0x140 bytes | health, shield, hit counters, ring of attackers around him |
| +0x450 | path follower | |
| +0x53C .. +0x560 | orders | what he has been told to do; the "death" order waits at +0x544 |
| +0x548 | combat manager | the AI modules |
| +0x570 / +0x588 | lists of neighbours / enemies | room for 15 / 5, for the hero 50 / 50 (8003fa74, 8004029c) |
| +0x5F4 | weapon number | |
| +0x620 | small memory pool, 0x81C bytes | orders, combat manager and AI modules of this character |

State byte +0x30C, set by the constructors of the activities and cleared when an activity ends (80022bbc):
0x80 being hit, 0x40 attacking, 0x20 rolling or dodging, 0x10 guarding or bashing, 0x08 moving, 0x04 idle or scripted, 0x02 busy (ladder, getting up, held).

### 2.2 Life cycle

```
level loading                                    once
  8005b5ac  one drawing class per type that occurs in the level
  8005af3c  array of N characters (N is in the level file), free list, hero = number 0
        |
        v
  +-> free ---- 8005bf10 Activate ----> 80044474 Spawn ----> alive
  |             takes a free object       start values,        |  hp reaches 0
  |             or the oldest corpse      orders, AI           v
  |                                                         8004669c Kill
  |                                                         death order: 80206690 enter, 80206254 every frame
  |                                                            |
  +---- 800456fc Deactivate <---- 8005c9d0 clean-up <---- 8005c25c corpse list
```

- **Activate** (8005bf10) takes an object from the free list. If living plus corpses already reach the limit, it takes the first corpse instead, if there is one.
- **AttachToKind** (8004423c) sets the type number, bones, size factor, radius, height and weapon volume.
- **Spawn** (80044474) sets position and heading, clears the switches, loads health (8009f224 -> 8009f404), creates the orders, the combat manager (only if the type
  has a module set) and, for the hero and some bosses, the power bar. It also applies what the spawn point in the level says: alliance group, "invincible", battle mode.
- **Deactivate** (800456fc) undoes all of that: AI, orders, squad, path and power bar are given back.
- **Revive** (80046410) brings a dead character back in place. The get-up activity calls it (800b212c), zombies use it.

### 2.3 Health (Character +0x310, `include/include/shared/health.h`)

Reset by 8009f258. Start values by 8009f404: health = `MAX_HEALTH`, shield = `MAX_SHIELD_STRENGTH`, mode = `DEFAULT_BATTLE_MODE`.

| Mode | Keyword | Effect found in code |
|---|---|---|
| 0 | NORMAL | - |
| 1 | SPARRING_PARTNER | no test for it found |
| 2 | SUPERMAN | melee hits are ignored completely (8004b050); no damage |
| 3 | INVINCIBLE | loses no health, but still reacts to hits (8004b050, 800a2064) |
| 4 | PCP_ADDICT | loses health, but plays no hit reaction (8004b050) |
| 5 | DAMAGE_MAGNET | block skill is treated as 5 (8012e6ac and neighbours) |
| 6 | DEADMAN | every damage call kills, whatever the amount; a normal block does not work (800a2064, 8004a71c) |
| 7 | SURVIVOR | health never goes below 1 |
| 8 | VIP | only damage by the hero counts; without an attacker, only if the hero was the last attacker |

### 2.4 Types and drawing classes

The type numbers and their names are in a keyword table in the program (8016d204). 8005b5ac chooses the drawing class: own classes exist for the hero, hydra, cyclops, Medusa's
snakes, Ladon, Ares, Crassus, Nemesis, Beowulf, Talos, the Minotaur, stone and dummy bodies; a few allies and bosses use a "single character" class;
**everything else, also a number the code does not mention, uses the general class** (DefaultKind), which can draw any number of characters of that type.
All classes start from a body 0.5 m wide and 1.86 m high (8008e79c); the general class makes the three Gigantes types 1.0 m wide and 3.3 m high (80093b04).

## 3. Order of calls within a frame

From Level_Update (80073830). Steps 3 to 8 are skipped while the game is paused; pads and poses go on.

1. pads are read (8007d1e4);
2. poses: bone matrices of every character (drawing class -> 800471f0 -> 8007abfc);
3. neighbours: sort by x, find neighbours and enemies (8005d074), push overlapping characters apart (8005d9f4);
4. flying missiles (Projectiles_Update);
5. EntityManager_Update (800670c0): queued script events, then **think** for every character (8005c81c -> 80043dc8 -> current order), then all combat managers, then script tasks;
6. burning (Burns_Update), area attacks (AreaAttack_Update);
7. **activity update** of every character (8005c960): attacks test their hits here;
8. 8005c9d0: remove old corpses; then for every living character: move by animation and velocity (8005cc1c -> 80040bec), collide with the world (8005cd48 -> 80041ecc),
   and finish (8005ce28 -> 800430e8): falling, attacker ring and timers (8009fc08), trigger zones; for the hero also 80055648.

So a hit tested in step 7 uses the bones from step 2 of the same frame. The time step is fixed at 1/60 s or 1/50 s (80072fc8), multiplied by the slow-motion factor.

### A melee hit, step by step (8004b050)

1. Target dead, in mode 2, specially protected (+0x5D0, 0x10), or **rolling/dodging: no hit**.
2. If one of the two has a running lightning effect (spear, see player.md) the hit is turned around or burns the other.
3. Damage, impact and "deny remap" come from the damage table: row = fight table number of the attacker's bone set, column = attack clip (8004c1e0).
   Hero: times the weapon factor. Finishing moves (clips 0x40, 0x4B): damage = all remaining health.
4. From behind: times `RUMP_VULNERABILITY`, but only if that is above 1.
5. Difficulty factor (8004c0d0). Damage dealt by the hero of 4000 or more is not scaled.
6. Blocking and attacked from the front: block test (8004a71c), see activities.md. If blocked, stop here.
7. Will he die? (80046670 calculates without changing anything.) Sounds, health bar and score follow.
8. Choose the reaction: airborne -> thrown through the air; otherwise the victim's own `IMPACT_LEVEL` table may replace the impact, unless the attack says `DENY_REMAP`.
9. Apply the damage (800468e0 -> 800a2064), blood (80050680), start the reaction (800525c0).

Other sources of damage have their own functions: missiles 8004c5d8, blasts 8004e974, charges 8004dedc, throws 8004e868, fire 8004f044, burning 8004f294, falls 8004f4b8, shield bash 8004d66c.

### Death

1. 800468e0 sees health 0 and calls Kill (8004669c): dead flag, score for the hero if he did it, body moves to alliance group 0x13, living count of the type goes down.
2. The current order is replaced by the death order. The class was chosen at spawn (800405b0): zombie, explosive, Gigantes, Sejanus, priest or normal.
3. The death order stops the AI and frees path and squad place (80206690), then every frame (80206254) waits until the body no longer moves and drops the items (80046b34).
4. Once the body lies on the ground and 2.0 s have passed, the spawn point is told (802064a0). If the man came from a spawner, it puts the body on the corpse list (8005c25c). Men who came with their group keep their body in use (801724d8, see spawning_and_limits.md).
5. A corpse is removed after 15 s at the earliest, only if fewer than 10 places are free, and **not while it is visible** (+0x233, 0x04); one goes per frame while places are still short, otherwise up to 6.
   A switch (+0x23A, 0x08) removes it at once, whatever its age. A new spawn may take it earlier (8005c9d0, 8005bf10).

## 4. Numbers you can change

### 4.1 `data/battle.txt`

A plain text file. **It exists many times:** once loose on the disc and once more inside every level and arena pak, as `BATTLE.TXT`. All copies in the shipped game are identical.
Loaded by 8016d204 on every full level load, and by the debug menu entries that reload battle data or change the difficulty (800eace0).
The file opener searches the open paks first and the disc only afterwards (8000b0e8), and the level's pak is open during loading (800731bc). So a normal level load reads the copy **in the pak**.
To change a value, change that copy in each level's pak, or take it out of the paks so that the loose file is found. After loading the level pak is closed; the debug menu then finds the loose file (inferred from the same code).
A restart that keeps the level in memory does not read it again (800731bc). Rows: 0x84 bytes at 803C2E54. Parser: 8016e894.

| Keyword | Unit | Meaning, and where it is used |
|---|---|---|
| `MAX_HEALTH` | points, signed 16 bit | 8009f404. The entry of the hero is overwritten by his progress (800a22cc) |
| `MAX_SHIELD_STRENGTH`, `BREAKABLE_SHIELD` | points, yes/no | 8004a71c |
| `MASS` | - | launch speed (800aedc0), knock-back (80052c30), pushing (8005db14) |
| `RUMP_VULNERABILITY` | factor | damage from behind; no effect at 1 or below |
| `LOCOMOTION_SPEED`, `ATTACK_SPEED` | factor on clip speed | walking and attacks. The hero's walking value is replaced while he walks (8002e118) |
| `Z_TARGET_SPEED` | m/s | guarded steps and dodges |
| `TARGET_ANGULAR_VELOCITY` | radians per second | turning in the ready stance (8000eef8) |
| `MISSILE_DAMAGE` | points | arrow or axe thrown by this type |
| `MISSILE_DEFENCE` | per cent taken off | 8004c5d8 |
| `HEAD_SHOT_FATAL`, `ARROWS_PASS_THROUGH` | yes/no | 8004c5d8 |
| `EXPERIENCE` | - | score for the kill, 100 points each before the grade factor (800585ec) |
| `DEATH_DROP_PICKUP` | item, per cent, count | 80046b34. The dice go from 0 to 100 inclusive, so 0 % still drops about once in 100. `PICKUP_TYPE_NOTHING` with 100 % (also the default when the number is missing) = really nothing; with less than 100 % the hero's line and the extra health below are still tried |
| `IMPACT_LEVEL a b` | - | this type plays reaction b when hit with a (a = 0 to 8) |
| `UNINTERRUPTIBLE_ATTACKS`, `UNBLOCKABLE_ATTACKS`, `EXPLOSIVE`, `CAN_BE_GIBBED` | - | attacks, death |
| `CHARACTER_SCALE x TRUE/FALSE` | factor | TRUE adds a random +-5 % to each one (8008e874) |
| `COMBAT_MODULE_SET` | name | which AI modules he gets (800e55f4) |
| `WEAPON_DAMAGE attack = n [impact] [remap]` | points | damage table 80351CA8, see activities.md |

Stored in a changed form: `ATTACK_INTERVAL_TIME` and `MISSILE_ROF` in tenths of a second, one byte (MISSILE_ROF is read with a sign, so above 12.7 s the wait disappears); `BLOCK_DANGER_RANGE` squared; `SURROUNDING_SKILL` as 50 minus the value;
`ATTACK_SELECTION_NUM_FRAMES` as 9 minus the value, kept between 1 and 8 (10 and more wrap to 8).

Traps in this file:

- `DUPLICATE_FROM_CHARACTER` copies the row of the other type **as it is at that moment**. The other section must stand above. It does not copy attacks; that is `DUPLICATE_ATTACKS_FROM_CHARACTER`.
- `DUPLICATE_IMPACTS_FROM_CHARACTER` does nothing: the code copies the row onto itself and never reads the name (8016e894).
- `ARMOUR_VALUE` is stored but nothing reads it (search over all sources). `MASS_RECIPROCAL`, `MULTIPLE_ATTACKER_INTERVAL_TIME_FACTOR` are known words that the parser skips.
- A `CHARACTER` name that is not in the program's table is **not** refused. The search returns 65535, and the values are written about 8 MB behind the table
  (8016c8c0; result inferred). The shipped file avoids this by putting such sections inside `COMMENT_BLOCK`.
- The table is not cleared before reading. A type without a section keeps what was there: zeros after start-up, so 0 health and no AI.
- In the global section `VERSION` must be 7, but it is only checked when the file ends inside that section (8016d2f0).

### 4.2 Difficulty (8016e634, chosen in the front end, stored in the save)

| Level | Damage by the hero | Damage to the hero | Health pickups | Pickup health limit |
|---|---|---|---|---|
| 0 easy | x 2.0 | x 0.2 | x 2 | x 1.333 |
| 1 moderate | x 1.5 | x 0.5 | x 1.5 | x 1.333 |
| 2 normal | x 1 | x 1 | x 1 | x 1 |
| 3 hard | x 1 | x 1.15 | x 0.75 | x 0.75 |
| 4 | x 0.9 | x 1.33 | x 0.5 | 0 |

*Tried in the game: all five rows were read from memory after a level change with each value, and they are right.* The names of 0 to 3 are those of the debug menu (800eace0). The game's own menu writes 1 easy, 2 medium, 3 hard, 4 very hard when a game is started (see [menus_text_save.md](menus_text_save.md)). The limit is `MAX_HEALTH_FOR_PICKUPS`: below it, a kill can drop extra health (80046b34), except from a victim whose own line is `PICKUP_TYPE_NOTHING` with 100 %. Level 0 lets one fewer attacker fight
hand to hand at the same time, level 3 up to two more (800a1650).

### 4.3 Constants in code

| Number | Where |
|---|---|
| gravity 30 m/s2 | 80044474 |
| fall damage: none below a 6 m drop, all health from 12 m, linear in the landing speed between | 80049e88, 8004f4b8 (metres calculated from the speeds) |
| knocked-out body falling faster than twice the deadly speed dies in the air | 800af5b0 |
| corpse: 15 s, 10 places kept free, 2 s until the script is told | 8005c9d0, 8005af3c, 802064a0 |
| power bars of bosses: Nemesis 200, Ares 300, others 100 | 80044474 |
| melee attackers allowed at once: 1, 2, 3 or 4 by the number of opponents | 800a1650 |
| hit spheres of the bones | set with the bone set: `hitbox_cfg` in `skeleton_generated.h`; tested in 80047eac |

## 5. To change X, look at Y

1. **More health for one enemy:** `MAX_HEALTH` in his section of `battle.txt`, in the copy inside the level's pak (section 4.1). Highest value 32767.
   *Tried in the game: works (77 instead of 30 in every soldier of the type).*
2. **Enemy hits harder:** `WEAPON_DAMAGE` lines of his section; for archers `MISSILE_DAMAGE`.
   *Tried in the game: works exactly: 25 instead of 10 taken from the hero with each blow at difficulty 2.*
3. **Enemy that cannot be blocked:** `UNBLOCKABLE_ATTACKS`: `WITH_FULL_DAMAGE`, `WITH_PARTIAL_DAMAGE` (half) or `WITH_NO_DAMAGE` (reaction only).
4. **Enemy that does not flinch:** `UNINTERRUPTIBLE_ATTACKS`, or `DEFAULT_BATTLE_MODE PCP_ADDICT` for never.
5. **Bigger or smaller body:** `CHARACTER_SCALE`. Attack reach and hit spheres grow with it.
   *Tried in the game: 1.5 with FALSE loads and plays; the soldiers still reach and hit the hero as often as before.*
6. **Ally who cannot die:** `DEFAULT_BATTLE_MODE INVINCIBLE` for the whole type, or the battle mode of the single spawn point (80044474: 1 = VIP, 2 = invincible).
   *Tried in the game: the values arrive: for the whole type it works, a hero who killed 23 men in the original killed none. For single spawn points the values arrive: 2 became battle mode 3, 1 became mode 8.*
7. **Change sides:** alliance group of the spawn point. If it is 0, the type decides (800ab310). Later in the level: 80048ac4.
8. **Other drops:** `DEATH_DROP_PICKUP`. The hero's own line is dropped in addition by everybody he kills, except by victims whose line is `PICKUP_TYPE_NOTHING` with 100 % (80046b34).
   *Tried in the game: works. 20 % of a chosen item gave a few of them; with `PICKUP_TYPE_NOTHING` 100 % the power pickups of the hero's line stopped as well.*
9. **Another difficulty curve:** 8016e634.
10. **Other AI for an existing soldier:** `COMBAT_MODULE_SET`. His animations must fit; the module pool must be big enough (section 6).
11. **A new enemy without new art:** a type number needs a section in `battle.txt`, an animation list (table 80336FC8, read by 8003b2c8), a model folder (table 80318280, 64 bytes per type, plus the
    file name at 803197C0, read by 80093b04) and a group (800ab310). `ROMAN_GRUNT_ELITE` (61) has all four, but its section is inside a comment block and its model folder is **not on the disc**
    (checked in the name lists of all paks). Point its folder entry at the normal grunt's, write the section, and place it in a level whose pak contains that folder. Not tested.
12. **A completely new type number:** 19, 54, 59, 62 and others are empty. Besides the four things above add a name to the table in 8016d204 and entries in 8005a91c (weapon) and 8004639c / 8004632c
    (type flags and class). The drawing class falls back to the general one.
13. **More corpses, longer:** the 15 s in 8005c9d0 and the 10 in 8005af3c; they use up places in the character array. Visible corpses stay anyway.
   *Tried in the game: the 15 s make no difference as long as 10 places are free. An arena with 160 bodies ran exactly alike with 15 and 30 s, and with 3 s as far as compared (55 s, up to 23 corpses). Up to 34 corpses lay there. More room (level header) is what keeps them.*
14. **No friendly fire by arrows:** `SUSCEPTIBLE_TO_FRIENDLY_PROJECTILES NO`.
15. **Rules for every melee hit** (critical hits, armour, co-op rules): 8004b050 after step 5, when the damage is final. `ARMOUR_VALUE` is free to use: it is already read into byte +0x6B of the row.
16. **Immune while rolling, or not:** first test on +0x30C in 8004b050; the same bit is tested for charges (8004dedc) and fire (8004f044).

## 6. Limits

| Limit | Value | What happens beyond it |
|---|---|---|
| Characters in a level | level file, at most 170 | the neighbour table (0x4000 bytes at 80361D40, 0x60 for each body) is written over its end (8005d27c). Next wall is 255 (8-bit numbers in 8005d27c) |
| Types in one level | 32 | array in the character manager, not checked (8005b5ac) |
| Rows of fight values | 87 (0x57) | the global values follow directly at +0x2CDC |
| Rows of the damage and attack tables | 85 (0x55) | the parser skips attack lines for higher numbers |
| Attacks in the damage table | 57, clips 0x31 to 0x69 | |
| Attacks the AI can choose from | 10, clips 0x31 to 0x3A | |
| Memory pool per character | 0x81C bytes | an error is printed and the allocation returns nothing; most callers do not check it |
| Power bars | 1 for the hero (also shared by any second hero), 5 for others | the sixth writes through a null pointer (80044474) |
| Health, damage | signed 16 bit | |
| `EXPERIENCE`, pickup values, times in tenths | 8 bit | wraps |

Making the Character object itself bigger: its size is written as a number in many private copies of the structure. Changing `shared/character.h` alone is not enough.

## 7. Open questions

- What battle mode 1 (sparring partner) was for.
- Meaning of the type flags (+0xB4) and type class (+0xB8): the values per type are known (8004639c, 8004632c), the use of each bit was not followed.
- Several bits in +0x239 to +0x23B and +0x5D1 have no name yet.
- How the game reacts when a named type without animations is placed.
