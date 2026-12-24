/* 80054124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnBloodCloud; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices, anim_id, char_type, pos: character_generated.h. stats: the block at +0x310 starts with it (health_generated.h);
   gore_colour: GORE_COLOUR of battlestats_generated.h, +0x3c. bone_count and bone_map: skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* Dust and blood effects at bone 6 of o; the helpers are those of the clean caller 80050680 (same calls, same constants).
   ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to a.w / b.w (800541c4, 8005421c). Fix for a
   PC port: w = 0. */
typedef struct { u8 r, g, b; } C3;
typedef struct Skeleton { int x0; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
extern M44 D_80350938;
extern void *sda_m6a54;
extern int sda_m6630;
extern f32 Rng_float(int *);
extern u8 Effects_IsNearCamera(void *, const V4 *);
extern void SpriteEffectsManager_StartImpactBloodCloud(void *, V4 *, C3 *);
extern void SpriteEffectsManager_StartBloodgushAlongMotion(void *, const Character *, int, V4 *, s16, C3, int, int);
extern void SpriteEffectsManager_StartBloodgushColliding(void *, const Character *, int, V4 *, int, C3, int, int);
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void dustPos(V4 *v, f32 w)
{
    set4(v, -Rng_float(&sda_m6630) + Rng_float(&sda_m6630), 3.0f * Rng_float(&sda_m6630) + 7.0f, -Rng_float(&sda_m6630) + Rng_float(&sda_m6630), w);
}
static inline void dustVel(V4 *v, f32 w)
{
    set4(v, 2.0f * Rng_float(&sda_m6630) - 1.0f, 5.0f * Rng_float(&sda_m6630) + 1.0f, 2.0f * Rng_float(&sda_m6630) - 1.0f, w);
}
static inline u8 idx(const Character *o)
{
    u8 i;
    if (o->anim.skeleton == 0) return 0;
    i = o->anim.skeleton->bone_map[6];
    if (i >= o->anim.skeleton->bone_count) i = o->anim.skeleton->bone_map[0];
    return i;
}
static inline int idx2(const Character *o) { return (s8)idx(o); }
static inline M44 *bone(const Character *o)
{
    u8 i;
    if (o->anim.skeleton == 0) return &D_80350938;
    i = o->anim.skeleton->bone_map[6];
    if (i >= o->anim.skeleton->bone_count) i = o->anim.skeleton->bone_map[0];
    return &o->anim.bone_matrices[i];
}
static inline C3 col(const Character *o) { return (*(C3 *)&o->health.stats->gore_colour_r); }
static inline void hitA(void *e, const Character *a, V4 *v, s16 n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(e, &a->pos)) SpriteEffectsManager_StartBloodgushAlongMotion(sda_m6a54, a, i, v, n, c, 0, 1);
}
static inline void hitB(void *e, const Character *a, V4 *v, int n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(e, &a->pos)) SpriteEffectsManager_StartBloodgushColliding(sda_m6a54, a, i, v, n, c, 1, 0);
}
void Character_SpawnBloodCloud(void *e, const Character *o)
{
    V4 a;
    V4 b;
    f32 w; /* ORIGINAL READS UNSET VALUE */
    if (Effects_IsNearCamera(e, &o->pos)) {
        dustPos(&a, w);
        dustVel(&b, w);
        {
            V4 pos;
            C3 c = col(o);
            M44 *m = bone(o);
            set3(&pos, m->m[0][3], m->m[1][3], m->m[2][3]);
            SpriteEffectsManager_StartImpactBloodCloud(sda_m6a54, &pos, &c);
        }
        hitA(e, o, &a, 6);
        hitB(e, o, &b, 10);
    }
}
