/* 80244bf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80244bf4 */
#include "match/ctx.h"
typedef struct { char p[0x10]; short h10; short h12; char p14[4]; float x18; float x1c; } O;
int fn_80244bf4(O *o) {
    float v = o->x18 * (2.0f * ((float)o->h10 / (float)o->h12));
    int r;
    v += o->x1c;
    r = (short)v;
    o->x1c = v - (float)r;
    return r;
}
