/* safe_delete_member_8019879c @ 8019879c  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern char fn_80197f18[];
extern "C" void __destroy_new_array(int, void *);
struct Inner { int a, b; unsigned h; ~Inner() { if (h != 0) { __destroy_new_array(h, fn_80197f18); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f_800bc6f4(); };    /* the first slot of the shared interface; all 12 are in 80193f64 */
struct T_803396cc : V { /* vtable 0x803396CC */ int pad[3]; Sub m; ~T_803396cc() {} };
extern "C" T_803396cc** fn_8019879c(T_803396cc **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
