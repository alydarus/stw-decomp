/* safe_delete_DirtPlumePool @ 80198350  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct DirtPlumePool : EffectPool { ~DirtPlumePool() {} };
extern "C" DirtPlumePool** safe_delete_DirtPlumePool(DirtPlumePool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
