/* 801e8a48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e8a48; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MANAGER and ET_ACT_LADON match GC 80067ad0 cases 183 and 175.
   801e81f4 sets r13-0x6800. 801e8f80 writes the message type and argument.
   801e93f8 passes the order owner's activity at +0x24c to 801ea478.
   Character and Health fields follow character_generated.h and health_generated.h.
   801e84cc cycles phases 0..2 at +0xb98. 801e93f8 switches on the returned mode
   and passes the four output components to the activity calls.
   Original unset targetW stores at GC 801e8d08 and 801e8d80 (f28), and 801e8dc8 (f1). */
//CPP
#include "match/ctx.h"

#include "match/FP/study/fps.h"
extern "C" const f32 sda2_m4938, sda2_m4968, sda2_m4934, sda2_m4930, sda2_m492c, sda2_m4928, sda2_m4924;
struct Character {
    char p[0x14];
    f32 x, y, z;
};
struct ActLadon {
    char p[0x20];
    Character *owner;
};
struct BF {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
struct LadonManager {
    char p0[0x28];
    ActLadon *ladon;
    char p2c[0x34 - 0x2c];
    BF f34;
    char p35[0xb84 - 0x35];
    int mode;
    f32 targetX, targetY, targetZ, targetW;
    int phase;
};
struct W4 {
    f32 x, y, z, w;
};
extern "C" {
extern Character *sda_m7708;
extern int sda_m6630;
double fn_802d17a8(double);
double fn_802d1d10(double);
f32 fn_80206100(void *);
}
static inline void SetTarget(LadonManager *o, int mode, f32 x, f32 y, f32 z, f32 w) {
    o->mode = mode;
    o->targetX = x;
    o->targetY = y;
    o->targetZ = z;
    o->targetW = w;
}
extern "C" int fn_801e8a48(LadonManager *o, W4 *out) {
    static f32 s1 = sda2_m4938;
    static f32 s2 = sda2_m4968;
    static f32 s3 = sda2_m4934;
    static f32 s4 = sda2_m4930;
    static f32 s5 = sda2_m492c;
    static f32 s6 = sda2_m4928;
    static f32 s7 = sda2_m4924;
    Character *p;
    Character *q;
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
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as targetW (fix for PC port) */
        f32 x, z, sn, cs, k, h;
        double a;
        k = s5 / len;
        a = s6;
        z = dz * k;
        x = dx * k;
        sn = fn_802d17a8(a);
        cs = fn_802d1d10(a);
        h = s7 * fn_80206100(&sda_m6630);
        SetTarget(o, 3, px + (x * sn + z * cs), py + h, pz + (x * -cs + z * sn), w);
    } else if (o->phase == 1) {
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as targetW (fix for PC port) */
        f32 sn, z, cs, x, k, y, a;
        k = s1 / len;
        a = -s6;
        z = dz * k;
        x = dx * k;
        sn = fn_802d17a8(a);
        cs = fn_802d1d10(a);
        y = s2;
        SetTarget(o, 6, px + (x * sn + z * cs), py + y, pz + (x * -cs + z * sn), w);
    } else if (o->phase == 2) {
        f32 w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written FPR as targetW (fix for PC port) */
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
    out->x = o->targetX;
    out->y = o->targetY;
    out->z = o->targetZ;
    out->w = o->targetW;
    return o->mode;
}
