/* safe_delete_CharacterFirePool @ 80198088  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T_8033f738 : V { int pad[4]; Sub m; ~T_8033f738() {} virtual void f(); /* 0x80278c64 */ };

extern "C" T_8033f738** safe_delete_CharacterFirePool(T_8033f738 **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
