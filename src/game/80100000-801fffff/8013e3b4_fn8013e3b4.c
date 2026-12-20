/* fn8013e3b4 @ 8013e3b4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m5fdc;
s32 fn_80139ef0(char *p, s32 flag, f32 f);
s32 fn_8013e3b4(char *p, u8 b) {
    if (((s32 (*)(char *))fn_80139ef0)(p) & 0xff) {
        return 1;
    }
    return fn_80139ef0(p, b == 0, sda2_m5fdc);
}
