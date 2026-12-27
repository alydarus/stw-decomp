/* 802910a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Video_FillFrameBuffer */
#include "match/ctx.h"
// variant 0: u32 c = (D_803422a0[i].y << 24 / (u32)p < (u32)sda13_m5ffc + sd
typedef struct { u32 y, u, v; } YUV;
extern YUV D_803422a0[];
extern u32 *sda13_m5ffc;
extern u32 sda13_m6000;
void Video_FillFrameBuffer(int i) {
    u32 *p;
    u32 c = (D_803422a0[i].y << 24) + (D_803422a0[i].u << 16) + (D_803422a0[i].y << 8) + D_803422a0[i].v;
    for (p = sda13_m5ffc; (u32)p < (u32)sda13_m5ffc + sda13_m6000; p++) *p = c;
}

YUV D_803422a0[8] = {
    { 180, 128, 128 },
    { 162, 44, 142 },
    { 131, 156, 44 },
    { 112, 72, 58 },
    { 84, 184, 198 },
    { 65, 100, 212 },
    { 35, 212, 114 },
    { 16, 128, 128 },
};
