/* 801c39c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerParticle_size */
#include "match/ctx.h"
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct { char p[0x10]; u16 size; u16 end_size; s16 life; s16 left; } O;
extern double sin(double);
u32 FlamethrowerParticle_size(O *o, u32 flags, float k) {
    s16 lim = o->life - (o->life >> 4);
    u32 v = o->size;
    int w;
    if (o->left <= lim) {
        float g = sin(1.5707963705062866f * (1.0f - (float)o->left / (float)lim));
        float d = o->end_size - o->size;
        v = o->size + (int)(d * g);
    }
    w = (float)v - 0.75f * (float)v * k;
    if (flags & 1) {
        v <<= 1;
        if (flags & 2) v += v >> 1;
        w = v;
    }
    return (v << 16) | w;
}
