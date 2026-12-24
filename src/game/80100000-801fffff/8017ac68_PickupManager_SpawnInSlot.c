/* PickupManager_SpawnInSlot @ 8017ac68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* pool of 0x13c-byte entities at +0x28; +0x44 counts the live ones */
typedef struct Ent13c { u8 x0[0x18]; s32 type; u8 x1c[0x13c - 0x1c]; } Ent13c;
typedef struct EntPool { u8 x0[0x28]; Ent13c *ents; u8 x2c[0x44 - 0x2c]; s32 live; } EntPool;
u8 fn_80066434(Ent13c *);
void Pickup_InitDynamic(Ent13c *, void *, void *, s32);
s32 PickupManager_SpawnInSlot(EntPool *p, s32 i, void *a, void *b, s32 c) {
    Pickup_InitDynamic(&p->ents[i], a, b, c);
    if (fn_80066434(&p->ents[i]) != 0) {
        p->live = p->live + 1;
        return 1;
    }
    return 0;
}
