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

## 6. Raising a limit: 200 soldiers instead of 170

The fixed limits stand in `include/include/shared/limits.h`, each as one number. The table in [`spawning_and_limits.md`](spawning_and_limits.md), section 6, says what
each one covers, what else has to change and how far it was tried. As an example, the soldiers:

```c
#define MAX_CHARACTERS 200
```

That makes room. The level file still asks for its own number of bodies (160 in level 1), and its spawners still fill only their places. So this mod asks for more bodies and calls men
to the hero until all are in use. Save it as `work/my/many_soldiers.cpp`:

```cpp
/* more soldiers than the tables of the original had room for */
#include "include/shared/character.h"
#include "include/shared/limits.h"

struct SpawnInfo { char p0[0x1c]; int type; };    /* 8005bf10 */
struct SpawnPoint {    /* Ent_CHARACTER, 80172160 */
    const void *vtbl;
    char p4[0x3c - 4];
    int fixed_body;    /* -1 = any */
    char p40[0x80 - 0x40];
    SpawnInfo *info;
    Character *actor;
};
struct Entities { char p0[0xc]; SpawnPoint **list; u32 count; };                                /* the entity manager */
struct Pool {
    char p0[8];
    Character *characters;
    char pc[POOL_AT(0xa8) - 0xc];
    void *kinds[85];
    char p1fc[0x4a8 - 0x1fc];
    u16 size, live_limit, kept_free, living;
};
extern "C" {
extern const char __vt__13Ent_CHARACTER[];
extern Entities D_8035b330;
extern Pool D_80358f58;
void Ent_CHARACTER_RespawnAt(SpawnPoint *, const V4 *, f32 angle);
}

/* 80067ad0 asks this for the number of bodies that the level file wants */
extern "C" int Mod_PoolSize(int wanted) { return MAX_CHARACTERS; }

/* called with the hero once a frame: every other frame one more man around him, until all bodies are in use */
extern "C" void Mod_CallSoldiers(Character *hero) {
    static u32 frames, next;
    Pool *pool = &D_80358f58;
    pool->live_limit = pool->size;
    pool->kept_free = 0;
    hero->health.mode = 2;    /* invulnerable */
    if (++frames < 300 || frames % 2 || pool->living >= pool->size) return;
    for (u32 tried = 0; tried < D_8035b330.count; tried++) {
        SpawnPoint *point = D_8035b330.list[next++ % D_8035b330.count];
        if (!point || point->vtbl != __vt__13Ent_CHARACTER || point->actor || !point->info || point->fixed_body != -1) continue;
        if (!pool->kinds[point->info->type]) continue;
        V4 at = hero->pos;
        at.x += (int)(next % 13) - 6.0f;
        at.z += (int)(next % 11) - 5.0f;
        Ent_CHARACTER_RespawnAt(point, &at, 0.0f);
        return;
    }
}
```

Two calls. In `src/game/80000000-800fffff/80067ad0_EntityManager_LoadPassOne.cpp`:

```cpp
extern "C" int Mod_PoolSize(int);
...
        x = Mod_PoolSize(s->hdr->body_pool_size);
```

and in `CameraFollow_GetTargetPoint` (section 4) `Mod_CallSoldiers(sda13_m7708);` behind `n = t->tgt;`. Then

```
python tools/build_dol.py --add work/my/many_soldiers.cpp
python tools/put_dol.py original.iso my_game.iso
```

