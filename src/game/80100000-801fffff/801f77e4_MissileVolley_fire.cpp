/* 801f77e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MissileVolley_fire; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 801f78c8..801f78dc checks only the upper bound of the signed bone index.
   A negative index reads before bone_map. GC 801f797c, 801f7d14 and 801f7d2c store unset fourth components. */
/* One arrow of a volley at one bone of one target; 801f7700 calls this every tenth of a second, 15 times. The arrow leaves the hand of the source
   with a speed of 40. A target that walks almost along the line of fire is led by a random part of its way until the arrow is there; one that
   crosses the line is not led. */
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
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct OwnM44 {
    f32 m[4][4];
    V4 Pos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
struct Skeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct TargetPoint { Character *unit; int bone; };
struct MissileVolley {
    u8 x0[4];
    u8 active;
    u8 starts_low;
    char p6[2];
    int count;
    f32 timer;
    V4 aim;
    Character *source;
    TargetPoint target;
};
struct FloatConstant { f32 v; FloatConstant(f32 x) : v(x) {} };
struct UIntConstant { u32 v; UIntConstant(u32 x) : v(x) {} };
extern "C" {
extern OwnM44 D_803d593c;
struct Projectiles {
    char p0[0xa80];
    char part_801bbbdc[0x44];
};
extern Projectiles D_803c76ec;
extern f32 sda_m7528, sda_m8000;
f32 sda_m7cc8 = 40.0f;
extern int sda_m6630;
f32 Rng_float(int *);
void ProjectileEmitter_LaunchWithVelocity(void *, const V4 &pos, void *obj, const V4 &dir, u8 bit, const void *fl);
void MissileVolley_fire(MissileVolley *o);
}
/* bone lookup in two steps, as in exact 801f7644 */
enum { HAND = 9, MAPPED_BONES = 0x23 };     /* places of a body, Skeleton::bone_map */
static inline u8 MapBone(const Skeleton *skeleton, s8 bone) {
    u8 index = bone;
    if (bone < MAPPED_BONES) index = skeleton->bone_map[bone];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return index;
}
static inline OwnM44 *BoneMatrix(Character *character, int bone) {
    if (!character->anim.skeleton) return &D_803d593c;
    return (OwnM44 *)&character->anim.bone_matrices[MapBone(character->anim.skeleton, bone)];
}
/* the target and its bone are stored together (0x24, 0x28) and passed whole; 801f7644, which fills them, is exact with this too */
static inline OwnM44 *BoneMatrix(const TargetPoint &target) { return BoneMatrix(target.unit, target.bone); }


void MissileVolley_fire(MissileVolley *volley) {
    static FloatConstant interval(0.1f);
    /* between 0.5 and 15 units a second counts as walking; sda_m7528 is the time of a step, sda_m8000 the steps in a second */
    f32 slowest = 0.5f * sda_m7528;
    f32 fastest = 15.0f * sda_m7528;
    f32 slowestSquared = slowest * slowest;
    f32 fastestSquared = fastest * fastest;
    volley->timer = interval.v;
    OwnM44 *bone = BoneMatrix(volley->target);
    V4 goal(bone->m[0][3], bone->m[1][3], bone->m[2][3]);
    bone = BoneMatrix(volley->source, HAND);
    V4 from = bone->Pos(); /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores an unwritten f4 to from.w at 801f797c (fix for PC port) */
    V4 way(goal.x - from.x, goal.y - from.y, goal.z - from.z);
    f32 distance = My_sqrtf(way.FlatLenSq());
    distance *= 0.5f + Rng_float(&sda_m6630);
    Character *target = volley->target.unit;
    V4 moved(target->pos.x - target->prev_pos.x, target->pos.y - target->prev_pos.y, target->pos.z - target->prev_pos.z);
    f32 movedSquared = moved.x * moved.x + moved.z * moved.z;
    if (movedSquared < fastestSquared && movedSquared > slowestSquared) {
        static FloatConstant steepest(0.1f);
        f32 length = My_sqrtf(way.LenSq());
        f32 speed = My_sqrtf(movedSquared);
        f32 cross = way.Cross(moved).y;
        f32 sine = fabsf_ptr(cross) / (length * speed);
        f32 lead = distance / 40.0f;      /* time of flight; the distance has been made 0.5 to 1.5 times as long */
        if (sine > steepest.v) lead = 0.0f;
        goal.x += sda_m8000 * (moved.x * lead);
        goal.z += sda_m8000 * (moved.z * lead);
        f32 sideways = 0.05f * (0.5f - Rng_float(&sda_m6630));
        goal.x += way.z * sideways;
        goal.z -= way.x * sideways;
    }
    volley->aim = goal; /* ORIGINAL READS UNSET VALUE: goal.w is never set; the DOL stores the unwritten f29 at 801f7d14 (fix for PC port) */
    V4 velocity = goal - from; /* velocity.w is unset too: the DOL stores the same unwritten f29 at 801f7d2c */
    /* the first five shots go low, each a little less */
    if (volley->starts_low) {
        static FloatConstant lowest(-10.0f);
        static UIntConstant lowShots(5);
        if (volley->count < lowShots.v) velocity.y += lowest.v * (1.0f - (f32)volley->count / (f32)lowShots.v);
    }
    velocity.Normalize();
    velocity *= sda_m7cc8;
    ProjectileEmitter_LaunchWithVelocity(D_803c76ec.part_801bbbdc, from, volley->source, velocity, 1, 0);
    volley->count++;
}
