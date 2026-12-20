/* 8027bcc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027bcc0 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x10]; u16 x10; u16 x12; short x14; short x16; } O;
extern double fn_802d1d10(double);
u32 fn_8027bcc0(O *o, u32 f) {
    u32 v;
    u32 r;
    short c = o->x14 - (o->x14 >> 4);
    v = o->x10;
    if (o->x16 <= c) {
        float s = (float)fn_802d1d10(1.5707963705062866f * (1.0f - (float)o->x16 / (float)c));
        float d = (float)(o->x12 - o->x10);
        v = o->x10 + (int)(d * s);
    }
    r = (int)((float)v - 0.75f * (float)v * ((float)o->x16 / (float)o->x14));
    if (f & 1) {
        v <<= 1;
        if (f & 2) v += v >> 1;
        r = v;
    }
    return (v << 16) | r;
}