*Tried in the game (Dolphin with the console's 24 MB, 26 December 2026), numbers read from memory:* with `MAX_CHARACTERS` 200, level 1 ran with **200 men alive** (88 before the mod called them). With 255
the same level stopped with "Out of memory" at the 135th man: the console has no room for more there. The Roman arena is smaller and ran with **255 men alive**, all of them in the neighbour table.
For the arena the test replaced the first level in `Frontend_Close` (800ef210). Each run lasted about four minutes with a scripted controller; nobody has played it for longer.

### More than 255

The neighbour table numbers the men with one byte, and the limit of one side (LIMITER) is a byte too. Both become 16 bits by themselves (`CharacterIndex`, `SideLimit` in `limits.h`):

```c
#define MAX_CHARACTERS 600
```

The table entry grows from 0x60 to 0x70 bytes, the search and its three readers follow (8005d0b8, 8005d27c, 8005d87c, 8005d9f4).

*Tried in the game (Roman arena, 26 December 2026):* **400 men alive**, the highest number in the neighbour table was 399, about 370 of them had all 15 neighbours. The game ran on for the rest of the test.
*Tried on 27 December 2026 (same arena, the console's 24 MB):* a pool of 600 with **420 men of one side** and the hero alive at once. The limit of that side was set to 300 first: the count stopped at 300; set to 420, it stopped at 420.
About 4.5 MB of memory were still free.

## 7. A new type of soldier

The game has 85 numbers for types, and eight of them are free: 19, 54, 58, 59, 62, 64, 65, 66 ("NOT IN USE" in the folder table 80318280). So a new type needs no larger tables.
This source gives number 19 the model, animations and values of the Roman grunt and turns 20 spawn points near the hero into the new type. Change the values after the copy to make him your own.

```cpp
/* a new type of character under a number that the game does not use: 19, a copy of the Roman grunt (3) */
#include "include/shared/character.h"
struct Clips { void *row; const void *lists[3]; };
struct Row { char bytes[0x1a0]; };
struct Stats { char bytes[0x84]; };
struct AttackTable { char bytes[0x98]; };
struct Pool { char p0[8]; Character *characters; char pc[0xa8 - 0xc]; void *kinds[85]; char p1fc[0x4a8 - 0x1fc]; u16 size, live_limit, kept_free, living; };
struct SpawnInfo { char p0[0x1c]; int type; };
struct SpawnPoint { const void *vtbl; char p4[0x3c - 4]; int fixed_body; char p40[0x80 - 0x40]; SpawnInfo *info; Character *actor; };
struct Entities { char p0[0xc]; SpawnPoint **list; u32 count; };
extern "C" {
extern char D_80318280[85][64];    /* folder of the models */
extern char D_803197c0[85][64];    /* first letters of the files */
extern Clips D_80336fc8[85];       /* animations */
extern Row D_803cce48[85];
extern Stats D_803c2e54[87];       /* values of BATTLE.TXT */
extern AttackTable D_803a314c[85];
extern const char __vt__13Ent_CHARACTER[];
extern Entities D_8035b330;
extern Pool D_80358f58;
u16 battle_damage_table_damage(int type, int attack);
int battle_damage_table_impact(int type, int attack);
int battle_damage_table_deny(int type, int attack);
void fn_8005adbc(int type, int attack, u16 damage, int impact, int denied);
void ActiveCharacters_AddKind(Pool *, u32 type, int count);
void Ent_CHARACTER_RespawnAt(SpawnPoint *, const V4 *, f32);
}
enum { NEW_TYPE = 19, LIKE = 3 };
/* 80067ad0 calls this when the types of the level are loaded: the files of the grunt are there only in a level that has him */
extern "C" void Mod_NewType(void) {
    int i;
    if (!D_80358f58.kinds[LIKE]) return;
    for (i = 0; i < 64; i++) { D_80318280[NEW_TYPE][i] = D_80318280[LIKE][i]; D_803197c0[NEW_TYPE][i] = D_803197c0[LIKE][i]; }
    for (i = 0; i < 3; i++) D_80336fc8[NEW_TYPE].lists[i] = D_80336fc8[LIKE].lists[i];
    D_803cce48[NEW_TYPE] = D_803cce48[LIKE];
    D_803c2e54[NEW_TYPE] = D_803c2e54[LIKE];
    D_803a314c[NEW_TYPE] = D_803a314c[LIKE];
    for (i = 0x31; i < 0x31 + 57; i++)
        fn_8005adbc(NEW_TYPE, i, battle_damage_table_damage(LIKE, i), battle_damage_table_impact(LIKE, i), battle_damage_table_deny(LIKE, i));
    ActiveCharacters_AddKind(&D_80358f58, NEW_TYPE, 20);
}
extern "C" void Mod_CallNewType(Character *hero) {
    static u32 frames, made, next;
    hero->health.mode = 2;
    if (++frames < 300 || frames % 10 || made >= 20) return;
    for (u32 tried = 0; tried < D_8035b330.count; tried++) {
        SpawnPoint *point = D_8035b330.list[next++ % D_8035b330.count];
        if (!point || point->vtbl != __vt__13Ent_CHARACTER || point->actor || !point->info || point->fixed_body != -1 || point->info->type != LIKE) continue;
        point->info->type = NEW_TYPE;
        V4 at = hero->pos; at.x += (int)(made % 5) * 1.5f - 3.0f; at.z += 4.0f + made / 5 * 1.5f;
        Ent_CHARACTER_RespawnAt(point, &at, 3.14f);
        made++;
        return;
    }
}
```

The calls: in `80067ad0_EntityManager_LoadPassOne.cpp`, `Mod_NewType();` behind the line `ActiveCharacters_AddKind(D_80358f58, 0x16, MAX_CHARACTERS);`; in `CameraFollow_GetTargetPoint`,
`Mod_CallNewType(sda13_m7708);` as in section 4. In `800ab310_Alliance_GetGroupForType.c` add `case 0x13:` to the line of the Romans (`case 0x2: case 0x3: ...`), which gives the type its side.

*Tried in the game (Dolphin, level 1, 26 December 2026):* 16 men of type 19 lived at once, stood and walked like the grunts, with 100 health and on the side of the Romans.
Sounds, names in the health bar and falling weapons of the new type were not checked; more tables than these know types by number (search for `0x55`).

## Good to know

- **What can grow:** functions, texts, and every table and variable that a source defines. All references follow. `python tools/build_dol.py --report` says how
  much still comes from your `main.dol`. A variable declared only `extern`, with no source that defines it, cannot grow.
- **Limits** are numbers in `include/include/shared/limits.h`, see section 6. A limit that is not there: enlarging the array is one half; the code that counts to the old number is the other.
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
