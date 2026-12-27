/* 801dda74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2c_SSSweepAttack_test_hits; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"
struct Matrix { V4 row[4]; };
struct Skeleton {
    char p0[4];
    int joints;
    char p8[4];
    AnimClip *anim_data[0x40];
    char p10c[0x624 - 0x10c];
    u8 slot[0x24];
};
struct PowerState { char p0[0x1d]; u8 guard; };
struct HitList { Character *hit[5]; u8 count; };
struct Act2c_SSSweepAttack {
    ActivityData base; char p10[0x20 - 0x10];
    HitList struck;
    u8 blocked;
    u8 kills;
    char p3a[0x4c - 0x3a];
    char sweep[4];
};
extern Matrix D_803cc428;
extern int D_80351b98[];
float sda_m7d14 = 0.5f;
extern "C" {
double cos(double);
double sin(double);
void WeaponVolume_world_points_single(int *, Matrix *, Matrix *);
void WeaponVolume_world_points(int *, int, Matrix *, Matrix *);
u8 CombatActivity_HitObjects(void *, Character *, Matrix *);
u8 HitList_Contains(HitList *, Character *);
void HitList_Add(HitList *, Character *);
float fabsf_ptr(float *);
u8 Character_IsInHalfCircle(Character *, V4 *, V4 *, float);
int Character_TakeMeleeHit(Character *, Character *, void *);
void Act2c_SSSweepAttack_apply_hit(Act2c_SSSweepAttack *, Character *);
int Act2c_SSSweepAttack_test_hits(Act2c_SSSweepAttack *s, int unused);
}
/* squared distance on the ground */
static inline float GroundDistSq(const V4 &a, const Character *b) { float dz = a.z - b->pos.z; float dx = a.x - b->pos.x; return dx * dx + dz * dz; }
/* where joint id of the fighter is */
static inline Matrix *JointOf(Character *f, Skeleton *k, int id) {
    u8 slot;
    s8 c;
    if (k == 0) return &D_803cc428;
    c = id;
    slot = c;
    if (c < 0x23) slot = k->slot[c];
    if (slot >= k->joints) slot = k->slot[0];
    return &((Matrix *)f->anim.bone_matrices)[slot];
}
/* hits everybody around the owner that the swing reaches */
int Act2c_SSSweepAttack_test_hits(Act2c_SSSweepAttack *s, int unused) {
    int any = 0;
    V4 facing;
    V4 from;
    Matrix tip;
    float drop;
    float reach;
    Character *me;
    u16 n, i;
    facing.Set(0.0f, 0.0f, 1.0f);
    {
        float x = facing.x;
        float angle = s->base.owner->yaw;
        float c = (float)cos(angle);
        float n = (float)sin(angle);
        facing.x = facing.x * c + facing.z * n;
        facing.z = x * -n + facing.z * c;
    }
    V4 back;
    V4 at;    /* w is never set; the DOL stores it all the same (0x801ddb34) */
    back.Set(facing.x * sda_m7d14, facing.y * sda_m7d14, facing.z * sda_m7d14);
    me = s->base.owner;
    at.Set(me->pos.x - back.x, me->pos.y - back.y, me->pos.z - back.z);
    from = at;
    {
        int weapon;
        Skeleton *k = me->anim.skeleton;
        AnimClip *m = k->anim_data[me->anim.clip_id];
        if (m->meta.impact.type == 1) weapon = m->meta.impact.weapon;
        else weapon = 60;
        if (weapon == 60) WeaponVolume_world_points_single(&me->weapon_kind, &tip, JointOf(me, k, D_80351b98[me->weapon_kind]));
        else WeaponVolume_world_points(&me->weapon_kind, weapon, &tip, JointOf(me, k, D_80351b98[weapon]));
    }
    CombatActivity_HitObjects(s->sweep, s->base.owner, &tip);
    {
        reach = Sqrt(GroundDistSq(tip.row[0], s->base.owner));
    }
    n = (u16)s->base.owner->enemy_count;
    for (i = 0; i < n; i++) {
        Character *other = s->base.owner->enemies.items[i];
        int result;
        if (other == 0) break;
        if (HitList_Contains(&s->struck, other)) continue;
        if (other->flags234.b1) continue;
        drop = s->base.owner->pos.y - other->pos.y;
        if (fabsf_ptr(&drop) > 1.5f) continue;
        if (s->struck.count >= 5) continue;
        if (!Character_IsInHalfCircle(other, &from, &facing, reach)) continue;
        HitList_Add(&s->struck, other);
        if (other->flags5d0.b2 || (other->power != 0 && other->flags5d0.b1 && other->power->guard != 0)) {
            Act2c_SSSweepAttack_apply_hit(s, other);
            result = 0;
        } else {
            result = Character_TakeMeleeHit(other, s->base.owner, 0);
        }
        if (result == 0) s->blocked++;
        else if (result == 2) s->kills++;
        any = 1;
    }
    return any;
}
