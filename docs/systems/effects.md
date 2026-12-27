# Effects: particles, sprites, projectiles, weapon trails

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
"Inferred" marks a conclusion that the code suggests but does not prove. Units: metres, seconds, colours 0 to 255.

## 1. What the system does

An effect such as an explosion is a bundle: a cloud of dust, a flash, sparks, a ring on the ground, a light, a sound, a shake. Different parts of the program
own these pieces. There are two layers:

- the **upper layer** (EffectsManager) knows things of the game: "a burning character", "a zombie that rises", "a blood pool". It has its own small pools,
  moves models, and starts pieces of the lower layer.
- the **lower layer** (SpriteEffectsManager) knows only pictures: 28 kinds of moving quads. It has one pool per kind.

All pools are made when the level is loaded. Their sizes come from two text files. During the level nothing is allocated.
**If a pool is full, the effect does not appear.** Nothing crashes and nothing older is thrown out.

Smoke and fire that stand in the level come from a third source: text files with emitters, one per effect, placed by entities of type ET_SAMPLED_EFFECT.
Their particle paths are computed in advance and stored in one file.

Arrows, axes, fireballs and bolts are not effects but have their own nine pools. Weapon trails are drawn separately, at most five at a time.

## 2. Objects and life cycle

### 2.1 Loading: how many of each

`EntityManager_LoadEffects` 80066cd0 does it all:

```
1 texture lists            Parser_LoadTextureList 8009be6c    particles\base_effect_materials.txt + two files of the level
2 counts                   8009aa14 -> 8009ab7c               particles\base_effects.txt, then ENV\<level>\PARTICLES\effect_requirements.txt
3 effects of the level     8009c940, 8009cc08                 effect_list.txt, then <name>.txt for each entry
4 counts -> pool sizes     EffectRequirements_ToPoolSizes 80199a60
5 upper layer              EffectsManager_Init 801ab1a0       takes the counts of step 2
6 lower layer              SpriteEffectsManager_Init 80192a3c takes the pool sizes of step 4
```

Both count files have lines `word number`. The numbers of the two files are **added**. A kind with size 0 is not made at all; starting it does nothing.

Step 4 multiplies. One unit of a word needs this much in the lower layer (table built in 801abf5c). Words that are not in this table need nothing there:

| Word | Pool and amount | Word | Pool and amount |
|---|---|---|---|
| samples | sample 1 | priestessattack | priestess ball 1 |
| dust | dust 1 | standardgibs, hydragibs, gigantesgibs, infernusgibs | bloodgush 1 |
| pickups | pickup 1 | skeletalgibs | dust 20, impact 1 |
| torches | torch 1 | deathfog | deathfog 1 |
| flashes | flash 1 | magicdust | magic dust 1 |
| arrowtrails, ballistatrails, fireballs | fireball 1 | groundfires | fire 1 |
| flamethrowers | flamethrower 1 | shrines | shrine 1 |
| ladonbreath | ladon 1 | sparks | sparks 1 |
| bloodgush | bloodgush 1 | envimpacts | impact 1 |
| dirtplumes | dirt plume 1 | explosions | bang 1, impact 1, dust 20 |
| burningents | character fire 15 | characterbreath | character breath 1 |
| gassedents | gassed 1 | minataursnort | minotaur snort 1 |
| vaporisedents | vaporised 100 | aresfires | ares fire 64 |
| ladonbits | dust 1, ladon decay 100 | hydrafires | hydrafire 1 |
| powerdust | power dust 224 | steam | dust 32 |
| priestesssteam | priestess steam 64 | | |

`hydrabreath`, `sejanusfireballs`, `medusabeams` and `zombierise` ask for pools 13, 15, 23 and 21, which 80192a3c does not build. For the last three the upper layer
still uses the number; `hydrabreath` has no effect at all.

### 2.2 Lower layer: a running effect

A starter such as `SpriteEffectsManager_StartTorch` 80194d78 does this: is the pool there, is one of the **500 handles** free, start the effect in the pool,
put its type, number and pool into the table, return the handle. -1 means it did not start.

