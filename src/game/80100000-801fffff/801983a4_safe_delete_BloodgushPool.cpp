/* safe_delete_BloodgushPool @ 801983a4  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct BloodgushPool : EffectPool { ~BloodgushPool() {}
    virtual void StopEmitting(int index);                         /* 801c01b8 */
    virtual void Stop(int index);                                 /* 801c0198 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c01d8 */
};
extern "C" BloodgushPool** safe_delete_BloodgushPool(BloodgushPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
