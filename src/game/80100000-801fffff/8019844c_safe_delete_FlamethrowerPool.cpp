/* safe_delete_FlamethrowerPool @ 8019844c  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct FlamethrowerPool : EffectPool { ~FlamethrowerPool() {}
    virtual void StopEmitting(int index);                         /* 801c241c */
    virtual void Stop(int index);                                 /* 801c23f0 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c2434 */
};
extern "C" FlamethrowerPool** safe_delete_FlamethrowerPool(FlamethrowerPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