- `SpriteEffectsManager_StopEffect` 80194014 stops an effect. With its last argument 0 it only stops making new particles; with 1 it also gives the handle back.
- Many short effects (dust, impacts, bangs) use no handle. They end by themselves.
- `SpriteEffectsManager_StopAll` 80194844 runs when the level restarts.
- `SpriteEffectsManager_Update` 8019433c steps every pool. Positions move every frame. Pictures and ages move on a tick of one frame length of game time,
  so they slow down together with the game.
- `SpriteEffectsManager_QueueSprites` 8019465c hands the sprite pages to the draw list.

Sprites live in pages of 16. One page has one texture. A sprite is a position, a width and height in 1/100 m, a colour, an angle in 256 steps and a texture rectangle.
World sprites always face the camera. A sprite fades out when the camera comes closer than 4 times its height and is gone below 2 times (80220e98).

### 2.3 The kinds of the lower layer

| No. | Kind | Used for | Init |
|---|---|---|---|
| 0 | sample | emitters of the level files (ET_SAMPLED_EFFECT, type 60) | 801a4b94 |
| 1 | dust | feet, thuds, explosion dust, gibs, steam: about 25 starters 800b9cf8 to 800bbff8 | 800b8704 |
| 2 | powerdust | power moves, the Medusa beam | 802887c8 |
| 3 | magic dust | pickups, shrines, priestess, death fog | 8021ff90 |
| 4 | deathfog | the fog bomb of Sejanus | 802086cc |
| 5 | pickup | glow of a pickup and its tail when it flies to the player | 801a181c |
| 6 | torch | ET_TORCH (type 63) | 800dcd00 |
| 7 | impact | hits on wood, stone, shields; blood cloud; bones; rising zombies | 8019d244 |
| 8 | sparks | block, metal, stone; charging a power | 801fe014 |
| 9 | flash | short glow at a point | 8020e748 |
| 10 | gassed | a character in gas | 80249718 |
| 11 | vaporised | a body that dissolves | 8027c6e0 |
| 12 | fire | fire on the ground, ten shapes 8019657c, 80195b74 to 80196274 | 801f9138 |
| 14 | fireball | flying fire: fireballs, flaming arrows, catapult shots | 8019f480 |
| 16, 17 | priestess ball, priestess steam | priestess attacks | 801a3474, 80293170 |
| 19 | flamethrower | flame attack | 801c2464 |
| 20 | ladon | breath of the dragon; there is always exactly one (800e3704) | 800e3704 |
| 22 | bloodgush | blood spray that leaves pools | 801c0208 |
| 24 | dirt plume | nothing, see below; loads 15 files `DIRT_PLUME_*.DAT` | 80243b78 |
| 25 | shrine | glow of a shrine | 80225420 |
| 26, 27 | character breath, minotaur snort | breath in the cold; charge | 80245448, 80242578 |
| 28 | bang | fire ball and smoke of an explosion | 8024c3e8 |
| 29, 30 | ares fire, character fire | burning weapon or body | 80260b20, 80276e3c |
| 31, 32 | hydrafire, ladon decay | hydra breath; the dying dragon | 8027a6f8, 8027d904 |

The names are written by the program itself (80193aec). **Dirt plumes are dead code**: the pool is built and stepped, but the program has no function that starts one
(80243b78 to 80244fe8 hold all of its functions). Its memory in a level is wasted; set `dirtplumes` to 0 to get it back.

### 2.4 The upper layer

Character effects (801ab1ec), one pool each, size = the word in brackets:

| Pool | What it is | Started by |
|---|---|---|
| gassed (gassedents) | a character in poison gas | `Burns_StartGassed` 801be180 |
| vaporised (vaporisedents) | death by dissolving | death orders, 8027ff3c |
| fireballing (fireballs) | a fireball held and thrown by a character | 8020f344, 8020f3f0 |
| Sejanus fireballs, shields, teleports | boss Sejanus | 8023ca94, 8023b8bc, 8023c474 |
| priestesses attacking, defending | priestess ball and shield | 802197cc, 8021be10 |
| Medusa beams (medusabeams) | beam with ring, glow and light | `MedusaBeams_Alloc` 80216f88 (80216b30 only makes the pool) |
| deathfogs (deathfog) | the fog bomb with its cloud | `SejanusBomb_start` -> 80210c8c |
| standard, skeletal, hydra, gigantes, infernus gibs | flying body parts | 8021e880, 80224f5c, 80247450, 8028f958, 80291c64 |
| character breath, minotaur snort | breath tied to a character | `MinataurSnorts_Add` 80247258 (charge) |
| ares fires, character fires (aresfires, burningents) | fire on weapons and bodies | 802638ac, 80275374 |
| flamethrowers, hydrafires, ladon decay, power dust | see 2.3 | 8027a074, 80279ae4, 8027f0b0, 80281a38 |

