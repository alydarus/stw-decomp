/* 801e8a48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonManager_pick_fly_point; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


#include "match/FP/study/fps.h"
extern "C" { extern const f32 sda2_m4924 = 25.0f; }
extern "C" { extern const f32 sda2_m4928 = 1.0f; }
extern "C" { extern const f32 sda2_m4930 = 35.0f; }
extern "C" { extern const f32 sda2_m4934 = 120.0f; }
extern "C" { extern const f32 sda2_m4938 = 60.0f; }
extern "C" { extern const f32 sda2_m492c = 80.0f; }
extern "C" { extern const f32 sda2_m4968 = 20.0f; }
struct P {
char p[0x14];
f32 x, y, z;
};
struct Q {
char p[0x20];
P *owner;
};
struct BF {
u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
struct O {
    char p0[0x28];
    Q *ladon;
    char p2c[0x34 - 0x2c];
    BF f34;
    char p35[0xb84 - 0x35];
    int fly_kind;
    f32 fly_x, fly_y, fly_z, fly_w;
    int phase;
};
struct W4 {
f32 x, y, z, w;
};
extern "C" {
extern P *sda_m7708;
extern int sda_m6630;
double cos(double);
double sin(double);
f32 Rng_float(void *);
}
static inline void SetTarget(O *o, int m, f32 x, f32 y, f32 z, f32 w) { o->fly_kind = m; o->fly_x = x; o->fly_y = y; o->fly_z = z; o->fly_w = w; }
extern "C" int LadonManager_pick_fly_point(O *o, W4 *out) {
    static f32 s1 = sda2_m4938;
    static f32 s2 = sda2_m4968;
    static f32 s3 = sda2_m4934;
    static f32 s4 = sda2_m4930;
    static f32 s5 = sda2_m492c;
    static f32 s6 = sda2_m4928;
    static f32 s7 = sda2_m4924;
    P *p;
    P *q;
    f32 px, py, pz, dx, dy, dz, len;
    if (!o->f34.b5) return 0xd;
    p = sda_m7708;
    q = o->ladon->owner;
    py = p->y;
    dy = q->y - py;
    px = p->x;
    dx = q->x - px;
    pz = p->z;
    dz = q->z - pz;
    len = My_sqrtf(dx * dx + dy * dy + dz * dz);
    if (o->phase == 0) {
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as fly_w (fix for PC port) */
        f32 x, z, sn, cs, k, h;
        double a;
        k = s5 / len;
        a = s6;
        z = dz * k;
        x = dx * k;
        sn = cos(a);
        cs = sin(a);
        h = s7 * Rng_float(&sda_m6630);
        SetTarget(o, 3, px + (x * sn + z * cs), py + h, pz + (x * -cs + z * sn), w);
    } else if (o->phase == 1) {
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as fly_w (fix for PC port) */
        f32 sn, z, cs, x, k, y, a;
        k = s1 / len;
        a = -s6;
        z = dz * k;
        x = dx * k;
        sn = cos(a);
        cs = sin(a);
        y = s2;
        SetTarget(o, 6, px + (x * sn + z * cs), py + y, pz + (x * -cs + z * sn), w);
    } else if (o->phase == 2) {
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as fly_w (fix for PC port) */
        f32 k;
        f32 x;
        f32 z;
        f32 y;
        k = s1 / len;
        y = s2;
        x = dx * k;
        z = dz * k;
        SetTarget(o, 6, px + x, py + y, pz + z, w);
        o->f34.b6 = 1;
    }
    out->x = o->fly_x;
    out->y = o->fly_y;
    out->z = o->fly_z;
    out->w = o->fly_w;
    return o->fly_kind;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, x, Shared_Character, pos.x) && AT(P, y, Shared_Character, pos.y) && AT(P, z, Shared_Character, pos.z));
