/* safe_delete_PickupPool @ 801989bc  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct PickupPool : EffectPool { /* vtable 0x8032E9D4 */ int pad[8]; Sub m; ~PickupPool() {}
    virtual void Stop(int index);                                 /* 801a1fc4 */
    virtual void AttachTrail(int index);                          /* 801a1e6c */
    virtual void DetachTrail(int index);                          /* 801a1ef8 */
};
extern "C" PickupPool** safe_delete_PickupPool(PickupPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
