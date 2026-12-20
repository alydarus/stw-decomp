/* 80043b9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef struct O { char p[0x50]; float x50; } O;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
int fn(O *o, float a, float b) {
    int r = 0;
    if (a > b) o->x50 += b;
    else if (a < -b) o->x50 -= b;
    else { o->x50 += a; r = 1; }
    o->x50 = wrap(o->x50, 6.2831855f);
    return r;
}
