# Rendering: scenery, characters, materials, lights, shadows, fog, screen glow

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
"Inferred" marks a conclusion that the code suggests but does not prove. One world unit is about one metre (a normal soldier is 1.86 high, 8008e79c).

## 1. What the system does

There is no scene graph and no separate render thread. The game sends commands straight to the graphics chip (GX) at fixed places in the frame.

There are three ways to get something on the screen:

- **Lists by material.** Scenery and simple models (pickups, gibs, arrows, lights, rubble) are not drawn when they are "drawn". Their display list is hung on
  a list for their material. The next frame walks all lists, material by material. This saves state changes.
- **Directly.** Characters, their shadows and weapon trails are sent to the chip at once, with bone matrices.
- **Sprite pages.** Smoke, fire, sparks, the HUD and text are quads. They lie in pages of 16. Pages are collected by texture and drawn late in the frame.

After the solid and the see-through things and the sprites in the world, the picture is copied, made smaller, blurred and added back. This is the soft glow
of the game. The HUD and text are drawn after that and do not glow.

The picture is 512 x 448 and is shown at 60 or 50 frames a second. Nothing is skipped when a frame takes too long (see `main_loop.md`).

Most of what a level looks like is data: scenery and materials in `WORLD\MODELS.*`, light and fog in one record of `ENTITIES\TEST.ENT`.

## 2. Objects and life cycle

### 2.1 Scenery and materials

| Object | Address | Made by | Notes |
|---|---|---|---|
| Model database | 80359ce0 | `ModelDatabase_Load` 80062b00 | freed by `ModelDatabase_Free` 800632a0 |
| Materials (80) | 803662e4, 0x14 bytes each | `MaterialDatabase_LoadMaterials` 8007f4f4 | layer, texture, priority |
| Layers (20) | 80365f74, 0x2c bytes each | `MaterialDatabase_load_layers` 8007f230 | culling, blending, alpha and depth test |
| Textures (64) | 803669c4, 0x20 bytes each | `MaterialDatabase_Load` 8007f714 | from `TEXTURES.TPL`; numbers 0 to 3 are the ground textures and stay loaded |
| Draw lists (10,000 nodes of 12 bytes) | 80367224 | emptied every frame by `Renderer_ClearDrawLists` 8007d3f4 -> 8007fc34 | the first nodes are the list heads, one per material |
| Ground patches (64 x 64) | 803e3e80 (points), 80443e80 (lists) | `TerrainPatches_Init` 8023dedc | see 2.2 |

