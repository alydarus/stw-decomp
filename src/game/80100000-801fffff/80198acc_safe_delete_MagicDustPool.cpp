/* safe_delete_MagicDustPool @ 80198acc  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct MagicDustPool : EffectPool { /* vtable 0x80339A34 */ int pad[3]; Sub m; ~MagicDustPool() {}
    virtual void Stop(int index);                                 /* 802203b0 */
};
extern "C" MagicDustPool** safe_delete_MagicDustPool(MagicDustPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
