/* 80070500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_RegisterMovers; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Hull { models @ +0x30, modelCount @ +0x34, planes @ +0x38 } from sibling 800701d4_HullSet_Read.cpp in grid_element_load.cpp. */
#include "match/ctx.h"
typedef unsigned char u8; typedef unsigned short u16;
typedef struct Plane { float x, y, z, w; } Plane;
typedef struct Hull { char p[0x30]; u16 *models; unsigned modelCount; Plane *planes; } Hull;
extern u8 HullSet_CheckPlatformPlane(Hull *, Plane *);
extern void HullSet_AddPlatformHull(Hull *, Plane *, int);
void HullSet_RegisterMovers(Hull *o) {
    if (o->modelCount != 0) {
        unsigned i = 0;
        int off = 0;
        for (; i < o->modelCount - 1; ) {
            u16 *t = o->models;
            Plane *base = o->planes;
            int a, b, n;
            i++;
            a = t[off];
            off++;
            b = t[off];
            n = b - a;
            if (HullSet_CheckPlatformPlane(o, base + a)) HullSet_AddPlatformHull(o, o->planes + a, n);
        }
    }
}