Files of a level, all under `ENV\<level>\WORLD\`, in the order in which 80062b00 reads them:

| File | Content | Reader |
|---|---|---|
| `MODELS.AAB` | the tree of the scenery (four children per node, with boxes) and the names of the entities that switch parts on and off | 80062b00, `StaticGeometryNode_Relocate` 80063398 |
| `MODELS.MTL` | vertex data, layers, one flag per texture, materials | 8007f714 |
| `TEXTURES.TPL` | textures (GameCube format) | 8007f714 |
| `MODELS.LAN` | ground heights | 8023dedc, called by `ModelDatabase_LoadStaticModels` 80062420 |
| `MODELS.BIN` | the models as strips; turned into display lists by `StaticModel_BuildDisplayList` 8023e3e8 | 80062420 |
| `MODELS.STL` | which material each sprite texture uses | 80062b00 |
| `MODELS.FLP` | flipbooks: models that play as a row of frames | 800614dc |
| `MODELS.MVR` | bodies that can move (doors, rubble) | 8006199c |
| `MODELS.INS` | models placed several times with a matrix | 80061e04 |

The numbers in these files are little-endian. The loaders swap them.

**A layer** (5 bytes in the file, 8007f230) decides how a material is drawn:

| Part of the record | Effect |
|---|---|
| kind of blending 0 | normal (source alpha); really blended only when the low six bits of the first number are above 1 |
| kind of blending 1 | additive (light is added, nothing is hidden) |
| two-sided byte not 0 | no culling; otherwise back faces are culled |
| last byte not 0 | depth offset -0.001 (for decals on a wall) |
| bit 0x100 of the first number | no alpha test |
| bit 0x1000 / 0x2000 | depth test on / depth write on |

The game appends three layers of its own behind those of the file: solid, additive without depth write, and solid with alpha test at 0x80.
Characters use the last one, weapon trails the second.

**A material** has a name, a layer, a texture and a priority (0 to 255). Materials 0 to 15 are the ground. From 16 on, a material whose layer blends goes into
a second list, sorted by priority, high first. That order is the only sorting of see-through surfaces. There is no sorting by distance.

### 2.2 Ground

The ground is 64 x 64 patches of 4 x 4 points, 4 units apart. Positions are 16-bit numbers in 1/64 unit. A patch blends two of the four ground textures:
the list number is `first + 4 * second`, and the renderer binds both and mixes them with the alpha in the vertex colour (80080908, stage setup 14 of 8007df54).
X is mirrored on load (both here and in 8007ec28). The matrix at 803180a4 turns it back.

### 2.3 Characters

Each character type of a level gets one *kind* object, made in 8005b5ac. A kind owns the meshes and textures and a list of its living characters.
Most soldiers share the class `DefaultKind`. The player, bosses and beasts have their own classes (80090930 to 80098864).
`CharacterKinds_Register` 80060c50 puts each kind into five tables. A table is called as a whole:

| Table | Called by | Slot of the kind |
|---|---|---|
| 803599cc | 80060d64, first | `UpdateAll`: pose of every character and the view test |
| 803595d0 | 80060dc4 | `Draw` |
| 80359724 | 80060e38 | `DrawShadow` |
| 80359878 | no caller found | `vf5c`; empty except for the player's class (8009105c) |
| 80359b20 | 80060e98, from `Level_DrawObjects` | `vf64`: models fixed to a bone that go through the material lists (player, Nemesis, Crassus, Beowulf, Ares) |

A **mesh** (`.sam` file, `CharacterMesh_Load` 8020c844) has up to 16 parts. A part is drawn with up to 10 bone matrices, because the chip holds 10.
Positions are 1/1024 unit. Three ways of skinning exist side by side:

1. every vertex follows one bone (display lists, fast);
2. some extra matrices are mixed first from two bones with a weight, then used as in 1 (8020a9b8);
3. one group of vertices is mixed vertex by vertex on the processor and sent by hand (`CharacterMesh_DrawBlended` 8020a18c, slow). The structure has room for 4 groups,
   but the loader keeps only the lowest bit of the count, so 0 or 1 is loaded.

A **skeleton** (`.bns` file, `Skeleton_LoadBns` 8003b414) is a list of rest positions and parents, plus a map of 0x23 (35) named bone numbers to real ones.
Code asks for "bone 5" and gets whatever the map says. `Character_UpdatePose` 800471f0 builds the matrices once per frame.

`DefaultKind` loads **five meshes** per type, `name0` to `name4` (`LodMeshes_Load` 8020daf8), and picks one by distance to the camera (8020e020).
Special kinds load named parts instead: `standard`, `shiney`, `metallic`, `shadow`. `shiney` parts are drawn a second time with a mirror-like texture
(`CharacterMesh_DrawEnvMap` 8020b398).

### 2.4 Lights

| Light | Where | Affects | Life |
|---|---|---|---|
| Sun and ambient | `Lighting` 8035a138 | characters | set by the level, blended by ET_WORLDSPAWN_ANIM |
| Flame lights and fixed lights | same, +0x4c | characters inside the range | made at load from ET_TORCH and ET_LIGHTSOURCE, switched on and off |
| One flash light | same, +0x106c | characters inside the range | `FlashLight_Start` 80065f54; a flash with higher priority replaces it |
| 17 glows | `SceneLighting` 8038d9e0 | nothing; a bright sprite, plus the glow of the whole screen | `Light_StartAt` 800e0dec, `Light_Update` 800e0b74 |

**Scenery is not lit at run time.** Its light is baked into the vertex colours. Only characters get hardware lights, at most three each:
the sun, the first static light in range, and the flash light (`CharacterLighting_Apply` 800e1fa8).

### 2.5 Fog and view distance

One number of the level, called "Fog" in the debug menu, is both the end of the fog and the distance at which boxes are cut away.
The screen is cleared to the fog colour (80081b58), so far things disappear without an edge.

## 3. Order within a frame

`Level_Update` 80073830. What you see is always the state computed by the frame before.

```
 1 Renderer_DrawOpaquePass 80080908      solid scenery by material (16 and up), then the ground
 2 lights, scene colour, pad
 3 CharacterKinds_CallTable0             poses, view test
 4 CharacterKinds_CallTable1             characters
 5 rigid bodies, crowd separation, effects step
 6 CharacterKinds_CallTable2             character shadows
 7 WeaponTrails Update                   weapon trails (computed and drawn here)
 8 Projectiles_Update
 9 Renderer_DrawBlendedPass 80080c20     see-through materials by priority, then
      SpriteDrawList_Draw 80220c58          world sprites -> Bling_Draw 8024ff10 (glow) -> black fade -> screen sprites (HUD, text)
