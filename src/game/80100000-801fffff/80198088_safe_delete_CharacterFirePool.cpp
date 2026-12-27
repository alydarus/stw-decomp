/* safe_delete_CharacterFirePool @ 80198088  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct CharacterFirePool : EffectPool { int pad[4]; Sub m; ~CharacterFirePool() {}
    virtual void vm2();                                           /* 80278c64 */
    virtual void vm3();                                           /* 80278c68 */
    virtual void StopEmitting(int index);                         /* 802776fc */
    virtual void Stop(int index);                                 /* 80277714 */
    virtual void Pulse(int index, int, int);                      /* 80277734 */
};

extern "C" CharacterFirePool** safe_delete_CharacterFirePool(CharacterFirePool **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
