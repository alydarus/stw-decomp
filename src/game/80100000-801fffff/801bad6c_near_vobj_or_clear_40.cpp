/* near_vobj_or_clear_40 @ 801bad6c  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b6da8(void *);
extern "C" void fn_801badd0(void *);
void fn_801bad6c(char *p) { if (*(unsigned *)(p + 0x28) != 0) { ((S *)(p + 0x10))->v0(); fn_801b6da8(p); } else { *(int *)(p + 0x18) = 0; } fn_801badd0(p + 0x40); }
