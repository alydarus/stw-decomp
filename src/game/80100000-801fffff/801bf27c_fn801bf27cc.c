/* fn801bf27cc @ 801bf27c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803ca774[];
void fn_801bf27c(char *p) {
    f32 c, b, a;
    if (*(u8 *)(p + 0x24) != 0) return;
    a = *(f32 *)(p + 0x1c);
    b = *(f32 *)(p + 0x18);
    c = *(f32 *)(p + 0x14);
    *(f32 *)(D_803ca774 + 0xc) = c;
    *(f32 *)(D_803ca774 + 0x10) = b;
    *(f32 *)(D_803ca774 + 0x14) = a;
    *(s32 *)(D_803ca774 + 0x38) = *(s32 *)(p + 0x28);
    *(s32 *)(D_803ca774 + 0x44) = 1;
}
