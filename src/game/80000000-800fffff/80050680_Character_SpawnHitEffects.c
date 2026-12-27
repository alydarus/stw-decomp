/* 80050680 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnHitEffects */
/* Field names: flags_7a, gore_colour (battlestats_generated.h); character_generated.h; battle_table, bone_map
   (skeleton_generated.h). */
#include "match/ctx.h"
/* 80050680: reaction of a hit object (a) to its attacker (b): knock-back direction, then dust and blood effects.
   The two random vectors are helpers because the DOL repeats the same eight-call block at 0x80050da8 and 0x80051074 (and the first
   five calls of it at 0x80050cc4); each random sum is finished right after its own call, so the calls stand directly in the sums.
   Effect helpers have the same shape as in exact 800517f8 (colour read, then bone index, then the visibility test).
   ORIGINAL READS UNSET VALUE: float w is never written but stored to vel.w / v2.w (DOL stfs f31, 0xa8 / 0xb8(r1), f31 never written; fix for PC port: w = 0). */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bt;
typedef struct { f32 m[16]; } Mtx;
typedef struct { char p[4]; int bone_count; char p8[0x61c - 8]; int battle_table; char p620[4]; u8 bone_map[0x23]; } T;
typedef struct { char p[0x3c]; C3 gore_colour; char p3f[0x7a - 0x3f]; Bt flags_7a; } S;
typedef struct {
    char p[0x14]; float pos_x, pos_y, pos_z; char p20[0xb4 - 0x20]; int kind_flags; char pb8[0xc4 - 0xb8]; int char_type;
    char pc8[0x188 - 0xc8]; T *skeleton; Mtx *bone_matrices; char p190[0x1ac - 0x190]; int anim_id; char p1b0[0x233 - 0x1b0]; Bt flags233;
    char p234[0x310 - 0x234]; S *stats; char p314[0x544 - 0x314]; void *order_next; char p548[0x5f4 - 0x548]; int weapon_kind;
    char p5f8[0xe50 - 0x5f8]; char highlight[4];
} O;
double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}
extern int sda_m6630;
extern void *sda_m69c0;
extern void *sda_m6a54;
f32 sda_m7f68 = 3.0f;
f32 sda_m7f64 = 2.0f;
f32 sda_m7f60 = 3.0f;
f32 sda_m7f5c = 3.0f;
const C3 sda2_m7924 = { 128, 128, 128 };
extern Mtx D_80350938;
extern void Highlight_StartSlowFlash(char *);
extern void Highlight_StartFlash(char *);
extern f32 Rng_float(int *);
extern void Character_SpawnGibs(O *);
extern void Character_SpawnGibsVariant(O *);
extern void Order_Death_RequestGibs(void *);
extern double cos(double);
extern double sin(double);
extern void EffectsManager_StartSkeletalHit(void *, float *, C3 *);
extern void Character_SpawnBloodCloud(void *, O *);
extern u8 Effects_IsNearCamera(void *, float *);
extern void SpriteEffectsManager_StartBloodgushAlongMotion(void *, O *, int, V4 *, s16, C3, int, int);
extern void SpriteEffectsManager_StartBloodgushColliding(void *, O *, int, V4 *, int, C3, int, int);
static inline float sq(float v) { return v * v; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void dustPos(V4 *v, float w) {
    set4(v, -Rng_float(&sda_m6630) + Rng_float(&sda_m6630), 3.0f * Rng_float(&sda_m6630) + 7.0f, -Rng_float(&sda_m6630) + Rng_float(&sda_m6630), w);
}
static inline void dustVel(V4 *v, float w) {
    set4(v, 2.0f * Rng_float(&sda_m6630) - 1.0f, 5.0f * Rng_float(&sda_m6630) + 1.0f, 2.0f * Rng_float(&sda_m6630) - 1.0f, w);
}
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void scale(V4 *t, V4 *e, float k) {
    float x, y, z;
    x = e->x * k;
    y = e->y * k;
    z = e->z * k;
    t->x = x;
    t->y = y;
    t->z = z;
}
static inline void scl(V4 *d, float k) { d->x *= k; d->y *= k; d->z *= k; }
static inline float len2(V4 *v) { return sq(v->z) + (sq(v->x) + sq(v->y)); }
static inline V4 *norm(V4 *d) { scl(d, 1.0f / My_sqrtf(len2(d))); return d; }
static inline V4 *subv(V4 *d, O *p, O *q) {
    float dz, dy, dx;
    dz = p->pos_z - q->pos_z;
    dy = p->pos_y - q->pos_y;
    dx = p->pos_x - q->pos_x;
    d->x = dx;
    d->y = dy;
    d->z = dz;
    return d;
}
static inline V4 *mulk(V4 *t, V4 *e, float *kp) {
    float k = *kp;
    float x, z, y;
    x = e->x * k;
    y = e->y * k;
    z = e->z * k;
    t->x = x;
    t->y = y;
    t->z = z;
    return t;
}
static inline f32 Cos(f32 a) { return cos(a); }
static inline f32 Sin(f32 a) { return sin(a); }
static inline void roty(V4 *v, f32 a) {
    float ox = v->x;
    float c = Cos(a);
    float s = Sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline u8 idx(O *o) {
    u8 i;
    if (o->skeleton == 0) return 0;
    i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return i;
}
static inline int idx2(O *o) { return (s8)idx(o); }
static inline Mtx *bone(O *o) {
    u8 i;
    if (o->skeleton == 0) return &D_80350938;
    i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return &o->bone_matrices[i];
}
static inline C3 col(O *o) { return o->stats->gore_colour; }

static inline void hitA(O *a, V4 *v, s16 n) {
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(sda_m69c0, &a->pos_x)) SpriteEffectsManager_StartBloodgushAlongMotion(sda_m6a54, a, i, v, n, c, 0, 1);
}
static inline void hitB(O *a, V4 *v, int n) {
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(sda_m69c0, &a->pos_x)) SpriteEffectsManager_StartBloodgushColliding(sda_m6a54, a, i, v, n, c, 1, 0);
}
void Character_SpawnHitEffects(O *a, O *b, u8 flag, f32 dmg)    /* dmg: all five callers load f1; not read here */
{
    V4 v2;
    V4 vel;
    float d[4];
    float w;   /* ORIGINAL READS UNSET VALUE: never written, stored to vel.w / v2.w (DOL stfs f31, f31 never written; fix for PC port) */
    u8 spec;
    s16 kind;
    int ty;
    int n;

    if (a->char_type == 0 || b->char_type == 0) {
        if (flag) Highlight_StartSlowFlash(a->highlight);
        else Highlight_StartFlash(a->highlight);
    }
    spec = 0;
    kind = 0;
    n = 8;
    mulk(&vel, norm(subv((V4 *)d, b, a)), &sda_m7f68); vel.w = w;
    vel.y = Rng_float(&sda_m6630);
    ty = b->anim_id;
    if (b->char_type == 0) {
        switch (ty) {
        case 0x31: case 0x34: case 0x35: case 0x3a: case 0x3b:
        default:
            break;
        case 0x32:
            if (b->skeleton->battle_table == 0x52) {
                set4(&vel, 0.0f, 3.0f * Rng_float(&sda_m6630) + 3.0f, 0.0f, w);
                n = 0xf;
            } else {
                set4(&vel, 0.0f, 3.0f * Rng_float(&sda_m6630) + 3.0f, 0.0f, w);
                n = 0xf;
            }
            break;
        case 0x33: {
            float e[4];
            mulk(&vel, norm(subv((V4 *)e, a, b)), &sda_m7f64); vel.w = w;
            vel.y = 4.0f * Rng_float(&sda_m6630) + 2.0f;
            break;
        }
        case 0x36: case 0x37: case 0x38: case 0x39: {
            float t[4];
            float e[4];
            scale(&vel, mulk((V4 *)t, norm(subv((V4 *)e, b, a)), &sda_m7f60), 3.0f * Rng_float(&sda_m6630)); vel.w = w;
            vel.y = 2.0f * Rng_float(&sda_m6630) + 1.0f;
            roty(&vel, 1.5707964f);
            n = 0xf;
            break;
        }
        case 0x40: {
            if (flag && (b->weapon_kind == 2 || a->char_type == 0x14 || a->char_type == 0x15)) {
                Character_SpawnGibs(a);
                Order_Death_RequestGibs(a->order_next);
                return;
            }
            kind = 6;
            dustPos(&v2, w);
            n = 0x14;
            set4(&vel, 0.0f, 4.0f * Rng_float(&sda_m6630) + 2.0f, 0.0f, w);
            break;
        }
        case 0x66:
            if (flag && a->stats->flags_7a.b1) {
                Character_SpawnGibsVariant(a);
                Order_Death_RequestGibs(a->order_next);
                return;
            }
        case 0x45: case 0x48: case 0x49: case 0x4a:
            if (flag && a->stats->flags_7a.b0) {
                a->flags233.b3 = 1;
                kind = 0xc;
                dustPos(&v2, w);
                dustVel(&vel, w);
                n = 0x1e;
                spec = 1;
            } else {
                float t[4];
                float e[4];
                scale(&vel, mulk((V4 *)t, norm(subv((V4 *)e, b, a)), &sda_m7f5c), 3.0f * Rng_float(&sda_m6630)); vel.w = w;
                vel.y = 2.0f * Rng_float(&sda_m6630) + 1.0f;
                roty(&vel, 1.5707964f);
            }
            break;
        }
    } else if (flag && b->stats->flags_7a.b3) {
        a->flags233.b3 = 1;
        kind = 0xc;
        dustPos(&v2, w);
        dustVel(&vel, w);
        n = 0x1e;
        spec = 1;
    } else {
        n = 4;
    }
    if (a->kind_flags & 0x10) {
        V4 p;
        C3 c = sda2_m7924;
        Mtx *m = bone(a);
        set3(&p, m->m[3], m->m[7], m->m[11]);
        EffectsManager_StartSkeletalHit(sda_m69c0, &p.x, &c);
        return;
    }
    if (spec) {
        Character_SpawnBloodCloud(sda_m69c0, a);
        return;
    }
    if (kind != 0) {
        hitA(a, &v2, kind);
    }
    {
        hitB(a, &vel, n);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(S, AT(S, gore_colour, Shared_BattleStats, gore_colour_r) && AT(S, flags_7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(O, AT(O, pos_x, Shared_Character, pos.x) && AT(O, pos_y, Shared_Character, pos.y) && AT(O, pos_z, Shared_Character, pos.z) &&
    AT(O, kind_flags, Shared_Character, kind_flags) && AT(O, char_type, Shared_Character, char_type) && AT(O, skeleton, Shared_Character, anim.skeleton) &&
    AT(O, bone_matrices, Shared_Character, anim.bone_matrices) && AT(O, anim_id, Shared_Character, anim.clip_id) && AT(O, flags233, Shared_Character, flags233) &&
    AT(O, stats, Shared_Character, health.stats) && AT(O, order_next, Shared_Character, order_next) && AT(O, weapon_kind, Shared_Character, weapon_kind));
