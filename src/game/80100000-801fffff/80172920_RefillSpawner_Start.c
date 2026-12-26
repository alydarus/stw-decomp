/* RefillSpawner_Start @ 80172920  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df7;
/* resets the counters and refills the byte table (see 80172638) */
typedef struct Table4c {
    u8 x0[0x20];
    s32 x20[7];
    u8 x3c[8];
    u8 x44[8];
    u8 *states;
    u32 state_count;
    s32 alive_count;
    s32 spawned_total;
    s32 timer;
    u8 first;
    u8 refilling;
} Table4c;
void Entity_remove_from_update_list(Table4c *);
static inline void fill(Table4c *p, u32 z) { u32 i = z; for (; i < p->state_count; i++) p->states[i] = sda13_m7df7; }
void Start__13RefillSpawnerFv(Table4c *p) { int z = 0; p->spawned_total = z; p->alive_count = z; p->refilling = z; p->first = 1; p->timer = z; fill(p, z); Entity_remove_from_update_list(p); }
