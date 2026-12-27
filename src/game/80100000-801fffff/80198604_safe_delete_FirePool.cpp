/* safe_delete_FirePool @ 80198604  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct FireEffects : EffectPool { int pad[4]; Sub m; ~FireEffects() {}
    virtual void vm2();                                           /* 801fd250 */
    virtual void vm3();                                           /* 801fd254 */
    virtual void StopEmitting(int index);                         /* 801faae4 */
    virtual void Stop(int index);                                 /* 801faafc */
    virtual void Boost(int index, int, f32);                      /* 801fac28 */
};

extern "C" FireEffects** safe_delete_FirePool(FireEffects **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