World effects (801ab554):

| Pool | What it is | Started by |
|---|---|---|
| fires (groundfires) | fire on the ground | 80213198 |
| zombies rising (zombierise) | earth that opens | 8021f290 |
| blood pools (bloodpools) | flat stain; a drop within about 0.55 m of an old pool makes that one darker instead | 8021fbc4 |
| explosion rings (explosionrings) | ring on the ground | 80211f30 |
| magic dust (magicdust) | tail of a pickup or a magic axe | 80214f50 |
| highlights (objhighlights) | marker over a pickup | 80214090 |
| shrines, sparks, steam, priestess steam | see 2.3 | 8021c5fc, 8021d4f4, 80280efc, 80291920 |

### 2.5 Effects outside both layers

| Thing | Object | Limit | Used for |
|---|---|---|---|
| Lightning ("plasma") | 3 systems at 803d6c24, 80200268 | 3 | power stab, shield bolt, electrocuted, radius power, beam, links of a swarm, hair of Medusa (80200ee4 to 80203a18) |
| Particles | 80455eec, 8028bbe0 | one swarm of 100 | specks around the player while a power is held; they start in a box of +-50 m sideways and 0 to 50 m up, live 0.3 to 1.8 s and move at 4 to 12 m/s (8028bc64) |
| Falling objects | 80455130, 8028527c | own small pool | things that fall during a power |
| Area attack wave | 8038d6b8, 800dd888 | - | shield bash |
| Bombs and volleys | 803d5988, 801f70a0 and 801f7104 | - | Sejanus, Ladon |
| Burning and gassed list | 803c8678 | 170 entries, but the counter is a signed byte (`MAX_CHARACTERS` and `BurnCount` in `shared/limits.h`) | damage over time |

### 2.6 Explosions

`WorldEffects_StartExplosion` 80222f54 and its brothers (catapult 802233e4, Sejanus 802237a8, magic bullet 802239f4, scorpion 80223a84, character 80223d24, barrel 80224024)
put the pieces together. The entity ET_EXPLOSION (type 27) goes through `EffectsManager_StartExplosion` 8022430c, which picks one of them.

### 2.7 Projectiles

One object at 803c76ec (constructor 801bb320) holds nine groups:

| Group | In flight | Speed, m/s | Gravity, m/s² | Update | Launched by |
|---|---|---|---|---|---|
| arrows | 40 | 30 | -7 | 801af14c | 801b86f8, 801b87d4, 801b8a50 |
| axes | 40 | 30 | -7 | 801af710 | 800a6f90 |
| knives | 20 | 30 | -7 | 801afbb8 | 800a8520 |
| fireballs | 5 | 30 | -7 | 801aff4c | 801b8c98, 801b8d20, 801b8dbc |
| Sejanus fireballs | 4 | 30 | -7 | 801b017c | 801b8b74 |
| ballista bolts | 40 | 30 | 0 | 801b03ac | 800385e0 |
| catapult shots | 20 | 50 | -9.812 | 801b075c | 801b8b2c (ET_ARTILLERY) |
| magic bullets | 40 | 40 | 0 | 801b0b8c | 801f77e4 (volley) |
| homing fireballs | 40 | 10 | -9.812 (set, but not used in flight) | `HomingFireballs_Move` 801b0f8c, steers to the target | 801b8fc8 (riding Ladon) |

Life of a shot: `ProjectileEmitter_Allocate` 801b8050 takes one from the free list, or returns nothing when the group is full, and then the shot is simply lost.
The aim functions 801b80b8 and 801b84e0 compute the arc: the horizontal speed is fixed, the flight time follows from the distance, the upward speed is made to fit.
They lead a moving target when it moves at 0.5 to 15 m/s, and they add a random miss of up to the `spread` argument on each axis.
Each frame the group moves its shots and tests them against bodies and walls (801b1948). `*_RemoveFinished` ends them and starts the hit effect.
A projectile that hits a body can stay in it: 10 per kind, then the oldest place is used again (801b75b4).

