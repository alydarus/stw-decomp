/* PoseCache_ReleaseSlot @ 8003c73c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* flags: 8003c450 allocates +0x10 under the text "SSSM flags". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Pool { char p0[0x10]; u8 *flags; };
extern "C" void PoseCache_ReleaseSlot(Pool *p, u32 i) {
    if (i != 0xffffffff) p->flags[i] = 0;
}
