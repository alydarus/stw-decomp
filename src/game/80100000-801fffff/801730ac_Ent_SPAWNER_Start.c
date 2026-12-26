/* Ent_SPAWNER_Start @ 801730ac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df6;
/* resets the counters and fills the byte table (+0x4c, length +0x50) with sda13_m7df6; layout as in 80172638 */
typedef struct Table4c {
    u8 x0[0x4c];
    u8 *states;
    u32 state_count;
    s32 alive_count;
    s32 spawned_total;
    s32 tries;
    s32 timer;
} Table4c;
void Entity_remove_from_update_list(Table4c *);
static inline void fill(Table4c *p, u32 z) { u32 i = z; for (; i < p->state_count; i++) p->states[i] = sda13_m7df6; }
void Start__11Ent_SPAWNERFv(Table4c *p) { int z = 0; p->spawned_total = z; p->alive_count = z; p->tries = z; p->timer = z; fill(p, z); Entity_remove_from_update_list(p); }
