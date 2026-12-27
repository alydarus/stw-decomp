/* safe_delete_SparksPool @ 80198824  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct SparkEffects : EffectPool { /* vtable 0x80337648 */ int pad[3]; Sub m; ~SparkEffects() {}
    virtual void StopEmitting(int index);                         /* 801fe5f4 */
    virtual void Stop(int index);                                 /* 801fe548 */
};
extern "C" SparkEffects** safe_delete_SparksPool(SparkEffects **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
