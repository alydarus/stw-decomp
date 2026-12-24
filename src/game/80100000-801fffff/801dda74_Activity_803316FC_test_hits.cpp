/* 801dda74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316FC_test_hits; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

/* Sibling of the exact 801dbb80 (same classes, same first half).
   GroundDistSq: the squared distance on the ground comes from a helper, as GroundSq in the exact 80041050 and DistSq in
   8009a1b8; written out in the function the distance takes f31, the DOL has f30. The helper is used once here.
   at.w is never set; the DOL stores the unset register all the same (0x801ddb34), as in 801dbb80. */


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct Matrix { Vec4 row[4]; };
struct Motion {
    char p0[0x30];
    u8 hi : 1, kind : 7;
    char p31[0xb];
    s8 weapon;
};
struct Skeleton {
    char p0[4];
    int joints;
    char p8[4];
    Motion *motion[0x40];
    char p10c[0x624 - 0x10c];
    u8 slot[0x24];
};
struct Power { char p0[0x1d]; u8 guard; };
struct Fighter {
    char p0[0x14];
    float x, y, z;
    char p20[0x50 - 0x20];
    float heading;
    char p54[0xc0 - 0x54];
    Power *power;
    int type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    Matrix *joint;
    char p190[0x1ac - 0x190];
    int motion;
    char p1b0[0x234 - 0x1b0];
    Bits flags234;
    char p235[0x588 - 0x235];
    Fighter **near;
    char p58c[0x598 - 0x58c];
    int nearCount;
    char p59c[0x5d0 - 0x59c];
    Bits flags5d0;
    char p5d1[0x5f4 - 0x5d1];
    int weapon;
};
struct HitList { Fighter *hit[5]; u8 count; };
struct Swing {
    char p0[4];
    Fighter *owner;
    char p8[0x20 - 8];
    HitList struck;
    u8 hits;
    u8 kills;
    char p3a[0x4c - 0x3a];
    char sweep[4];
};
extern Matrix D_803cc428;
extern int D_80351b98[];
extern float sda_m7d14;
extern "C" {
double cos(double);
double sin(double);
void WeaponVolume_world_points_single(int *, Matrix *, Matrix *);
void WeaponVolume_world_points(int *, int, Matrix *, Matrix *);
u8 CombatActivity_HitObjects(void *, Fighter *, Matrix *);
u8 fn_80023f6c(HitList *, Fighter *);
void HitList_Add(HitList *, Fighter *);
float fabsf_ptr(float *);
u8 Character_IsInHalfCircle(Fighter *, Vec4 *, Vec4 *, float);
int Character_TakeMeleeHit(Fighter *, Fighter *, int);
void Activity_803316FC_apply_hit(Swing *, Fighter *);
int Activity_803316FC_test_hits(Swing *s, int unused);
}
/* squared distance on the ground */
static inline float GroundDistSq(const Vec4 &a, const Fighter *b) { float dz = a.z - b->z; float dx = a.x - b->x; return dx * dx + dz * dz; }
/* where joint id of the fighter is */
static inline Matrix *JointOf(Fighter *f, Skeleton *k, int id) {
    u8 slot;
    s8 c;
    if (k == 0) return &D_803cc428;
    c = id;
    slot = c;
    if (c < 0x23) slot = k->slot[c];
    if (slot >= k->joints) slot = k->slot[0];
    return &f->joint[slot];
}
/* hits everybody around the owner that the swing reaches */
int Activity_803316FC_test_hits(Swing *s, int unused) {
    int any = 0;
    Vec4 facing;
    Vec4 from;
    Matrix tip;
    float drop;
    float reach;
    Fighter *me;
    u16 n, i;
    facing.Set(0.0f, 0.0f, 1.0f);
    {
        float x = facing.x;
        float angle = s->owner->heading;
        float c = (float)cos(angle);
        float n = (float)sin(angle);
        facing.x = facing.x * c + facing.z * n;
        facing.z = x * -n + facing.z * c;
    }
    Vec4 back;
    Vec4 at;    /* w is never set; the DOL stores it all the same (0x801ddb34) */
    back.Set(facing.x * sda_m7d14, facing.y * sda_m7d14, facing.z * sda_m7d14);
    me = s->owner;
    at.Set(me->x - back.x, me->y - back.y, me->z - back.z);
    from = at;
    {
        int weapon;
        Skeleton *k = me->skeleton;
        Motion *m = k->motion[me->motion];
        if (m->kind == 1) weapon = m->weapon;
        else weapon = 60;
        if (weapon == 60) WeaponVolume_world_points_single(&me->weapon, &tip, JointOf(me, k, D_80351b98[me->weapon]));
        else WeaponVolume_world_points(&me->weapon, weapon, &tip, JointOf(me, k, D_80351b98[weapon]));
    }
    CombatActivity_HitObjects(s->sweep, s->owner, &tip);
    {
        reach = Sqrt(GroundDistSq(tip.row[0], s->owner));
    }
    n = (u16)s->owner->nearCount;
    for (i = 0; i < n; i++) {
        Fighter *other = s->owner->near[i];
        int result;
        if (other == 0) break;
        if (fn_80023f6c(&s->struck, other)) continue;
        if (other->flags234.b1) continue;
        drop = s->owner->y - other->y;
        if (fabsf_ptr(&drop) > 1.5f) continue;
        if (s->struck.count >= 5) continue;
        if (!Character_IsInHalfCircle(other, &from, &facing, reach)) continue;
        HitList_Add(&s->struck, other);
        if (other->flags5d0.b2 || (other->power != 0 && other->flags5d0.b1 && other->power->guard != 0)) {
            Activity_803316FC_apply_hit(s, other);
            result = 0;
        } else {
            result = Character_TakeMeleeHit(other, s->owner, 0);
        }
        if (result == 0) s->hits++;
        else if (result == 2) s->kills++;
        any = 1;
    }
    return any;
}
