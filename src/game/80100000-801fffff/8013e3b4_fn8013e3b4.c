/* fn8013e3b4 @ 8013e3b4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m5fdc;
u8 fn_80139ef0(char *p, int flag, f32 f);
u8 fn_8013e3b4(char *p, int b, f32 f) {
    if (fn_80139ef0(p, b, f)) {
        return 1;
    }
    return fn_80139ef0(p, (u8)b == 0, sda2_m5fdc);
}
