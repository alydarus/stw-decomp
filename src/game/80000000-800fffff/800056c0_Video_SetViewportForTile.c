/* 800056c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Video_SetViewportForTile */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y; } V2;
typedef struct { V2 v[4]; } T;
typedef struct { int x0; u16 x4; u16 x6; } RM;
extern T D_802de480;
extern u32 sda_m791c;
extern u32 sda_m7918;
extern u32 sda_m7914;
extern u32 sda_m7910;
extern u32 sda_m790c;
extern int sda_m7908;
extern RM *sda_m7ff8;
extern void GXSetViewport(float, float, float, float, float, float);
void Video_SetViewportForTile(void) {
    u32 h;
    u32 w;
    if (sda_m791c != 0 && (w = sda_m7910) != 0 && (h = sda_m790c) != 0) {
        T t = D_802de480;
        GXSetViewport(-(((float)sda_m7918 + t.v[sda_m7908].x) / (float)w - 0.5f), -(((float)sda_m7914 + t.v[sda_m7908].y) / (float)h - 0.5f), (float)sda_m7ff8->x4, (float)sda_m7ff8->x6, 0.0f, 1.0f);
    } else {
        GXSetViewport(0.0f, 0.0f, (float)sda_m7ff8->x4, (float)sda_m7ff8->x6, 0.0f, 1.0f);
    }
}
