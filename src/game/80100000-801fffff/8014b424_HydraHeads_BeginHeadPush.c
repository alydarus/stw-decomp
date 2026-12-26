/* 8014b424 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_BeginHeadPush */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x24c]; V4 v[8]; u8 f[1]; } O;
extern float sda2_m5dc0;
float sda_m7e20 = 0.666f;
void HydraHeads_BeginHeadPush(O *o, s8 i, V4 *out, V4 **tab) {
    float zero = sda2_m5dc0;
    out[i].x = zero;
    out[i].y = zero;
    out[i].z = zero;
    if (o->f[i] == 0) {
        o->v[i].x = zero;
        o->v[i].y = zero;
        o->v[i].z = zero;
        tab[i] = 0;
    } else {
        o->v[i].x *= sda_m7e20;
        o->v[i].y *= sda_m7e20;
        o->v[i].z *= sda_m7e20;
        tab[i] = &out[i];
    }
}
