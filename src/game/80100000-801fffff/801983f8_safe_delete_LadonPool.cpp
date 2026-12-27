/* safe_delete_LadonPool @ 801983f8  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct LadonEffects : EffectPool { ~LadonEffects() {}
    virtual void StopEmitting(int index);                         /* 800e36a4 */
    virtual void StartEmitting(int index);                        /* 800e36bc */
    virtual void Stop(int index);                                 /* 800e35f8 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 800e36d4 */
};
extern "C" LadonEffects** safe_delete_LadonPool(LadonEffects **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
