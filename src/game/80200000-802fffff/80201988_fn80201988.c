/* fn80201988 @ 80201988  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8020352c(char *a, s32 b, s32 c, char *d);
void fn_80201988(char *p, u8 idx, s32 a, s32 b) {
    fn_8020352c(p + 0x338, a, b, p + idx * 0x54 + 0x14);
}
