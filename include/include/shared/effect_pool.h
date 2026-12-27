/* effect_pool.h - EffectPool, the class that the 29 pools of effects derive from, with its class table 0x8032e8bc (C++ only). Like eye_control.h: a
 * pool declares only the functions it replaces; the compiler writes its table with the source of the first of them. The arguments come from the
 * replacing functions and from the calls in 80193f64, 80194284 and their siblings. The first word of a pool is the pointer to its table.
 * vm2 and vm3 are empty in every pool and nobody calls them, so arguments that the original may have had cannot be seen. */
#ifndef SHARED_EFFECT_POOL_H
#define SHARED_EFFECT_POOL_H
#include "include/shared/types.h"
struct EffectPool {
    EffectPool() {}
    virtual void vm2();                                                 /* +08 800bc6f4 */
    virtual void vm3();                                                 /* +0c 800bc6f8 */
    virtual void StopEmitting(int index);                               /* +10 800bc6fc */
    virtual void StartEmitting(int index);                              /* +14 800bc700 */
    virtual void Stop(int index);                                       /* +18 80197f14 */
    virtual void AttachTrail(int index);                                /* +1c 800bc704 */
    virtual void DetachTrail(int index);                                /* +20 800bc708 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);  /* +24 800bc70c */
    virtual void SetPosition(int index, const V4 *position);            /* +28 800bc714 */
    virtual void SetStrength(int index, int strength);                  /* +2c 800bc718 */
    virtual void Pulse(int index, int, int);                            /* +30 800bc720 */
    virtual void Boost(int index, int, f32);                            /* +34 800bc71c */
};
#endif
