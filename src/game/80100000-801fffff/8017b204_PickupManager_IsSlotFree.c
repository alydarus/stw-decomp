/* PickupManager_IsSlotFree @ 8017b204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Ent13c { u8 x0[0x13c]; } Ent13c;
typedef struct EntPool { u8 x0[0x28]; Ent13c *ents; } EntPool;
u8 fn_80066434(Ent13c *);
s32 PickupManager_IsSlotFree(EntPool *p, s32 i) {
    return fn_80066434(&p->ents[i]) == 0;
}
