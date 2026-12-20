/* reset_stat_timer @ 801dfb10  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038D9E0[];
extern char D_80360434[];
void fn_801dfb10(f32 *p) {
    f32 t;
    if (*(u8 *)(D_8038D9E0 + 0x1168) == 0) {
        *p = 0.16f;
        t = *p;
        *(u8 *)(D_80360434 + 8) = 1;
        *(f32 *)(D_80360434 + 0xc) = t;
    }
}
