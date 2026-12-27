/* safe_delete_VaporisedPool @ 8019868c  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct VaporisedPool : EffectPool { /* vtable 0x8033F91C */ int pad[3]; Sub m; ~VaporisedPool() {}
    virtual void Stop(int index);                                 /* 8027cbcc */
};
extern "C" VaporisedPool** safe_delete_VaporisedPool(VaporisedPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
