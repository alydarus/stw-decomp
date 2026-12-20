/* set_bits @ 80161fb8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[0x236]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_80161fb8(char *p) { u8 n = *(u8 *)(p + 0x1e0); int i; if (n == 0) return; for (i = 0; i < n; i++) { if (*(u8 *)(p + i * 8 + 4)) (*(struct E **)(p + i * 8))->a2 = 1; } }
