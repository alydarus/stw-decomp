/* 8014a7b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_SendAllDown; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void Ent_ACT_HYDRA_HEAD_set_state(Guide *, int state);

void HydraHeads_SendAllDown(HydraHeads *heads, u8 force)
{
    unsigned i;
    for (i = 0; i < heads->childCount; i++) {
        if (heads->reached[i]) {
            Guide *child = heads->children[i];
            if (force)
                child->state = 8;
            else
                Ent_ACT_HYDRA_HEAD_set_state(child, 8);
        }
    }
}
