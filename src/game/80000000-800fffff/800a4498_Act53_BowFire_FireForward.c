/* 800a4498 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireForward__13Act53_BowFireFv */
/* Field names: arrow_flags: the flag byte that 801b7c90 takes for a launched projectile */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; char p30[0x10]; } M;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
typedef struct PlayerProgress { char p[8]; float flaming_arrows; } PlayerProgress;
typedef struct { ActivityData base; char p10[0x18 - 0x10]; unsigned shots_done; char p1c[0x28 - 0x1c]; float shot_yaw; char x2c; char arrow_flags[3]; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern const float sda2_m6b80;
extern M D_8038b718;
extern char D_803c76ec[];
extern float Rng_float(R *);
extern double cos(double);
extern double sin(double);
extern void Arrows_LaunchWithVelocity(void *, V4 *, Character *, V3 *, u8, char *);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(Character *e) {
    int idx;
    if (e->anim.skeleton == 0) return &D_8038b718;
    idx = e->anim.skeleton->bone_map[9];
    if (idx >= e->anim.skeleton->bone_count) idx = e->anim.skeleton->bone_map[0];
    return &((M *)e->anim.bone_matrices)[(u8)idx];
}
static inline V4 *pos(V4 *q, M *m, float w) {
    set4(q, m->tx, m->ty, m->tz, w);
    return q;
}
static inline u8 moving(Character *e) {
    u8 r = 0;
    if (e->progress && e->progress->flaming_arrows != sda2_m6b80) r = 1;
    return r;
}
void FireForward__13Act53_BowFireFv(O *o) {
    float k;
    float base;
    float w;
    float ang;
    float s, c;
    V3 v;
    V4 q;
    base = 4.0f;
    ang = o->shot_yaw;
    if (o->shots_done != 0) base += Rng_float(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)cos(ang);
    c = (float)sin(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->base.owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    Arrows_LaunchWithVelocity(D_803c76ec, &q, o->base.owner, &v, moving(o->base.owner), o->arrow_flags);
    o->shots_done++;
}
