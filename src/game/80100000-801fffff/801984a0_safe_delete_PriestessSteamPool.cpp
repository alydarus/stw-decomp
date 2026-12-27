/* safe_delete_PriestessSteamPool @ 801984a0  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct PriestessSteamPool : EffectPool { /* vtable 0x80342594 */ int pad[3]; Sub m; ~PriestessSteamPool() {}
    virtual void Stop(int index);                                 /* 802935c8 */
};
extern "C" PriestessSteamPool** safe_delete_PriestessSteamPool(PriestessSteamPool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
