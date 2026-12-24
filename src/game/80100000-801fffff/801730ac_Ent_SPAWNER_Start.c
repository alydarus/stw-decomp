/* Ent_SPAWNER_Start @ 801730ac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df6;
/* resets the counters and fills the byte table (+0x4c, length +0x50) with sda13_m7df6; layout as in 80172638 */
typedef struct Table4c {
    u8 x0[0x4c];
    u8 *x4c;
    u32 x50;
    s32 x54;
    s32 x58;
    s32 x5c;
    s32 x60;
} Table4c;
void Entity_remove_from_update_list(Table4c *);
static inline void fill(Table4c *p, u32 z) { u32 i = z; for (; i < p->x50; i++) p->x4c[i] = sda13_m7df6; }
void Ent_SPAWNER_Start(Table4c *p) { int z = 0; p->x58 = z; p->x54 = z; p->x5c = z; p->x60 = z; fill(p, z); Entity_remove_from_update_list(p); }
