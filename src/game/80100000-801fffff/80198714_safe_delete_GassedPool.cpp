/* safe_delete_GassedPool @ 80198714  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct GassedPool : EffectPool { int pad[4]; Sub m; ~GassedPool() {}
    virtual void vm2();                                           /* 8024a0a8 */
    virtual void vm3();                                           /* 8024a0ac */
    virtual void StopEmitting(int index);                         /* 80249c04 */
    virtual void Stop(int index);                                 /* 80249c1c */
};

extern "C" GassedPool** safe_delete_GassedPool(GassedPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