### 2.8 Weapon trails

`WeaponTrails` at 803c6124: five trails, made in 8018a2b8. Trail 0 belongs to the player; he claims it when his character is made (8018a674). The other four are lent to
whoever swings (`WeaponTrails_StartTemporary` 8018a8d4), only to characters with a trail colour.
Each frame adds the two ends of the blade as a key, puts a smooth curve through the keys, four samples per frame, and draws the last 40 samples as one strip
(8018a0b8, 80189cd4). It fades from 0x54 alpha at the tip to 0. Trails are additive.

## 3. Order within a frame

```
Level_Update 80073830
  (only when not paused)  EffectsManager_Update 801ab764        upper layer: character effects, then world effects
                          SpriteEffectsManager_Update 8019433c  lower layer
                          Plasma_Update x 3, Particles_Update
  WeaponTrails Update 8018a250                                  computes and draws
  Projectiles_Update 801bad00                                   (only when not paused)
  Renderer_DrawBlendedPass                                      world sprites of the frame before are drawn
  ... game logic: activities start new effects here ...
  Level_DrawObjects 80124b18                                    models and sprite pages are queued for the next frame
```

## 4. Numbers that can be changed

**Count files.** Level 1, for example, adds explosions 10, explosionrings 10, dirtplumes 10, samples 100, ballistatrails 4 to the base file.

**Texture sheets** (`particles\app_*.txt`, five lines: read depth yes/no, frame width, frame height, page width, page height in pixels). The eight base sheets are
app_smoke, app_torch, app_glowballs, app_env, app_projectile, app_blood, app_fire, app_dirt.

**Emitter files** (`ENV\<level>\PARTICLES\<name>.txt`). The first number, then two blocks:

| Block EMITTER (8009d200) | Meaning |
|---|---|
| `min_start_rel_rate`, `max_start_rel_rate` | particles per second and per point |
| `min_start_spawn_disp`, `max_start_spawn_disp` | box around the point where a particle starts, x y z |
| `start_mid_flow` | 1: the effect is already full when the level starts |
| `sequencial_emissions`, `random_emissions`, `synchronised_emissions` | which point is next: in turn, random, all at once |
| `view_info` | five numbers; the third is the distance from the camera beyond which it does not start; 0 = no limit (80195060, only when the caller asks for the test) |
| `min_end_rel_rate`, `..._end_spawn_disp`, `local_wind`, `using_worldwind` | read, but not copied into the running effect (801a8348) |

| Block PARTICLE (8009d79c) | Meaning |
|---|---|
| `samples` | how many different particle paths are computed |
| `min_lifetime`, `max_lifetime` | seconds |
| `min_velocity`, `max_velocity` | m/s |
| `..._density` | weight; heavier falls, lighter rises (inferred) |
| `..._air_resist`, `turbulence` | slowing down, disorder |
| `..._x_size`, `..._y_size` | size in 1/100 m |
| `..._rgb`, `..._alpha` | colour at start and end; 128 is normal |
| `..._rotation`, `..._rotation_speed`, `rotation_both_signs` | angle and spin |
| `<value>_begin`, `<value>_finish` | the part of the life, 0 to 1, in which the value runs from start to end |
| `texture`, `frame`, `randomframe`, `animnormal`, `animrandom`, `animpingpong` | sheet and picture |
| `alpha_fadein_time` | fade in |

Every value also has short forms without `min_` / `max_`.

**The trap.** The PARTICLE block is only the recipe. The computed paths lie in `PARTICLES\SAMPLES.DAT`, and if that file is there and fits, the game takes the paths from it
(801aa1e0). It "fits" when the sum over all effects of 60 x lifetime x samples is the same (801aa4fc). So a new colour or speed in the text has **no effect** while the
old SAMPLES.DAT is in the pack. Without the file the game computes the paths itself at load.

## 5. To change X, look at Y

