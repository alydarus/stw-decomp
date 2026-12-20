/* clear16 @ 80245a24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80245d5c(void);
void fn_80245a24(char *p) { int i; int j; for (i = 0; i < 0x10; i++) { char *e = *(char **)(p + 0x2c + i * 4); *(int *)(*(char **)e + *(u16 *)(e + 6) * 16 + 0xc) = -1; } for (j = 0; j < 0x10; j++) {} fn_80245d5c(); }
