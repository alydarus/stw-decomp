/* scan_ok @ 8014a944  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80155e18 builds HydraHeads (HHM strings at 802fbe0a). 8014aa84 raises the count
   at +0x20e to seven and passes entries at +0x30c to 8014e3a0. 8014cdb8 reads
   reached at +0x2dc and switches on Guide.state (+0x58). */
#include "match/ctx.h"

typedef struct Guide {
    char p0[0x58];
    int state;
} Guide;

typedef struct HydraHeads {
    char p0[0x20e];
    u8 childCount;
    char p20f[0x2dc - 0x20f];
    u8 reached[8];
    char p2e4[0x30c - 0x2e4];
    Guide *children[8];
} HydraHeads;

int fn_8014a944(HydraHeads *heads)
{
    u32 count = heads->childCount;
    u32 i;
    for (i = 0; i < count; i++) {
        if (heads->reached[i]) {
            int state = heads->children[i]->state;
            if (state == 14 || state == 5)
                return 0;
        }
    }
    return 1;
}
