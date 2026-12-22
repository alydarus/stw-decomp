/* vobj_call_or_clear3_801bb03c @ 801bb03c  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b56f8(void *);
extern "C" void fn_801bb03c(char *p) { if (*(unsigned *)(p + 0x28) != 0) { ((S *)(p + 0x10))->v0(); fn_801b56f8(p); return; } *(int *)(p + 0x18) = 0; }
