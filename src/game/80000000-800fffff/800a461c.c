/* 800a461c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef struct O { char p[0x18]; unsigned x18; char p1c[8]; float x24; float x28; } O;
extern char sda13_m6630;
extern float Rng_float(char *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void f461c__12Der_8031bc0cFv(O *o) {
    if (o->x18 != 0) {
        float v = o->x24 + (1.0471976f * Rng_float(&sda13_m6630) - 0.5235988f);
        o->x28 = wrap(v, 6.2831855f);
    } else {
        o->x28 = o->x24;
    }
}
