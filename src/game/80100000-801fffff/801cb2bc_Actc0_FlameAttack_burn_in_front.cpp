/* Actc0_FlameAttack_burn_in_front @ 801cb2bc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra, from the public context draft); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h; the combat manager by its use in 801e3e8c
   (message ring, frame time, modules). */
/* Xbox pair 0x6c9e0: d = e->pos - p (0x1ad760), d2 = d.mag2() (0x1ad530), thresholds, d.normalize() (0x1ad8b0), then the XZ dot, as in the exact twin 801ca6f4. */
/* The cell query takes the radius immediately after the position (Xbox 0x6ca8b stores it between the list and the position), as declared in 801ca6f4. */
/* Callees declared as the binary shows (issue #14): 80127128 reads its argument at +0x24/+0x3c; 80134e9c reads r3 at +0x24/+0x5c, stores r4 at +0x5c and f1 at +0x80. */
/* GC 801ca418..801ca420: the sole direct caller tests the low byte. The call at 801cb60c uses 8004f044 for its side effects (void in signatures_800.csv). */
/* GC 801cb4c8 and 801cb5f8 both branch on the distance threshold, before and after the normalisation. */
/* ally() is the alliance-table inline of the exact 80284404 and 801cf1ac; Xbox 0x6cbd5 shifts 1 by e+0x20a and indexes the table with the other's byte. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"

/* Members in the order of their Xbox bodies: 0x1ad190 constructor, 0x1ad530 mag2, 0x1ad760 difference, 0x1ad8b0 normalize. */
struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 mag2() const { return x * x + y * y + z * z; }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#define SHARED_OWN_V3
struct Character;
struct SteeringHelper { char p0[0x5c]; Character *look_target; char p60[5]; Bits8 flags65; char p66[0x80 - 0x66]; f32 look_time; };    /* match/steering_helper.h */
struct TargetModule;
typedef struct Skeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; s8 bone_map; char p625[0x62d - 0x625]; u8 bone_map9; } Skeleton;
typedef struct Cell { char p0[0x100]; Character *head; } Cell;
typedef struct O { ActivityData activity; char p10[0x28 - 0x10]; f32 reach; } O;    /* out of is_fire_lane_clear 801ca6f4: where the wall is, -1 none */
extern u32 D_8038ca98[];
static inline unsigned ally(int a, int b) { return (1u << a) & D_8038ca98[(u8)b]; }
extern s8 sda_m68d4;
extern f32 sda_m68d8;
extern u8 sda_m7068[2];
extern void *sda_m7538;
extern "C" void Character_TakeFireDamage(Character *, Character *);
extern "C" void Grid_GetCellsInRadius(void *, const Vec4 *, f32, Cell **, int, u8 *);
extern "C" void TargetModule_suspend(TargetModule *);
extern "C" void SteeringHelper_look_at(SteeringHelper *, Character *, f32);
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 rx(f32 x, f32 z, f32 s, f32 c) { return x * s + z * c; }
static inline f32 rz(f32 x, f32 z, f32 s, f32 c) { return x * -c + z * s; }
static inline s8 cur(Skeleton *ai) {
    u8 k;
    if (ai == 0) {
        k = 0;
    } else {
        k = ai->bone_map9;
        if (k >= ai->bone_count) k = ai->bone_map;
    }
    return k;
}
static inline u8 friendly(Character *e, Character *me) {
    if (!ally(e->alliance_group, me->alliance_group)) {
        if (e->char_type == 0x2a) return 0;
        if (!e->state30c.b0 && e->health.hp > 100) return 0;
    }
    return 1;
}
extern "C" u8 Actc0_FlameAttack_burn_in_front(O *o) {
    Character *a;
    f32 ang;
    f32 s;
    f32 c;
    f32 fx;
    f32 fz;
    f32 px;
    f32 py;
    f32 pz;
    M44 *mx;
    Vec4 q;
    Cell *list[9];
    u8 cnt;
    int n;
    u8 i;
    n = 0;
    a = o->activity.owner;
    if (a->health.hp < 100) n = 3;
    ang = a->yaw;
    s = cos(ang);
    c = sin(ang);
    fx = rx(0.0f, 1.0f, s, c);
    fz = rz(0.0f, 1.0f, s, c);
    a = o->activity.owner;
    {
        M44 *m0 = a->anim.bone_matrices;
        Skeleton *ai = a->anim.skeleton;
        mx = &m0[cur(ai)];
    }
    px = mx->m[0][3];
    py = mx->m[1][3];
    pz = mx->m[2][3];
    if (!sda_m68d4) {
        sda_m68d4 = 1;
        sda_m68d8 = -0.25f;
    }
    ang = sda_m68d8;
    {
        f32 a50 = a->yaw;
        f32 s2 = cos(a50);
        f32 c2 = sin(a50);
        f32 z = 0.0f;
        f32 k = 4.5f;
        f32 ox = fx * k;
        f32 oz = fz * k;
        py = py + z;
        px = px + rx(z, ang, s2, c2);
        pz = pz + rz(z, ang, s2, c2);
        q.x = px + ox;
        q.y = py + z;
        q.z = pz + oz;
    }
    Grid_GetCellsInRadius(sda_m7538, &q, 5.5f, list, 9, &cnt);
    for (i = 0; i < cnt; i++) {
        Character *e;
        for (e = list[i]->head; e != 0; e = e->link.next) {
            f32 lim, dot;
            if (e == o->activity.owner) continue;
            if (e->flags233.b1) continue;
            V3 dd = (*(V3 *)&e->pos) - V3(px, py, pz);
            f32 d2 = dd.mag2();
            if (o->reach > 0.0f && d2 > o->reach * o->reach) continue;
            if (d2 < 81.0f) {
                if (d2 < 2.25f) {
                    lim = 0.1f;
                } else if (d2 < 6.25f) {
                    lim = 0.34f;
                } else {
                    lim = 0.95f;
                }
                dd.normalize();
                dot = dd.x * fx + dd.z * fz;
                if (d2 < 81.0f && dot > lim) {
                    Character_TakeFireDamage(e, o->activity.owner);
                    if (!friendly(e, o->activity.owner)) {
                        if (e->char_type == 0x2a) n = -1;
                        else n--;
                    }
                } else {
                    CombatManager *r = e->combat_mgr;
                    if (r) {
                        Character *w;
                        if (dot > 0.8f || (d2 < 4.0f && dot > 0.0f)) {
                            w = o->activity.owner;
                            if (r->active != 0 && ((void *)r->owner->power) == 0) {
                                u8 t = 0;
                                if (sda_m7068[1] || sda_m7068[0]) t = 1;
                                if (!t) {
                                    SteeringHelper_look_at(r->steering, w, 0.2f);
                                    TargetModule_suspend(r->navigator);
                                }
                            }
                        } else if (dot > 0.65f || (d2 < 16.0f && dot > 0.0f)) {
                            r->steering->flags65.b6 = 1;
                        }
                    }
                }
            }
        }
    }
    return n < 0;
}
