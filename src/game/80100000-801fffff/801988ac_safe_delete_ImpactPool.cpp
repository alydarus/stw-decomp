/* safe_delete_ImpactPool @ 801988ac  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct EffectPool { virtual void vm2(); };    /* the first slot of the shared interface; all 12 are in 80193f64 */
struct T_8032e938 : EffectPool { /* vtable 0x8032E938 */ int pad[3]; Sub m; ~T_8032e938() {} };
extern "C" T_8032e938** safe_delete_ImpactPool(T_8032e938 **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
