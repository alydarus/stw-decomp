/* 80023978 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80023978 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; float x10; } S;
typedef struct { char p[0x50]; float x50; char p54[0x1c4 - 0x54]; u8 x1c4; char p1c5[0x310 - 0x1c5]; S *x310; } E;
typedef struct { char p[4]; E *x4; } O;
typedef struct { float x0; float x4; char p8[8]; } DT;
extern DT D_80360434;
extern float fn_80012ad0(float *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void fn_80023978(O *o, float t) {
    float c = o->x4->x50;
    float a = t - c;
    float cur = c;
    float d;
    float m;
    float r;
    d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
    m = 4.0f * (o->x4->x310->x10 * D_80360434.x4);
    if (fn_80012ad0(&d) > m) {
        if (d > m) cur += m;
        else if (d < m) cur -= m;
    } else {
        cur += d;
    }
    r = cur - 6.2831854820251465f * (float)rndi(cur / 6.2831854820251465f);
    {
        E *e = o->x4;
        if (e->x50 != r) e->x1c4 = 1;
        e->x50 = r;
    }
}
