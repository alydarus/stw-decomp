/* safe_delete_member_80198714 @ 80198714  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern char fn_80197f18[];
extern "C" void __destroy_new_array(int, void *);
struct Inner { int a, b; unsigned h; ~Inner() { if (h != 0) { __destroy_new_array(h, fn_80197f18); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T_8033d6dc : V { int pad[4]; Sub m; ~T_8033d6dc() {} virtual void f(); /* 0x8024a0a8 */ };

extern "C" T_8033d6dc** fn_80198714(T_8033d6dc **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
