/* 802910a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802910a4 */
#include "match/ctx.h"
// variant 0: u32 c = (D_803422a0[i].y << 24 / (u32)p < (u32)sda13_m5ffc + sd
typedef struct { u32 y, u, v; } YUV;
extern YUV D_803422a0[];
extern u32 *sda13_m5ffc;
extern u32 sda13_m6000;
void fn_802910a4(int i) {
    u32 *p;
    u32 c = (D_803422a0[i].y << 24) + (D_803422a0[i].u << 16) + (D_803422a0[i].y << 8) + D_803422a0[i].v;
    for (p = sda13_m5ffc; (u32)p < (u32)sda13_m5ffc + sda13_m6000; p++) *p = c;
}

