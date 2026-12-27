/* safe_delete_MinataurSnortPool @ 80198220  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct MinataurSnortPool : EffectPool { ~MinataurSnortPool() {}
    virtual void StopEmitting(int index);                         /* 80242560 */
    virtual void Stop(int index);                                 /* 80242534 */
};
extern "C" MinataurSnortPool** safe_delete_MinataurSnortPool(MinataurSnortPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
