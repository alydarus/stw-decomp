/* 800434c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800434c0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 5; } F8;
typedef struct O {
    char p0[0x14];
    float x14, x18, x1c;
    char p20[0x50 - 0x20];
    float x50;
    char p54[0x2e4 - 0x54];
    float x2e4, x2e8, x2ec;
    char p2f0[0x2fc - 0x2f0];
    float x2fc;
    float x300;
    char p304[4];
    F8 x308;
} O;
extern float sda_m7528;
extern double fn_802d1ea0(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float yaw(V4 d) { return (float)fn_802d1ea0(d.x, d.z); }
void fn_800434c0(O *o, u8 flag, float d) {
    float k = 7.0f * sda_m7528;
    o->x308.b2 = 0;
    switch (flag) { case 0: {
        float ad[4], bd[4];
        V4 *a = (V4 *)ad;
        V4 *b = (V4 *)bd;
        a->z = o->x2ec - o->x1c;
        a->y = o->x2e8 - o->x18;
        a->x = o->x2e4 - o->x14;
        b->x = a->x;
        b->y = a->y;
        b->z = a->z;
        b->w = a->w;
        o->x2fc = (float)fn_802d1ea0(b->x, b->z);
        d = o->x300 = wrap(o->x2fc - o->x50, 6.2831855f);
    }
    }
    if (d > k) o->x50 += k;
    else if (d < -k) o->x50 -= k;
    else o->x50 += d;
    o->x50 = wrap(o->x50, 6.2831855f);
}
