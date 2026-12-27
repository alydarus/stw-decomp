# Building the game with your own changes: a worked example

This guide adds a new look for fires to the game and sets the hero alight with it. The same steps serve for any table in the sources: enlarge it, let the
new entry point to something in a file of your own, build, play. You need the setup of [`START_HERE.md`](../../START_HERE.md), the linker
`2.7/mwldeppc.exe` in the folder of the compilers, and an image of your own disc.

Commands are given from the top folder of the repository. Every command here was run as it stands (26 December 2026).

## 1. Build the unchanged game once

```
python tools/build_dol.py
```

The last line must say `identical to your main.dol`. The first build compiles about 9,800 files (minutes), later ones only what changed. The tool now
knows the unchanged version of every source. Skip this step and it cannot tell what you changed.

## 2. The table

The looks of fires stand in `src/game/80100000-801fffff/801fba48.cpp`, at the end:

```cpp
extern "C" Fx **D_80337544[14] = { t0, t1, t2, t3, t4, t5, t6, t6, t6, t6, t7, t8, t9, t10 };
```

`FireEffects_spawn_v2` (801fa8b8) and `FireEffects_spawn_at` (801fa804) take the number of an entry as their fourth argument, `look`. An entry is a list of six
settings: from and to for flames, for animated flames, for smoke. A new particle gets values between the two. Nothing checks the number, so a
table that is too short crashes the game.

Add a fifteenth entry:

```cpp
extern Fx *green_fire[6];
extern "C" Fx **D_80337544[15] = { t0, t1, t2, t3, t4, t5, t6, t6, t6, t6, t7, t8, t9, t10, green_fire };
```

## 3. A file of your own

Git ignores the folder `work/`. Save this as `work/my/green_fire.cpp`:

```cpp
/* a new look for a fire (entry 14 of D_80337544) and a function that sets the hero alight with it */
#include "include/shared/character.h"

/* one end of the range that a new particle is picked from; fields as in 801fd258 (FireParticleRange_ctor) */
struct FireRange {
    u8 keeps_speed;
    s16 frames, fade_frames;
    u8 colour[4];
    s16 size;
    f32 growth;
    f32 velocity[3];
    f32 drag;
};
/* from .. to: flames, animated flames, smoke */
static FireRange flames[2] = {
    { 0, 20, 4, { 0x20, 0xff, 0x20, 0x80 }, 40, 1.05f, { -0.4f, 1.0f, -0.4f }, 1.01f },
    { 0, 30, 8, { 0x20, 0xff, 0x20, 0x80 }, 60, 1.06f, { 0.4f, 2.0f, 0.4f }, 1.02f },
};
static FireRange animated[2] = {
    { 0, 20, 4, { 0x20, 0xff, 0x20, 0x80 }, 160, 1.0f, { -0.5f, 1.0f, -0.5f }, 1.0f },
    { 0, 30, 8, { 0x20, 0xff, 0x20, 0x80 }, 160, 1.0f, { 0.5f, 2.0f, 0.5f }, 1.0f },
};
static FireRange smoke[2] = {
    { 0, 60, 10, { 0x10, 0x40, 0x10, 0x20 }, 40, 1.02f, { -0.4f, 2.0f, -0.4f }, 1.0f },
    { 0, 90, 20, { 0x10, 0x40, 0x10, 0x20 }, 60, 1.02f, { 0.4f, 2.5f, 0.4f }, 1.0f },
};
FireRange *green_fire[6] = { &flames[0], &flames[1], &animated[0], &animated[1], &smoke[0], &smoke[1] };

struct Effect { int type, id; void *system; };
struct FireEffects { char p0[0x88]; void *shapes[10]; };
struct SpriteEffectsManager { char p0[0x1f78]; FireEffects *fire; };
extern SpriteEffectsManager *sda_m6a54;
extern "C" Effect FireEffects_spawn_v2(FireEffects *, const V4 *at, void *shape, int look, const V4 *follow);

/* called with the hero once a frame */
extern "C" void Mod_BurnHero(Character *hero) {
    static int frames;
    if (++frames == 60) FireEffects_spawn_v2(sda_m6a54->fire, &hero->pos, sda_m6a54->fire->shapes[0], 14, &hero->pos);
}
```

## 4. Call it

`CameraFollow_GetTargetPoint` (80163a2c) runs once a frame while you play. `sda13_m7708` is the hero. In
`src/game/80100000-801fffff/80163a2c_CameraFollow_GetTargetPoint.cpp` add the declaration above the function and the call behind `n = t->tgt;`:

```cpp
extern "C" void Mod_BurnHero(Character *);
...
    n = t->tgt;
    Mod_BurnHero(sda13_m7708);
```

## 5. Build and play

```
python tools/build_dol.py --add work/my/green_fire.cpp
python tools/put_dol.py original.iso my_game.iso
```

The first command names the two sources you changed, says `D_80337544 is replaced (60 bytes, was 56)` and ends with `0 wrong`. The second makes a copy of
your disc image with the new program in it; open it in Dolphin.

*Tried in the game (Dolphin, level 1, 26 December 2026):* the hero runs with green flames behind him for as long as the test lasted. In memory entry 14
of the table held the new list, and one fire used it, with 5 to 8 flames alive and at another place each time. Without a memory card and with the
controller scripted; nobody has played it for longer.

## Good to know

- **What can grow:** functions, texts, and every table and variable that a source defines. All references follow. `python tools/build_dol.py --report` says how
  much still comes from your `main.dol`. A variable declared only `extern`, with no source that defines it, cannot grow.
- **Limits that are plain numbers in the sources now:** 2,500 free memory blocks (80268ac0), 85 character types (80060cec to 80060d4c, 801f6cac), 1,024 updated
  entities per frame (800670c0). Enlarging the array is one half; the code that counts to the old number is the other. *Not tried in the game.*
- **Tables to look at first:** the model folder and short name of each character type (end of `80093b04_DefaultKind_ctor.c`), the names of the types and of
  the 388 animations (`800d8b68_fn_800d8b68.cpp`), the labels of the game texts (`8007b9a0_fn_8007b9a0.cpp`), the texts, pages and linked switches of the
  debug menu (end of `800e9d48.cpp` and `800eabb8_DebugMenu_SyncLinkedItems.c`), the kinds of breakable things (`8022b71c___sinit_b_8022b71c_cpp.cpp`).
  All in `src/game/`. *Built, not tried in the game with other contents.*
- **What still comes only from your `main.dol`:** the program of the sound chip, the font of the debug texts, and some variables that start empty.
- **One table that must keep its place:** the destructor 8000c280 finds the class tables of `PackedFile` and `TextFile` by their distance from the table
  at 80311588. Do not enlarge what stands between them (`8000a760_Pak_Open.cpp`, `8000ba74.cpp`).
- **A class table** comes with the source of the function that its class declares first, usually the destructor. To give a class a function
  for a slot, declare it there and define it.
- **After `git pull`** run `python tools/build_dol.py --fresh`. It takes the sources as they are for the original, so put your changes away first
  (`git stash`).
- **Do not pass on** `main.dol`, the disc copy or the folder `build/`. They hold the game. Your sources are yours to share.
