/* safe_delete_HydrafirePool @ 80198034  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct HydrafirePool : EffectPool { ~HydrafirePool() {}
    virtual void StopEmitting(int index);                         /* 8027a6b0 */
    virtual void Stop(int index);                                 /* 8027a684 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 8027a6c8 */
};
extern "C" HydrafirePool** safe_delete_HydrafirePool(HydrafirePool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
