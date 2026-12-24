/* 8003d968 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimClip_FreeData */
//CPP
#include "match/ctx.h"

struct Pair { char *x0; char *x4; };
extern "C" void Memory_Free(void *);
static inline void FreeAligned(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void AnimClip_FreeData(Pair *p) {
    if (p->x4) {
        FreeAligned(p->x4);
        p->x4 = 0;
    }
    if (p->x0) {
        FreeAligned(p->x0);
        p->x0 = 0;
    }
}
