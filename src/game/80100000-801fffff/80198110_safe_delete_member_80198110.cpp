/* safe_delete_member_80198110 @ 80198110  EXACT GC/2.7 -O4,s (sdel2-fam) - worker B */
//CPP
extern char D_80197F18[];
void fn_802c2f6c(int, void *);
struct Inner { int a, b; unsigned h; ~Inner() { if (h != 0) { fn_802c2f6c(h, D_80197F18); h = 0; } } };
struct Sub { Inner i; ~Sub() {} };
struct V { virtual void f(); };
struct T : V { int pad[4]; Sub m; ~T() {} virtual void f(); /* 0x80261c5c */ };

T** fn_80198110(T **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
