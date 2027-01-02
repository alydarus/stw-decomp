/* 801cad60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc0_FlameAttack_warn_in_aim; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner, id and target of the activity as in gc_types.h and 801c9b90; the combat manager by
   its use in 801e3e8c (message ring, frame time, modules). */
//CPP
#include "match/ctx.h"

/* 801cad60: aim assist of a held weapon. Takes the unit vector from the owner x4 to its target x10, finds the muzzle
   (bone position plus an offset turned by the heading x50), searches 4.5 units ahead and, for each active hostile actor
   near the aim line, either sends it the near-miss message (SteeringHelper_look_at / TargetModule_suspend) or sets its warning flag.
   Our reading: Team(), a plain int getter of the team byte at 0x232, used once here. The DOL loads that byte to r6
   (801cb16c) before it makes the 1 (801cb170), and masks it at the index (801cb178). The matched 80206594 has the same
   kind of getter on the actor, IsDead() for a bit of 0x233 (CONTRIBUTING, "Single-use getters"). */
typedef unsigned char u8;
typedef float f32;
typedef unsigned char u8; typedef unsigned int u32;
extern "C" u32 D_8038ca98[];

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 len2() const { return x * x + y * y + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct N { char p[0xc]; f32 x; char p10[0xc]; f32 y; char p20[0xc]; f32 z; char p30[0x10]; };
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map; char p625[8]; u8 bone_map9; };
struct Cell { char p0[0x100]; Character *first; };    /* cell of the collision grid, as in 80071d2c */
struct B65 { u8 a : 6, f : 1, g : 1; };
struct SteeringHelper { char p[0x65]; B65 flags65; };    /* match/steering_helper.h */
struct F233 { u8 a : 1, f : 1, r : 6; };
/* functions of this file on the shared Character */
struct E : Character {
    int Team() const { return alliance_group; }
};
struct O { ActivityData base; Character *target; char p14[0x28 - 0x14]; f32 reach; };    /* out of is_fire_lane_clear 801ca6f4: where the wall is, -1 none */
extern "C" {
extern f32 D_804782E0[];

extern char *sda_m7538;
extern u8 sda_m7068[2];
double cos(double);
double sin(double);
void Grid_GetCellsInRadius(void *, V4 *, f32, Cell **, int, u8 *);
void SteeringHelper_look_at(SteeringHelper *, void *, f32);
void TargetModule_suspend(void *);
void Actc0_FlameAttack_warn_in_aim(O *o);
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
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline N *curn(Character *unit) {
    Skeleton *skeleton = unit->anim.skeleton;
    N *bones = ((N *)unit->anim.bone_matrices);
    u8 index;
    if (!skeleton) index = 0;
    else {
        index = skeleton->bone_map9;
        if (index >= skeleton->bone_count) index = skeleton->bone_map;
    }
    return &bones[(signed char)index];
}
static inline f32 Sinf(f32 angle) { return (f32)cos(angle); }
static inline f32 Cosf(f32 angle) { return (f32)sin(angle); }
static inline V4 RotV(const V4 &toUnit, f32 angle) { f32 cosine = Sinf(angle); f32 sine = Cosf(angle); return V4(toUnit.x * cosine + toUnit.z * sine, toUnit.y, toUnit.x * -sine + toUnit.z * cosine); }
static inline void Muzzle(Character *owner, V4 &muzzle) {
    N *bone = curn(owner);
    muzzle.x = bone->x;
    muzzle.y = bone->y;
    muzzle.z = bone->z;
    static f32 off = -0.25f;
    V4 offset(0.0f, 0.0f, off);
    V4 turned = RotV(offset, owner->yaw);
    muzzle.x += turned.x;
    muzzle.y += turned.y;
    muzzle.z += turned.z;
}
typedef unsigned int u32;

static inline u32 hostile(int team, int other) { return (1 << team) & D_8038ca98[(u8)other]; }
static inline void Nrm(V4 &toUnit, f32 length) { f32 cosine = 1.0f / length; toUnit.x *= cosine; toUnit.y *= cosine; toUnit.z *= cosine; }
void Actc0_FlameAttack_warn_in_aim(O *attack) {
    Character *target = attack->target;
    if (target) {
        V4 aim(target->pos.x - attack->base.owner->pos.x, target->pos.y - attack->base.owner->pos.y, target->pos.z - attack->base.owner->pos.z);
        f32 distance = My_sqrtf(aim.len2());
        Nrm(aim, distance);
        V4 middle;
        Cell *cells[9];
        CombatManager *manager;
        u8 index, cellCount;
        V4 muzzle;
        Muzzle(attack->base.owner, muzzle);
        {
            f32 ahead = 4.5f;
            f32 aheadX = aim.x * ahead;
            f32 aheadY = aim.y * ahead;
            f32 aheadZ = aim.z * ahead;
            middle.x = muzzle.x + aheadX;
            middle.y = muzzle.y + aheadY;
            middle.z = muzzle.z + aheadZ;
        }
        Grid_GetCellsInRadius(sda_m7538, &middle, 5.5f, cells, 9, &cellCount);
        for (index = 0; index < cellCount; index++) {
            Character *unit;
            for (unit = cells[index]->first; unit != 0; unit = unit->link.next) {
                if (unit != attack->base.owner && !unit->flags233.b1) {
                    V4 toUnit(unit->pos.x - muzzle.x, unit->pos.y - muzzle.y, unit->pos.z - muzzle.z);
                    f32 reach = attack->reach;
                    f32 squared = toUnit.len2();
                    if ((!(reach > 0.0f) || !(squared > reach * reach)) && squared < 81.0f) {
                        f32 length = My_sqrtf(squared);
                        manager = unit->combat_mgr;
                        Nrm(toUnit, length);
                        f32 dot = toUnit.x * aim.x + toUnit.z * aim.z;
                        if (manager && !hostile(unit->alliance_group, ((const E *)attack->base.owner)->Team())) {
                            if (dot > 0.8f || (squared < 4.0f && dot > 0.0f)) {
                                if (manager->active && ((void *)manager->owner->power) == 0) {
                                    u8 bones = 0;
                                    if (sda_m7068[1] || sda_m7068[0]) bones = 1;
                                    if (!bones) {
                                        SteeringHelper_look_at(manager->steering, attack->base.owner, 0.2f);
                                        TargetModule_suspend(((void *)manager->navigator));
                                    }
                                }
                            } else if (dot > 0.65f || (squared < 16.0f && dot > 0.0f)) {
                                manager->steering->flags65.f = 1;
                            }
                        }
                    }
                }
            }
        }
    }
}
