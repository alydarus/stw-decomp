/* 80135cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80135cc4 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x7b]; struct F8 f7b; } S;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float x50; char p54[0x234 - 0x54]; struct F8 f234; char p235[0x24c - 0x235]; struct F8 f24c; struct F8 f24d; char p24e[0x30c - 0x24e]; struct F8 f30c; char p30d[3]; S *x310; char p314[0x320 - 0x314]; float x320; } E;
typedef struct { char p[0x24]; E *x24; char p28[0xb0 - 0x28]; int xb0; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern double fn_802d1ea0(double, double);
extern float fn_80012ad0(float *);
extern float fn_80206100(R *);
extern void fn_8001fdd8(void *, V3 *, int, float);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
void fn_80135cc4(O *o, V3 *p) {
    E *e = o->x24;
    float a;
    float d;
    if (!e->f30c.a5 && !e->f30c.a7) return;
    if (e->f234.a0) return;
    if (!e->x310->f7b.a1) return;
    o->xb0 = 1;
    if (o->x24->x320 < 36.0f) {
        a = (float)fn_802d1ea0(p->x - o->x24->x14, p->z - o->x24->x1c) - o->x24->x50;
        d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
        if (fn_80012ad0(&d) > 1.0461504459381104f) {
            {
                E *q = o->x24;
                q->f24c.a1 = 1;
                q->f24c.a4 = 1;
                q->f24d.a3 = 1;
            }
            fn_8001fdd8(&o->x24->f24c, p, 0x1a, 0.25f * fn_80206100(&sda_m6630));
        }
    }
}
