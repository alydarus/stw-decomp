/* 801c4698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF78_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner, id and target of the activity as in gc_types.h and 801c9b90. yaw_changed is set with
   every new yaw (8001001c). */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M4 { f32 m[16]; };
struct TT;
struct K { char p0[4]; int bone_count; char p8[4]; TT *anim_data[(0x624 - 0xc) / 4]; u8 bone_map; char p625[8]; u8 x62d; };
struct Q { char p0[0x10]; f32 target_angular_velocity; };
struct BB { char p0[8]; f32 x8; };
struct TT { char p0[0x31]; u8 x31; };
struct TE { char p0[0xc]; TT *xc; };
struct O {
    char p0[0x14]; f32 pos_x; f32 pos_y; f32 pos_z;
    char p20[0x50 - 0x20]; f32 yaw;
    char p54[0xbc - 0x54]; BB *progress;
    char pc0[0x188 - 0xc0]; K *skeleton; M4 *bone_matrices; char p190[8]; f32 anim_time;
    char p19c[0x1ac - 0x19c]; int anim_id;
    char p1b0[0x1c4 - 0x1b0]; u8 yaw_changed;
    char p1c5[0x310 - 0x1c5]; Q *stats;
    char p314[0x5cc - 0x314]; int held_projectile;
};
struct Obj;
struct VO {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual V3 *pos();
    virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();
    virtual Obj *tgt();
};
struct S { char p0[4]; O *owner; char p8[8]; VO *target; };
extern "C" {
extern f32 D_80360434[];
extern M4 D_803ca968;
extern char D_803c76ec[];
extern int D_80301e80[];
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
extern f32 fabsf_ptr(f32 *);
extern f32 sda2_m4e30, sda2_m4e28, sda2_m4e00, sda2_m4dfc;
extern void Fireballs_LaunchAtBone(void *, V4 *, O *, Obj *, int, int, f32);
extern void Fireballs_LaunchAtEntity(void *, V4 *, O *, VO *, int, f32);
extern void Fireballs_LaunchWithVelocity(void *, V4 *, O *, V4 *, int);
}
static inline M4 *getm(O *o)
{
    u8 i;
    if (o->skeleton == 0) return &D_803ca968;
    i = o->skeleton->x62d;
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map;
    return &o->bone_matrices[i];
}
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline int bflag(O *o, f32 z)
{
    int f = 0;
    if (o->progress && o->progress->x8 != z) f = 1;
    return f;
}

extern "C" void Activity_8032FF78_Update(S *s)
{
    static u8 cnt = 0;
    O *o = s->owner;
    if (o->anim_id == 0xdd && o->held_projectile != 0) {
    if (s->target) {
        V3 *p = s->target->pos();
        f32 yaw = (f32)atan2(p->x - o->pos_x, p->z - o->pos_z);
        f32 cur = s->owner->yaw;
        f32 t = wrap(yaw - cur, 6.2831855f);
        f32 lim = s->owner->stats->target_angular_velocity * D_80360434[1];
        f32 r;
        if (fabsf_ptr(&t) > lim) {
            if (t > lim) r = cur + lim;
            else r = cur - lim;
        } else {
            r = cur + t;
        }
        r = wrap(r, 6.2831855f);
        {
            O *q = s->owner;
            if (q->yaw != r) q->yaw_changed = 1;
            q->yaw = r;
        }
    }
    if (s->owner->anim_time >= sda2_m4e28 * (f32)s->owner->skeleton->anim_data[s->owner->anim_id]->x31) {
        f32 w;
        V4 d;
        V4 ps;
        M4 *m;
        Obj *g;
        s->owner->held_projectile = 0;
        m = getm(s->owner);
        set4(&ps, m->m[3], m->m[7], m->m[11], w);
        g = s->target->tgt();
        if (g) {
            if (++cnt == 5) cnt = 0;
            Fireballs_LaunchAtBone(D_803c76ec + 0x9c8, &ps, s->owner, g, D_80301e80[cnt], 0, 0.0f);
        } else if (s->target) {
            f32 z = sda2_m4e30;
            Fireballs_LaunchAtEntity(D_803c76ec + 0x9c8, &ps, s->owner, s->target, bflag(s->owner, z), z);
        } else {
            f32 x, a, c, sn;
            d.x = 0.0f;
            d.y = sda2_m4e00;
            d.z = sda2_m4dfc;
            x = d.x;
            a = s->owner->yaw;
            c = (f32)cos(a);
            sn = (f32)sin(a);
            d.x = d.x * c + d.z * sn;
            d.z = x * -sn + d.z * c;
            Fireballs_LaunchWithVelocity(D_803c76ec + 0x9c8, &ps, s->owner, &d, bflag(s->owner, 0.0f));
        }
    }
    }
}
