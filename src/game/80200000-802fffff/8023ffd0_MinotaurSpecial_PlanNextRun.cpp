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
#include "match/minotaur_special.h"
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
/* file statics, reached from the 0x804481e8 anchor as in 8023f574 */
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80242060 */
static char D_804481e8[0x4c];
static f32 D_80448234[4];        /* +0x4c */
static f32 D_80448244[4];        /* +0x5c */
static f32 D_80448254[12];
static f32 D_80448284[8];        /* +0x9c */
static f32 D_804482a4[4];
static f32 D_804482b4[4];
static f32 D_804482c4[4];
static f32 D_804482d4[4];
static f32 D_804482e4[4];
#else
extern f32 D_804482b4[4], D_804482c4[4], D_804482d4[4], D_804482e4[4];
#endif
#define centre (*(V4 *)D_804482b4)
#define other (*(V4 *)D_804482c4)
#define outPos (*(V4 *)D_804482d4)
#define outTarget (*(V4 *)D_804482e4)
extern "C" {
extern f32 D_80478058;
extern double atan2(double, double);
extern float fabsf_ptr(float *);
extern void MinotaurSpecial_SnapToGrid(MinotaurSpecial *, V4 *, V4 *);
extern u8 MinotaurSpecial_GetSideOfBox(MinotaurSpecial *, V4 *, V4 *, V4 *);
extern void MinotaurSpecial_LineAlongZ(MinotaurSpecial *, V4 *, V4 *, V4 *, u8, const V4 *);
extern void MinotaurSpecial_LineAlongX(MinotaurSpecial *, V4 *, V4 *, V4 *, u8, const V4 *);
void MinotaurSpecial_PlanNextRun(MinotaurSpecial *o, const V4 *p);
}
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline f32 YawTo(const V4 &a, const V4 &b) { return (f32)atan2(a.x - b.x, a.z - b.z); }

void MinotaurSpecial_PlanNextRun(MinotaurSpecial *o, const V4 *p)
{
    float d;
    V4 buf;
    V4 A, B;
    V4 Q, P;
    V4 dif;
    float a, d2, w;
    u8 side;

    a = YawTo(o->target->pos, o->owner->pos) - o->owner->yaw;
    d = a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f);
    if (fabsf_ptr(&d) > 1.6022123f) {
        if (o->step < 6) o->step = 4;
        else o->step = 9;
        return;
    }
    dif = o->owner->pos - centre;
    d2 = dif.x * dif.x + dif.z * dif.z;
    if (d2 <= 121.0f) return;
    dif = o->owner->pos - other;
    if (dif.x * dif.x + dif.z * dif.z <= 49.0f) {
        if (o->step < 6) o->step = 4;
        else o->step = 9;
        return;
    }
    MinotaurSpecial_SnapToGrid(o, &buf, &o->target->pos);
    if (o->side & 0xc) {
        float cz = centre.z;
        A.x = p[0].x;
        A.z = cz - 0.1667f * D_80478058;
        B.x = p[1].x;
        B.z = cz + 0.1667f * D_80478058;
    } else {
        w = 0.1667f * D_80478058;
        A.x = centre.x - w;
        A.z = p[0].z;
        B.x = centre.z + w;     /* z, not x: DOL 802401c8 lfs f1, 8(r30) */
        B.z = p[1].z;
    }
    side = MinotaurSpecial_GetSideOfBox(o, &o->target->pos, &A, &B);
    if (((side & 0x1c) && (o->side & 0xc)) || ((side & 0x13) && (o->side & 3))) return;

    V4 pos;
    if (side & 3) {
        MinotaurSpecial_LineAlongZ(o, &P, &Q, &buf, side, p);
        pos = V4(P.x, centre.y, centre.z);
    } else {
        MinotaurSpecial_LineAlongX(o, &P, &Q, &buf, side, p);
        pos = V4(centre.x, centre.y, P.z);
    }
    const V4 &me = o->owner->pos;
    f32 tx, ty, tz;
    tz = P.z;       /* z first: DOL 8024029c..802402a4 */
    ty = P.y;
    tx = P.x;
    if (d2 < D_80478058 * D_80478058) return;
    if (d2 < D_80478058 * D_80478058) return;     /* tested twice in the DOL: 802402ac blt, 802402b0 blt */
    if ((me - pos).LenSqXZ() < 30.0f) return;
    outPos = pos;
    outTarget.x = tx;
    outTarget.y = ty;
    outTarget.z = tz;
    outTarget.w = P.w;
    o->flags.b0 = 1;
    o->next_side = side;
}
