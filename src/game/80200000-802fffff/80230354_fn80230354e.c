/* fn80230354e @ 80230354  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *D_8038d280[4];
void fn_80230354(char *p, f32 x, f32 y, f32 z) {
    char *P = D_8038d280[0];
    char *e = *(char **)(P + *(s32 *)(p + 0xb4) * 0xa4 + 0x14);
    f32 c, b, a;
    a = *(f32 *)(e + 0x2c);
    b = *(f32 *)(e + 0x1c);
    c = *(f32 *)(e + 0xc);
    *(f32 *)(p + 0x28) = c;
    *(f32 *)(p + 0x2c) = b;
    *(f32 *)(p + 0x30) = a;
    *(f32 *)(p + 0x34) = z;
}
