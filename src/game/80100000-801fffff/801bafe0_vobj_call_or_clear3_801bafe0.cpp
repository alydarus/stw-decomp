/* vobj_call_or_clear3_801bafe0 @ 801bafe0  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b5140(void *);
void fn_801bb03c(char *p) { if (*(unsigned *)(p + 0x28) != 0) { ((S *)(p + 0x10))->v0(); fn_801b5140(p); return; } *(int *)(p + 0x18) = 0; }
