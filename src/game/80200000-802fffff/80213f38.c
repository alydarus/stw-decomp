/* 80213f38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80213f38 */
#include "match/ctx.h"
typedef struct { float m[4][4]; } M44;
typedef struct { int x0; int x4; int x8; void **xc; } O;
extern float sda_m65c0;
extern M44 D_803dfa6c;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern void fn_802137b0(void *, M44 *);
static inline int rndi(float f) {
    if (f >= 0.0f) return 0.5f + f;
    return f - 0.5f;
}
void fn_80213f38(O *o, float d) {
    float a, s, c;
    M44 *m;
    int i;
    a = sda_m65c0 - 6.2831855f * d;
    a = a - 6.2831855f * rndi(a / 6.2831855f);
    sda_m65c0 = a;
    s = fn_802d17a8(a);
    c = fn_802d1d10(a);
    D_803dfa6c.m[0][0] = s;
    D_803dfa6c.m[1][0] = c;
    D_803dfa6c.m[0][1] = -c;
    D_803dfa6c.m[1][1] = s;
    D_803dfa6c.m[3][3] = 1.0f;
    D_803dfa6c.m[2][2] = 1.0f;
    D_803dfa6c.m[3][0] = 0.0f;
    D_803dfa6c.m[2][0] = 0.0f;
    D_803dfa6c.m[3][1] = 0.0f;
    D_803dfa6c.m[2][1] = 0.0f;
    D_803dfa6c.m[3][2] = 0.0f;
    D_803dfa6c.m[1][2] = 0.0f;
    D_803dfa6c.m[0][2] = 0.0f;
    D_803dfa6c.m[2][3] = 0.0f;
    D_803dfa6c.m[1][3] = 0.0f;
    D_803dfa6c.m[0][3] = 0.0f;
    for (i = 0; i < o->x4; i++) fn_802137b0(o->xc[i], &D_803dfa6c);
}
