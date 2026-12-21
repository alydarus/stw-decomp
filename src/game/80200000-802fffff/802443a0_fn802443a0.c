/* fn802443a0 @ 802443a0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Draws the active items of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat).
   Pool: capacity, count, items and active are set by the init 80243b78. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct {
    char p0[8];
    s32 capacity;
    s32 count;
    char *items;
    char **active;
} Pool;
extern struct { char p0[0x1c]; f32 pos[4]; } D_803849c8; /* pos: as in 800436a0 */
void fn_802444c0(char *item, f32 *at);
void fn_802443a0(Pool *pool) {
    s32 i;
    for (i = 0; i < pool->count; i++) fn_802444c0(pool->active[i], D_803849c8.pos);
}
