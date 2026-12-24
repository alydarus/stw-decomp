/* 8023ffd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_PlanNextRun */
//CPP
#include "match/ctx.h"

/* 8023ffd0: computes a position and a target point beside the box p[0]..p[1] (file statics of the 8023f574 unit).
   ORIGINAL READS UNSET VALUE: V4(x, y, z) never sets .w, so pos.w (DOL 80240328 stfs f31, f31 is never written)
   and the .w of the difference (DOL 802402c8 lfs f3, 0x28(r1), never stored) are copied unset (fix for PC port: set w). */
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}   /* ORIGINAL READS UNSET VALUE: w left unset (fix for PC port) */
    f32 LenSqXZ() const { V4 d(*this); return d.x * d.x + d.z * d.z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Flags { u8 b80 : 1; u8 rest : 7; };
struct O {
    char p0[0x2c]; Character *x2c; char p30[0x3c - 0x30]; Character *x3c;
    char p40[0x128 - 0x40]; int x128; char x12c; u8 x12d; u8 x12e; Flags x12f;
};
/* file statics, reached from the 0x804481e8 anchor as in 8023f574 */
static char D_804481e8[0x4c];
static f32 D_min[4];        /* +0x4c */
static f32 D_max[4];        /* +0x5c */
static f32 D_6c[12];
static f32 D_box[8];        /* +0x9c */
static f32 D_bc[4];
static f32 D_cc[4];
static f32 D_dc[4];
static f32 D_ec[4];
static f32 D_fc[4];
#define centre (*(V4 *)D_cc)
#define other (*(V4 *)D_dc)
#define outPos (*(V4 *)D_ec)
#define outTarget (*(V4 *)D_fc)
extern "C" {
extern f32 sda_m7c28;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void MinotaurSpecial_SnapToGrid(O *, V4 *, V4 *);
extern u8 MinotaurSpecial_GetSideOfBox(O *, V4 *, V4 *, V4 *);
extern void MinotaurSpecial_LineAlongZ(O *, V4 *, V4 *, V4 *, u8, const V4 *);
extern void MinotaurSpecial_LineAlongX(O *, V4 *, V4 *, V4 *, u8, const V4 *);
void MinotaurSpecial_PlanNextRun(O *o, const V4 *p);
}
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline f32 YawTo(const V4 &a, const V4 &b) { return (f32)atan2(a.x - b.x, a.z - b.z); }

void MinotaurSpecial_PlanNextRun(O *o, const V4 *p)
{
    float d;
    V4 buf;
    V4 A, B;
    V4 Q, P;
    V4 dif;
    float a, d2, w;
    u8 side;

    a = YawTo(o->x3c->pos, o->x2c->pos) - o->x2c->yaw;
    d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
    if (fabsf_ptr(&d) > 1.6022123f) {
        if (o->x128 < 6) o->x128 = 4;
        else o->x128 = 9;
        return;
    }
    dif = o->x2c->pos - centre;
    d2 = dif.x * dif.x + dif.z * dif.z;
    if (d2 <= 121.0f) return;
    dif = o->x2c->pos - other;
    if (dif.x * dif.x + dif.z * dif.z <= 49.0f) {
        if (o->x128 < 6) o->x128 = 4;
        else o->x128 = 9;
        return;
    }
    MinotaurSpecial_SnapToGrid(o, &buf, &o->x3c->pos);
    if (o->x12d & 0xc) {
        float cz = centre.z;
        A.x = p[0].x;
        A.z = cz - 0.1667f * sda_m7c28;
        B.x = p[1].x;
        B.z = cz + 0.1667f * sda_m7c28;
    } else {
        w = 0.1667f * sda_m7c28;
        A.x = centre.x - w;
        A.z = p[0].z;
        B.x = centre.z + w;     /* z, not x: DOL 802401c8 lfs f1, 8(r30) */
        B.z = p[1].z;
    }
    side = MinotaurSpecial_GetSideOfBox(o, &o->x3c->pos, &A, &B);
    if (((side & 0x1c) && (o->x12d & 0xc)) || ((side & 0x13) && (o->x12d & 3))) return;

    V4 pos;
    if (side & 3) {
        MinotaurSpecial_LineAlongZ(o, &P, &Q, &buf, side, p);
        pos = V4(P.x, centre.y, centre.z);
    } else {
        MinotaurSpecial_LineAlongX(o, &P, &Q, &buf, side, p);
        pos = V4(centre.x, centre.y, P.z);
    }
    const V4 &me = o->x2c->pos;
    f32 tx, ty, tz;
    tz = P.z;       /* z first: DOL 8024029c..802402a4 */
    ty = P.y;
    tx = P.x;
    if (d2 < sda_m7c28 * sda_m7c28) return;
    if (d2 < sda_m7c28 * sda_m7c28) return;     /* tested twice in the DOL: 802402ac blt, 802402b0 blt */
    if ((me - pos).LenSqXZ() < 30.0f) return;
    outPos = pos;
    outTarget.x = tx;
    outTarget.y = ty;
    outTarget.z = tz;
    outTarget.w = P.w;
    o->x12f.b80 = 1;
    o->x12e = side;
}
