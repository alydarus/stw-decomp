/* Ent_KILLZONE_Stop @ 801d33e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* in_use: 801d3c24. */
/* Virtual function: +0x14 of the class table 80330ca8 (Ent_KILLZONE). */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* +0x304 / +0x308 the links and their number, +0xb08 the number of targets (801d3450) */
typedef struct { char p0[0x1f]; u8 in_use; } Link;
typedef struct { char p0[KILLZONE_LINKS]; Link **links; u32 link_count; char p30c[KILLZONE_TARGETS + 4 - (KILLZONE_LINKS + 8)]; u32 target_count; } Ent_KILLZONE;
void Stop__12Ent_KILLZONEFv(Ent_KILLZONE *killzone) {
    u32 i;
    for (i = 0; i < killzone->link_count; i++) killzone->links[i]->in_use = 0;
    while (killzone->link_count != 0) killzone->link_count--;
    while (killzone->target_count != 0) killzone->target_count--;
}
