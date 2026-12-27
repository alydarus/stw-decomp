/* safe_delete_FireballPool @ 8019857c  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct FireballPool : EffectPool { /* vtable 0x8032E988 */ int pad[4]; Sub m; ~FireballPool() {}
    virtual void StopEmitting(int index);                         /* 8019f438 */
    virtual void Stop(int index);                                 /* 8019f44c */
    virtual void SetPosition(int index, const V4 *position);      /* 8019f46c */
};
extern "C" FireballPool** safe_delete_FireballPool(FireballPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
