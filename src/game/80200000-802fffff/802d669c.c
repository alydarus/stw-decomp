/* 802d669c EXACT GC/1.2.5n -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802d669c */
#include "match/ctx.h"
extern int sda13_m5994;
extern int D_80477c58[6];
void fn_802d669c(void) {
    int b = (sda13_m5994 + 0x1f) & ~0x1f;
    int *p = D_80477c58;
    p[0] = b;
    p[1] = b + 0x80;
    p[2] = b + 0x100;
    p[3] = b + 0x180;
    p[4] = b + 0x200;
    p[5] = b + 0x280;
}
