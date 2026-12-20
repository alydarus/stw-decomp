/* fn8012aa40 @ 8012aa40  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct G3c { char pad[0x3c]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct G75 { char pad[0x75]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8012aa40(char *p, const char *s) {
    if (((struct G3c *)p)->b0) return;
    ((struct G75 *)p)->b3 = 1;
    *(f32 *)(p + 0x64) = *(const f32 *)(s + 0);
    *(f32 *)(p + 0x68) = *(const f32 *)(s + 4);
    *(f32 *)(p + 0x6c) = *(const f32 *)(s + 8);
    *(f32 *)(p + 0x70) = *(const f32 *)(s + 0xc);
}
