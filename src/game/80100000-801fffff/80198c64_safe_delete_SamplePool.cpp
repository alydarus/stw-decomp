/* safe_delete_SamplePool @ 80198c64  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct SampledEffectPool : EffectPool { ~SampledEffectPool() {}
    virtual void vm2();                                           /* 801a8208 */
    virtual void vm3();                                           /* 801a820c */
    virtual void StopEmitting(int index);                         /* 801a53c4 */
    virtual void Stop(int index);                                 /* 801a5400 */
};
extern "C" SampledEffectPool** safe_delete_SamplePool(SampledEffectPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
