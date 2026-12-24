/* safe_delete_GassedPool @ 80198714  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern char __dt__16SpriteStoreGroupFv[];
extern "C" void __destroy_new_array(void *, void *);
struct Inner { int a, b; void *h; ~Inner() { if (h != 0) { __destroy_new_array(h, __dt__16SpriteStoreGroupFv); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T_8033d6dc : V { int pad[4]; Sub m; ~T_8033d6dc() {} virtual void f(); /* 0x8024a0a8 */ };

extern "C" T_8033d6dc** safe_delete_GassedPool(T_8033d6dc **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
