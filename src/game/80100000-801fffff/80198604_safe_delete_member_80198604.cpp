/* safe_delete_member_80198604 @ 80198604  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern char D_80197F18[];
void fn_802c2f6c(int, void *);
struct Inner { int a, b; unsigned h; ~Inner() { if (h != 0) { fn_802c2f6c(h, D_80197F18); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T_8033757c : V { int pad[4]; Sub m; ~T_8033757c() {} virtual void f(); /* 0x801fd250 */ };

T_8033757c** fn_80198604(T_8033757c **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
