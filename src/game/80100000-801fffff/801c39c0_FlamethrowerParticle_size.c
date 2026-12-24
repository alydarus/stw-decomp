/* 801c39c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerParticle_size */
#include "match/ctx.h"
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct { char p[0x10]; u16 x10; u16 x12; s16 x14; s16 x16; } O;
extern double sin(double);
u32 FlamethrowerParticle_size(O *o, u32 flags, float k) {
    s16 lim = o->x14 - (o->x14 >> 4);
    u32 v = o->x10;
    int w;
    if (o->x16 <= lim) {
        float g = sin(1.5707963705062866f * (1.0f - (float)o->x16 / (float)lim));
        float d = o->x12 - o->x10;
        v = o->x10 + (int)(d * g);
    }
    w = (float)v - 0.75f * (float)v * k;
    if (flags & 1) {
        v <<= 1;
        if (flags & 2) v += v >> 1;
        w = v;
    }
    return (v << 16) | w;
}
