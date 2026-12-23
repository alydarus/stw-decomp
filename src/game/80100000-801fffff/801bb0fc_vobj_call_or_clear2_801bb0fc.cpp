/* vobj_call_or_clear2_801bb0fc @ 801bb0fc  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b3940(void *);
extern "C" void fn_801badd0(void *);
void fn_801bb0fc(char *p) { if (*(unsigned *)(p + 0x28) != 0) { ((S *)(p + 0x10))->v0(); fn_801b3940(p); } else { *(int *)(p + 0x18) = 0; } fn_801badd0(p + 0x58); }
