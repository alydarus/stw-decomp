/* 801f77e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MissileVolley_fire; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801f78c8..801f78dc checks only the upper bound of the signed bone index.
   A negative index reads before bone_map. GC 801f797c, 801f7d14 and 801f7d2c store unset fourth components. */
/* GC 801f7644 initializes both characters and the target bone. 801f7700 checks active,
   subtracts the time step and caps the count. 801f77e4 reads the source and target matrices,
   saves the aim point and increments the count after the call to 801b7c90.
   character_generated.h and skeleton_generated.h identify position, skeleton, matrices and bone map.
   8006d150 reads the previous xyz at +58 and current xyz at +14 for crossing tests.
   801bb320 places Part_801bbbdc at +a80 in the projectiles.cpp object at 803c76ec. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
extern "C" {
extern f32 D_804782E0[];
double __frsqrte(double);
f32 fabsf_ptr(const f32 &v); /* absolute value */
}
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
            else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
            else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 &operator*=(f32 s) { x *= s; y *= s; z *= s; return *this; }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    f32 FlatLenSq() const { return x * x + z * z; }
    f32 FlatLen() const { return My_sqrtf(FlatLenSq()); }
    V4 Cross(const V4 &o) const { return V4(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    void Normalize() { *this *= 1.0f / Len(); }
};
struct M44 {
    f32 m[4][4];
    V4 Pos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
struct Skel { char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct Unit {
    char p0[0x14];
    V4 pos;
    char p24[0x58 - 0x24];
    struct { f32 x, y, z; } previous;
    char p64[0x188 - 0x64];
    Skel *skeleton;
    M44 *bone_matrices;
};
struct Attach { Unit *unit; int bone; };
struct Throw {
    u8 x0[4];
    u8 active;
    u8 x5;
    char p6[2];
    int count;
    f32 timer;
    V4 aim;
    Unit *source;
    Attach target;
};
struct Tf { f32 v; Tf(f32 x) : v(x) {} };
struct Tu { u32 v; Tu(u32 x) : v(x) {} };
extern "C" {
extern M44 D_803d593c;
struct Projectiles {
    char p0[0xa80];
    char part_801bbbdc[0x44];
};
extern Projectiles D_803c76ec;
extern f32 sda_m7528, sda_m8000, sda_m7cc8;
extern int sda_m6630;
f32 Rng_float(int *);
void ProjectileEmitter_LaunchWithVelocity(void *, const V4 &pos, void *obj, const V4 &dir, u8 bit, const void *fl);
void MissileVolley_fire(Throw *o);
}
/* bone lookup in two steps, as in exact 801f7644 */
static inline u8 MapBone(const Skel *s, s8 bone) {
    u8 idx = bone;
    if (bone < 0x23) idx = s->bone_map[bone];
    if (idx >= s->bone_count) idx = s->bone_map[0];
    return idx;
}
static inline M44 *BoneMatrix(Unit *u, int bone) {
    if (!u->skeleton) return &D_803d593c;
    return &u->bone_matrices[MapBone(u->skeleton, bone)];
}
/* the target and its bone are stored together (0x24, 0x28) and passed whole; 801f7644, which fills them, is exact with this too */
static inline M44 *BoneMatrix(const Attach &a) { return BoneMatrix(a.unit, a.bone); }


void MissileVolley_fire(Throw *o) {
    static Tf first(0.1f);
    f32 lo = 0.5f * sda_m7528;
    f32 hi = 15.0f * sda_m7528;
    f32 loSq = lo * lo;
    f32 hiSq = hi * hi;
    o->timer = first.v;
    M44 *m = BoneMatrix(o->target);
    V4 to(m->m[0][3], m->m[1][3], m->m[2][3]);
    m = BoneMatrix(o->source, 9);
    V4 from = m->Pos(); /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores an unwritten f4 to from.w at 801f797c (fix for PC port) */
    V4 d(to.x - from.x, to.y - from.y, to.z - from.z);
    f32 dist = My_sqrtf(d.FlatLenSq());
    dist *= 0.5f + Rng_float(&sda_m6630);
    Unit *u = o->target.unit;
    V4 v(u->pos.x - u->previous.x, u->pos.y - u->previous.y, u->pos.z - u->previous.z);
    f32 vsq = v.x * v.x + v.z * v.z;
    if (vsq < hiSq && vsq > loSq) {
        static Tf limit(0.1f);
        f32 len = My_sqrtf(d.LenSq());
        f32 speed = My_sqrtf(vsq);
        f32 up = d.Cross(v).y;
        f32 sine = fabsf_ptr(up) / (len * speed);
        f32 t = dist / 40.0f;
        if (sine > limit.v) t = 0.0f;
        to.x += sda_m8000 * (v.x * t);
        to.z += sda_m8000 * (v.z * t);
        f32 j = 0.05f * (0.5f - Rng_float(&sda_m6630));
        to.x += d.z * j;
        to.z -= d.x * j;
    }
    o->aim = to; /* ORIGINAL READS UNSET VALUE: to.w is never set; the DOL stores the unwritten f29 at 801f7d14 (fix for PC port) */
    V4 dir = to - from; /* dir.w is unset too: the DOL stores the same unwritten f29 at 801f7d2c */
    if (o->x5) {
        static Tf drop(-10.0f);
        static Tu n(5);
        if (o->count < n.v) dir.y += drop.v * (1.0f - (f32)o->count / (f32)n.v);
    }
    dir.Normalize();
    dir *= sda_m7cc8;
    ProjectileEmitter_LaunchWithVelocity(D_803c76ec.part_801bbbdc, from, o->source, dir, 1, 0);
    o->count++;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Unit, AT(Unit, pos, Shared_Character, pos) && AT(Unit, previous, Shared_Character, prev_pos) && AT(Unit, skeleton, Shared_Character, anim.skeleton) &&
    AT(Unit, bone_matrices, Shared_Character, anim.bone_matrices));
