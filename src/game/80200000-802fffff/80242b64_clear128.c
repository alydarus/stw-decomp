/* clear128 @ 80242b64  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80242ea8(void);
void fn_80242b64(char *p) { int i; int j; for (i = 0; i < 0x80; i++) { char *e = *(char **)(p + 0x34 + i * 4); *(int *)(*(char **)e + *(u16 *)(e + 6) * 16 + 0xc) = -1; } for (j = 0; j < 0x80; j++) {} fn_80242ea8(); }
