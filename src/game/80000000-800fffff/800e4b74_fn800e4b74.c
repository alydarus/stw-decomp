/* fn800e4b74 @ 800e4b74  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 fn_800e4b74(char *p) {
    s16 h = *(s16 *)(p + 0x48);
    s16 n = *(s16 *)(p + 0x4a);
    f32 f;
    s32 r;
    if (n <= (h >> 1)) {
        f = *(f32 *)(p + 0x34) + *(f32 *)(p + 0x38);
        r = (s8)(s32)f;
        *(f32 *)(p + 0x38) = f - (f32)r;
        return r;
    }
    return 0;
}
