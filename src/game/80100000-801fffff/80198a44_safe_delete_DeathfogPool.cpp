/* safe_delete_DeathfogPool @ 80198a44  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct EffectPool { virtual void vm2(); };    /* the first slot of the shared interface; all 12 are in 80193f64 */
struct T_80338a68 : EffectPool { /* vtable 0x80338A68 */ int pad[3]; Sub m; ~T_80338a68() {} };
extern "C" T_80338a68** safe_delete_DeathfogPool(T_80338a68 **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
