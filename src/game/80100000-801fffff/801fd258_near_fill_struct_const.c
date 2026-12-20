/* near_fill_struct_const @ 801fd258  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_801fd258(char *p, s16 a, s32 u1, s16 b, const u8 *c, s16 d, s32 u2, const f32 *v, f32 x1, f32 x2, f32 x3, u8 flag) {
    *(s16 *)(p + 2) = a;
    *(s16 *)(p + 4) = b;
    *(u8 *)(p + 6) = c[0];
    *(u8 *)(p + 7) = c[1];
    *(u8 *)(p + 8) = c[2];
    *(u8 *)(p + 9) = c[3];
    *(s16 *)(p + 0xA) = d;
    *(f32 *)(p + 0x10) = v[0];
    *(f32 *)(p + 0x14) = v[1];
    *(f32 *)(p + 0x18) = v[2];
    *(f32 *)(p + 0x1C) = x1;
    *(f32 *)(p + 0xC) = x3;
    *(u8 *)p = flag;
}
