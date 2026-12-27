/* safe_delete_ShrinePool @ 801982c8  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct ShrinePool : EffectPool { /* vtable 0x80339B90 */ int pad[3]; Sub m; ~ShrinePool() {}
    virtual void StopEmitting(int index);                         /* 80225998 */
    virtual void Stop(int index);                                 /* 802258ec */
    virtual void SetStrength(int index, int strength);            /* 802259c4 */
};
extern "C" ShrinePool** safe_delete_ShrinePool(ShrinePool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
