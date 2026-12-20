/* clear_all @ 801a6aa8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_801a7714(void);
void fn_801a6aa8(char *p) { int i; for (i = 0; i < *(s16 *)(p + 0x24); i++) { char *e = *(char **)(p + 0x94 + i * 4); *(int *)(*(char **)e + *(u16 *)(e + 6) * 16 + 0xc) = -1; } fn_801a7714(); }
