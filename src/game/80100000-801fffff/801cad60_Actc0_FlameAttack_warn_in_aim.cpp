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
static inline N *curn(Character *e) {
    Skeleton *y = e->anim.skeleton;
    N *b = ((N *)e->anim.bone_matrices);
    u8 i;
    if (!y) i = 0;
    else {
        i = y->bone_map9;
        if (i >= y->bone_count) i = y->bone_map;
    }
    return &b[(signed char)i];
}
static inline f32 Sinf(f32 a) { return (f32)cos(a); }
static inline f32 Cosf(f32 a) { return (f32)sin(a); }
static inline V4 RotV(const V4 &v, f32 a) { f32 s = Sinf(a); f32 c = Cosf(a); return V4(v.x * s + v.z * c, v.y, v.x * -c + v.z * s); }
static inline void Muzzle(Character *me, V4 &p) {
    N *n = curn(me);
    p.x = n->x;
    p.y = n->y;
    p.z = n->z;
    static f32 off = -0.25f;
    V4 o1(0.0f, 0.0f, off);
    V4 o2 = RotV(o1, me->yaw);
    p.x += o2.x;
    p.y += o2.y;
    p.z += o2.z;
}
typedef unsigned int u32;

static inline u32 hostile(int team, int other) { return (1 << team) & D_8038ca98[(u8)other]; }
static inline void Nrm(V4 &v, f32 l) { f32 s = 1.0f / l; v.x *= s; v.y *= s; v.z *= s; }
void Actc0_FlameAttack_warn_in_aim(O *o) {
    Character *t = o->target;
    if (t) {
        V4 d(t->pos.x - o->base.owner->pos.x, t->pos.y - o->base.owner->pos.y, t->pos.z - o->base.owner->pos.z);
        f32 len = My_sqrtf(d.len2());
        Nrm(d, len);
        V4 q;
        Cell *list[9];
        CombatManager *cc;
        u8 i, cnt;
        V4 p;
        Muzzle(o->base.owner, p);
        {
            f32 dist = 4.5f;
            f32 mx = d.x * dist;
            f32 my = d.y * dist;
            f32 mz = d.z * dist;
            q.x = p.x + mx;
            q.y = p.y + my;
            q.z = p.z + mz;
        }
        Grid_GetCellsInRadius(sda_m7538, &q, 5.5f, list, 9, &cnt);
        for (i = 0; i < cnt; i++) {
            Character *e;
            for (e = list[i]->first; e != 0; e = e->link.next) {
                if (e != o->base.owner && !e->flags233.b1) {
                    V4 v(e->pos.x - p.x, e->pos.y - p.y, e->pos.z - p.z);
                    f32 r = o->reach;
                    f32 d2 = v.len2();
                    if ((!(r > 0.0f) || !(d2 > r * r)) && d2 < 81.0f) {
                        f32 l = My_sqrtf(d2);
                        cc = e->combat_mgr;
                        Nrm(v, l);
                        f32 dot = v.x * d.x + v.z * d.z;
                        if (cc && !hostile(e->alliance_group, ((const E *)o->base.owner)->Team())) {
                            if (dot > 0.8f || (d2 < 4.0f && dot > 0.0f)) {
                                if (cc->active && ((void *)cc->owner->power) == 0) {
                                    u8 b = 0;
                                    if (sda_m7068[1] || sda_m7068[0]) b = 1;
                                    if (!b) {
                                        SteeringHelper_look_at(cc->steering, o->base.owner, 0.2f);
                                        TargetModule_suspend(((void *)cc->navigator));
                                    }
                                }
                            } else if (dot > 0.65f || (d2 < 16.0f && dot > 0.0f)) {
                                cc->steering->flags65.f = 1;
                            }
                        }
                    }
                }
            }
        }
    }
}
