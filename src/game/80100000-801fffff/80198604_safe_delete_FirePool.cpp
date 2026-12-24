/* safe_delete_FirePool @ 80198604  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(int, void *);
struct Inner { int a, b; unsigned h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T_8033757c : V { int pad[4]; Sub m; ~T_8033757c() {} virtual void f(); /* 0x801fd250 */ };

extern "C" T_8033757c** safe_delete_FirePool(T_8033757c **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
