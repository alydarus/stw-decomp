/* 8023fe4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023fe4c */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; V4 v14; char p24[0x50 - 0x24]; float x50; } E;
typedef struct { char p[0x2c]; E *x2c; char p30[0x128 - 0x30]; int x128; char p12c[2]; u8 x12e; struct F8 f12f; } O;
extern V4 D_804482d4;
extern V4 D_804482e4;
extern double fn_802d1ea0(double, double);
extern float fn_80012ad0(float *);
extern void *fn_80240528(O *, u8);
extern void fn_8023fa7c(O *, V4 *, V4 *, void *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void fn_8023fe4c(O *o) {
    float dx;
    float dz;
    float a;
    float d;
    if (o->f12f.a0) {
        dz = D_804482d4.z - o->x2c->v14.z;
        dx = D_804482d4.x - o->x2c->v14.x;
        a = (float)fn_802d1ea0(dx, dz) - o->x2c->x50;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fn_80012ad0(&d) > 0.5f) return;
        {
            float dist = dx * dx + dz * dz;
            if (dist <= 30.0f) {
                if (dist > 25.0f) {
                    V4 *p = &o->x2c->v14;
                    fn_8023fa7c(o, p, &D_804482e4, fn_80240528(o, o->x12e));
                }
                if (o->x128 < 6) o->x128 = 3;
                else o->x128 = 8;
            }
        }
    }
}
