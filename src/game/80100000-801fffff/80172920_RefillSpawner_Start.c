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
    u8 *x4c;
    u32 x50;
    s32 x54;
    s32 x58;
    s32 x5c;
    u8 x60;
    u8 x61;
} Table4c;
void Entity_remove_from_update_list(Table4c *);
static inline void fill(Table4c *p, u32 z) { u32 i = z; for (; i < p->x50; i++) p->x4c[i] = sda13_m7df7; }
void RefillSpawner_Start(Table4c *p) { int z = 0; p->x58 = z; p->x54 = z; p->x61 = z; p->x60 = 1; p->x5c = z; fill(p, z); Entity_remove_from_update_list(p); }
