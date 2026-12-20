/* fn80147d70 @ 80147d70  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m5eb0;
extern const f32 sda2_m5e48;
extern char D_80360434[];
f32 fn_80147d70(f32 x, f32 y) {
    f32 t;
    f32 t5;
    if (x > sda2_m5eb0) {
        t = x + sda2_m5e48;
    } else {
        t = x - sda2_m5e48;
    }
    t5 = t * t * t * t * t;
    return y * (t5 * *(f32 *)(D_80360434 + 0x10));
}
