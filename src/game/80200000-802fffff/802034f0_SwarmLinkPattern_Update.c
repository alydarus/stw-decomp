/* SwarmLinkPattern_Update @ 802034f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376ec. */
#include "match/ctx.h"
typedef struct { char p0[0x4c]; int frames; char p50[4]; } PlasmaBolt;
int SwarmLinkPattern_Update(void *self, PlasmaBolt *bolts, u8 count) {
    int i;
    for (i = 0; i < count; i++) bolts[i].frames--;
    return 0;
}