10 game logic, sound, CameraState_Update 8016598c, Camera_update_view_matrix 8007d114
11 Renderer_ClearDrawLists 8007d3f4               empties the material lists
12 Level_DrawObjects 80124b18            fills the lists and sprite pages for the next frame
13 Frame_DrawOverlays 80081f48           Video_SwapBuffers 8000664c (waits for the chip and the screen), then Letterbox_UpdateAndDraw 800812ec
```

Step 13 is also where the camera settings become active: `Letterbox_UpdateAndDraw` calls `Camera_SetupView` 800817c0 first, always, bars or not.
It sets the view volume, the fog and the clear colour.

Inside step 12 the order is: projectiles, rigid bodies, entities, radar, glows, lightning (3 systems), particles, effect models, clouds, weapon models, the area attack wave,
then all sprites, then the scenery tree (80063560 -> 80064954). The order does not matter for the picture, except inside one material.

Culling: the box test 80090140 returns 0 (outside), 4 (fully inside), 3 (crosses one of the first four planes), 1 or 2 (crosses plane 4 or 5; near and far, inferred).
A branch that is fully inside is drawn without further tests (80064cbc).
Characters are tested with their bounding box plus 0.2 on each side (800477d0). They and the weapon trails are drawn only for 3 and 4, so a character whose box
crosses plane 4 or 5 is not drawn at all.

## 4. Numbers that can be changed

| Number | Value | Where | Unit |
|---|---|---|---|
| Distances of the five meshes | 64, 144, 484, 1296 (squares of 8, 12, 22, 36); the last mesh has no limit | 8020daf8 | m, squared |
| View angle | 45 for the normal camera (see `camera.md`) | camera shots | degrees |
| Near and far plane | 1 and 600 | `Camera_SetDefaults` 8008104c | m |
| Fog end = view distance | level data, cut to 1000 by the loader 8026cb98; the far plane limits the visible end to 600 - 45.25 | ET_WORLDSPAWN2 (type 85), word "fog" | m |
| Fog start and curve | 0; GX fog type 7 | 800816d8, 8008104c | - |
| Fog for the material named `cloud` | end times 1.2 | sda_m7ed0, used in 8007fc88 | factor |
| Sun direction and colour, ambient colour, fog colour | level data | type 85; blended by ET_WORLDSPAWN_ANIM (type 194) over its own time | RGB 0-255 |
| Light of a character that the sun cannot see | 0.3 of the sun colour | sda_m7e6c, 800e21d8 | factor |
| Speed of that change | 2.0 per second, only while the character moves | 800e2300 | 1/s |
| Flame colours | 256 steps around (130, 130, 50); the same noise of +-50 on red and green, blue stays 50; smoothed 4 times | 80065ce0 | RGB |
| Darkness of shadows | fog alpha 0x80 = half (inferred, see recipe 5) | 8026cb98 | 0-255 |
| Shadow distance | none above 5000, own mesh below 1500; the value is distance squared divided by the cosine to the ground | 800479a0 | m² |
| Steepest ground with a shadow | normal y at least 0.7 (0.8 for a body with flag +0x233 bit 0x10) | 800479a0 | - |
| Base level of the bright pass of the glow | -30 per channel; the scene colour and the 17 glows are added to it (800df4d4) | sda2_m32cc, 8024ff10 | - |
| Black bars | 64 lines, 2 lines per frame | 8008127c, 800812ec | lines |
| Sun as a hardware light | 1000 away | sda_m7f28, 8006521c | m |

Flashes (all in 800dfe78 to 800e0354) are given by size, width and fade time in seconds. The fade back takes six times the rise (800e0b74).

## 5. To change X, look at Y

1. **Draw better soldiers at a distance.** Raise the four limits in `LodMeshes_Load` 8020daf8. Mind that they are squares. With all four at 1e6 every soldier uses mesh 0.
   *Tried in the game: the four numbers are the constants 8047e188 to 8047e194 in `main.dol`; 1e6 there reached all loaded types. The picture was not looked at.*
2. **Use one mesh only.** The third argument of 8020daf8 (`few`) gives one mesh. The byte sda_m74fc forces the last mesh for every level of detail.
3. **See further.** Raise the fog number of the type 85 record. Above about 555 it has no effect until the far plane (600, 8008104c) is raised too.
   Watch the 10,000 list nodes.
4. **Change time of day.** Sun, ambient and fog colour in the type 85 record. This changes characters, sky colour and fog, not the scenery, whose light is in its
   vertex colours (`MODELS.MTL`). For a change during the level use a type 194 record; it can also trigger an entity when done (802052c0).
   *Tried in the game: sun colour, ambient colour and fog distance of the type 85 record arrive in memory as written. The picture was not looked at.*
5. **Lighter or darker shadows.** `CharacterMesh_DrawShadow` 8020b12c paints black with the alpha that stands in the frame buffer and then sets that alpha to 0,
   so no pixel is darkened twice. The alpha comes from the screen clear, which is the fog alpha, 0x80, set in 8026cb98. The "shadow" colour of the level
   record is stored at 8035a138+0x48, but I found no code that reads it for drawing.
6. **Shadows that follow the sun.** `Lighting_GetShadowMatrix` 80065618 always uses a light straight above (0, -1000, 0). Pass the sun vector (8035a138+4) instead.
   Shadows are flat: they are the mesh squashed onto the plane under the character.
7. **Give a new character type its look.** A type without a class of its own uses `DefaultKind` (80093b04): one `.tpl`, five `.sam`, one `.bns`.
   A special class needs the slots Draw, DrawShadow, UpdateAll, Add and Remove; copy `MinotaurKind` (80095328 to 800958ec), one of the smallest.
8. **Make a wall see-through or glowing.** Change its layer in `MODELS.MTL`: blending kind 1 is additive. Give the material a priority for the order.
9. **Turn parts of the scenery on and off.** Give the part a master name in `MODELS.AAB` or `MODELS.INS`. It is drawn only while that entity is switched on
   (80064748, 80063560).
10. **Remove the glow** (speed, or a cleaner picture). `Bling_Draw` is skipped when byte 803a64dc+0xda is set (80220c58).
11. **Switch off parts to measure speed.** Bytes of the debug menu block 803a64dc: +0x111 solid scenery, +0x113 ground, +0x112 see-through scenery,
    +0x115 characters (not the part that is mixed vertex by vertex), +0x114 sprites, +0x8b the whole model database. 1 means off.
12. **More light from explosions.** `LightList_StartExplosionFlash` 800e0124: the glow is 75 * strength + 5 wide; the flash light has a range of 15.9 m for 0.3 s.
13. **Tint one character** (poison, invulnerable). `Highlight_*` 800e25fc to 800e2da4 change the ambient or the sun strength per character;
    `Highlight_Update` 800e2610 is the switch over the kinds.
14. **Tint the whole screen.** `sda_m7ff0` is the scene colour, 128 = normal. The glow adds the difference to 128. Its alpha below 128 mixes in the picture of the
    frame before (used in rage, 800df784).
15. **Replace the renderer in the PC version.** Four doors are enough: the material lists (80367224), `CharacterMesh_Draw*` (8020a18c, 8020a9b8, 8020b12c, 8020b398),
    `SpriteDrawList_DrawPage` 80220e98 and the weapon trail 80189cd4. All stage setups are numbers 1 to 24 in 8007df54 (enter) and 8007d4b0 (leave).

## 6. Limits

| What | Limit | What happens above it |
|---|---|---|
| Nodes in the material lists | 10,000 for list heads and entries of one frame | not checked; memory behind 80367224 is overwritten |
| Materials | 80 (and 80 list heads for sprites) | not checked |
| Layers | 20, of which 3 are added by the game: 17 for the file | not checked |
| Textures of a level | 64 | not checked |
| Character types drawn | 85 places per table, count in one byte | not checked |
| Mesh | 16 parts, 10 bones per part, 1 blended group (room for 4; the loader keeps only the lowest bit of the count) | not checked in the loader |
| Bones | 64 per character when bones are mixed (stack array in 8020a9b8) | stack overwritten |
| Named bones | 35 | - |
| Hardware light records | 256 (803d8a28) for all torches, light sources and 4 fixed ones | not checked (8020bb0c) |
| Static lights per grid cell (16 x 16 m) | 4 (8006fc74) | the fifth overwrites the counter |
| Cells per light | 9 | farther cells do not know the light |
| Lights per character | 3, only one of them a static one | the first match wins, not the nearest |
| Glows | 17: 8 fixed (type 192), 1 power, 1 spark, 3 explosions, 4 temporary | the ninth fixed one takes the numbers of others; the rest reuse the oldest or get none |
| Sprite pages | 1000 per frame (80220b9c); 1200 alive (800a90cc) | the page is not drawn, a debug text is printed; 1200 is not checked |
| Ambient slots | 16 | -1 is returned |

There is no limit on characters or shadows drawn; the cost grows with each one.

## 7. Open questions

- The meaning of the first six bits of a layer beyond "above 1 = blended" and the alpha limits.
- What table 80359878 was for. No caller was found, so the player's function 8009105c behind it does not run through it.
- Which bytes of `MODELS.BIN` kinds 1 to 6 mean; the loader treats them alike.
- Nothing here was measured. The effect of a longer view distance on speed is unknown.
