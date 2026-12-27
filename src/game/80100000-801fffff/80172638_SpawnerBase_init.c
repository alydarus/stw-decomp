/* SpawnerBase_init @ 80172638  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* copies the seven-word setup to +0x20, sizes the three tables at +0x3c, +0x44 and +0x4c by its first word and fills
 * the byte table with sda13_m7df8 (80172920 refills it with sda13_m7df7). ids: the characters, compared with uid in 80172764. */
#include "match/ctx.h"
#include "match/ptr_array.h"

typedef struct SpawnerSetup {
    s32 count;          /* most that are alive */
    s32 total_limit, batch, delay, first_mode;
    u32 *ids;
    s32 trigger;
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
void PoseCache_array_alloc(u8 **, int, const char *);

void init__11SpawnerBaseFv(SpawnerBase *spawner, const SpawnerSetup *setup) {
    int i;
    SpawnerSetup *own = &spawner->setup;
    own->count = setup->count;
    own->total_limit = setup->total_limit;
    own->batch = setup->batch;
    own->delay = setup->delay;
    own->first_mode = setup->first_mode;
    own->ids = setup->ids;
    own->trigger = setup->trigger;
    IdSpan_Set(&spawner->ids, spawner->setup.ids, spawner->setup.count, 0);
    SpawnPointArray_Alloc(&spawner->points, spawner->setup.count, 0);
    PoseCache_array_alloc(&spawner->states, spawner->setup.count, 0);
    for (i = 0; i < spawner->stateCount; i++) spawner->states[i] = sda13_m7df8;
}
