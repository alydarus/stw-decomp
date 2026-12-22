/* vobj_call_or_clear_801baf30 @ 801baf30  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b62c8(void *);
extern "C" void fn_801baf30(S *p) { if (*(unsigned *)((char *)p + 0x18) != 0) { p->v0(); fn_801b62c8(p); return; } *(int *)((char *)p + 8) = 0; }
