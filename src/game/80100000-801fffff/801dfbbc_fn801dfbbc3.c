/* fn801dfbbc3 @ 801dfbbc  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038d9e0[];
extern char D_80360434[];
void fn_801dfbbc(f32 *p, f32 v) {
    f32 q;
    if (*(u8 *)(D_8038d9e0 + 0x1168) != 0) return;
    if (v > *p) *p = v;
    q = *p;
    *(u8 *)(D_80360434 + 8) = 1;
    *(f32 *)(D_80360434 + 0xc) = q;
}
