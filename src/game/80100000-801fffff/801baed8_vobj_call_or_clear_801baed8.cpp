/* vobj_call_or_clear_801baed8 @ 801baed8  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b67ec(void *);
void fn_801baf30(S *p) { if (*(unsigned *)((char *)p + 0x18) != 0) { p->v0(); fn_801b67ec(p); return; } *(int *)((char *)p + 8) = 0; }
