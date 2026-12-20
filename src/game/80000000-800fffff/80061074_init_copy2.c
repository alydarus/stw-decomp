/* init_copy2 @ 80061074  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B64 { int w[16]; };
void fn_80061074(char *p, char *q, int r) { *(struct B64 *)(p + 8) = *(struct B64 *)q; *(int *)(p + 0x4c) = *(int *)(q + 0x40); *(int *)(p + 0x54) = *(int *)(q + 0x48); *(int *)(p + 0x60) = 1; *(int *)(p + 0x58) = 1; *(int *)(p + 0x50) = r; *(u8 *)(p + 0x65) = 1; *(u8 *)(p + 0x64) = 1; *(u8 *)(p + 0x66) = 1; *(int *)(p + 0x48) = *(int *)(p + 0x50) + *(int *)(p + 0x5c) * 0xc; }
