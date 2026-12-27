/* safe_delete_AresFirePool @ 80198110  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct AresFirePool : EffectPool { int pad[4]; Sub m; ~AresFirePool() {}
    virtual void vm2();                                           /* 80261c5c */
    virtual void vm3();                                           /* 80261c60 */
    virtual void StopEmitting(int index);                         /* 802610dc */
    virtual void Stop(int index);                                 /* 802610f4 */
    virtual void Boost(int index, int, f32);                      /* 80261240 */
};

extern "C" AresFirePool** safe_delete_AresFirePool(AresFirePool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
