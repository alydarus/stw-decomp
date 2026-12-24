/* SpawnerBase_init @ 80172638  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* copies the seven-word setup to +0x20, sizes the three tables at +0x3c, +0x44 and +0x4c by its first word and fills
 * the byte table with sda13_m7df8 (80172920 refills it with sda13_m7df7). ids: the characters, compared with uid in 80172764. */
#include "match/ctx.h"
#include "match/ptr_array.h"

typedef struct SpawnerSetup {
    s32 count;
    s32 x4, x8, xc, x10;
    u32 *ids;
    s32 x18;
} SpawnerSetup;
typedef struct SpawnerBase {
    char p0[0x20];
    SpawnerSetup setup;
    PtrArray ids;
    PtrArray points;
    u8 *states;
    u32 stateCount;
} SpawnerBase;
extern u8 sda13_m7df8;
void IdSpan_Set(PtrArray *, void *, s32, const char *);
void SpawnPointArray_Alloc(PtrArray *, s32, const char *);
void fn_8003c820(u8 **, int, const char *);

void SpawnerBase_init(SpawnerBase *spawner, const SpawnerSetup *setup) {
    int i;
    SpawnerSetup *own = &spawner->setup;
    own->count = setup->count;
    own->x4 = setup->x4;
    own->x8 = setup->x8;
    own->xc = setup->xc;
    own->x10 = setup->x10;
    own->ids = setup->ids;
    own->x18 = setup->x18;
    IdSpan_Set(&spawner->ids, spawner->setup.ids, spawner->setup.count, 0);
    SpawnPointArray_Alloc(&spawner->points, spawner->setup.count, 0);
    fn_8003c820(&spawner->states, spawner->setup.count, 0);
    for (i = 0; i < spawner->stateCount; i++) spawner->states[i] = sda13_m7df8;
}