1. **More of an effect at once.** Raise its word in the level's `effect_requirements.txt`. No code change. The cost is memory at load.
   *Tried in the game: works. `samples 333` instead of 100 in level 1 made the pool that large.*
2. **An effect of another level is missing.** Its word is 0 there. Add the word, and check that the models it needs are in the level (gibs, rings and pools are models).
3. **Change smoke or fire of a level.** Edit `<name>.txt` and remove `SAMPLES.DAT` from the pack. Rates and start boxes work even with the file.
4. **Add a new emitter.** Write `<name>.txt`, add the name to `effect_list.txt`, remove `SAMPLES.DAT`, place an entity of type 60 (80234774, setup 802348b0).
5. **Bigger battles.** Raise `burningents`, `bloodgush`, `standardgibs`, `sparks`, `envimpacts`, `dust`, `flashes`. Base values are 16, 10, 4, 20, 20, 100, 10.
   Keep the pools with a one-byte size (list in section 6) at 255 or less in total.
6. **Blood.** Spray: `Character_SpawnBloodSpurt` and `Character_SpawnBloodCloud` start 801958f0 and 80197770. Stains: `bloodpools`, 8021fbc4.
7. **Bigger explosion.** `WorldEffects_StartExplosion` 80222f54 for the pieces; light in 800e0124; shake in `Ent_EXPLOSION_Trigger` 8022bf6c. Damage is elsewhere.
8. **Faster arrows.** The speed 30 is in the constructor 801bcaf0 (field +0x24, called `life` in some sources), the gravity -7 at +0x28.
   Aim adapts by itself. A faster shot flies flatter. The same two fields exist in every group.
9. **More arrows in the air.** The second argument of 801bcaf0 in 801bc860 (40). Models of the arrows in flight have a pool of the same size.
10. **Arrows that stay in bodies longer.** The ring of 10 in 801b75b4; it needs a bigger structure, not only a number.
11. **Trail colours.** Table in `WeaponTrails_SetCharacterColour` 8018a4c8, one RGB per number 1 to 11; 0 means no trail.
12. **Trails for more fighters.** The number five is in 8018a250, 8018a2b8, 8018a674, 8018a804, 8018a870, 8018a8d4, 8018a99c and in the object.
    The burst buffer 80361d40 is shared with the crowd code; draw one trail completely before the next (it does).
13. **Longer trails.** 40 samples, four per frame, so 10 frames. The length is in the structure and in 8018a0b8 and 80189cd4.
14. **Turn a character into something burning.** `CharacterFires_Start` 80275374; damage comes from `Burns` 801bda40, not from the effect.
15. **See what is in use.** `SpriteEffectsManager_UpdateDebugTexts` 8019ad50 prints handles, counts and memory of every pool.
16. **Sprites too close to the camera vanish.** The factors 4 and 2 are sda_m7c70 and sda_m7c6c.

## 6. Limits

| What | Limit | What happens above it |
|---|---|---|
| Handles of the lower layer | 500, `MAX_EFFECT_HANDLES` in `shared/limits.h` | the effect does not start (-1) |
| Pool size | as in the files. One byte (255) for torch, impact, flash, bloodgush, flamethrower, deathfog, shrine, breath, snort, magic dust, hydrafire; more in dust and sparks (two bytes) | the number is cut to 8 bits: 260 becomes 4 |
| Page of one kind | 16 sprites | - |
| Particles of the level emitters | 16 per unit of `samples` in total. An emitter takes (n + 15) / 16 units, n = about rate x lifetime (801a584c) | the emitter does not start; one unit always stays unused, because the test is "used + needed < size" |
| Sprite pages drawn | 1000 per frame, 1200 in existence | see `rendering.md` |
| World projectiles | table in 2.7 | the shot is lost |
| Weapon trails | 5 | no trail |
| Glow of a flaming arrow | 4 temporary lights | no light |
| Lightning | 3 systems | not checked here |

Raising a pool is safe as long as memory lasts: when the heap is full the game stops (80268b30).

## 7. Open questions

- What the first number of an emitter file means. It is read (8009cc7c) and passed on.
- How much memory each kind takes per unit; the debug overlay has the values, I did not run it.
- The exact meaning of density and turbulence; the formula is in 801a89a8 (1385 instructions) and was not worked through.
