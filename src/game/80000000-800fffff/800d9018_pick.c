/* pick @ 800d9018  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
u8 fn_800d9018(char *p) { int t = 0; if (*(u8 *)(p + 0x54)) { if (*(u8 *)(p + 0x55)) t = 1; } if ((u8)t == 0) return *(int *)(p + 0x20) != 0; return *(u8 *)(p + 0x99) ? 2 : 3; }
