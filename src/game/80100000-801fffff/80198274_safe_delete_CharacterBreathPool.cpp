/* safe_delete_CharacterBreathPool @ 80198274  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct CharacterBreathPool : EffectPool { ~CharacterBreathPool() {}
    virtual void StopEmitting(int index);                         /* 80245400 */
    virtual void Stop(int index);                                 /* 80245334 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 80245418 */
};
extern "C" CharacterBreathPool** safe_delete_CharacterBreathPool(CharacterBreathPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
