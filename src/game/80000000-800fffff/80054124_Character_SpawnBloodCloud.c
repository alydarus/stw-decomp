/* 80054124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnBloodCloud; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices, anim_id, char_type, pos: character_generated.h. stats: the block at +0x310 starts with it (health_generated.h);
   gore_colour: GORE_COLOUR of battlestats_generated.h, +0x3c. bone_count and bone_map: skeleton_generated.h. */
#include "match/ctx.h"
/* Dust and blood effects at bone 6 of o; the helpers are those of the clean caller 80050680 (same calls, same constants).
   ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to a.w / b.w (800541c4, 8005421c). Fix for a
   PC port: w = 0. */
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { f32 m[4][4]; } Mtx;
typedef struct { int x0; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } T;
typedef struct { char p0[0x3c]; C3 gore_colour; } S;
typedef struct { char p0[0x14]; V4 pos; char p24[0x188 - 0x24]; T *skeleton; Mtx *bone_matrices; char p190[0x310 - 0x190]; S *stats; } O;
extern Mtx D_80350938;
extern void *sda_m6a54;
extern int sda_m6630;
extern f32 Rng_float(int *);
extern u8 Effects_IsNearCamera(void *, const V4 *);
extern void SpriteEffectsManager_StartImpact_80197770(void *, V4 *, C3 *);
extern void SpriteEffectsManager_StartBloodgush_801959cc(void *, const O *, int, V4 *, s16, C3, int, int);
extern void SpriteEffectsManager_StartBloodgush_801958f0(void *, const O *, int, V4 *, int, C3, int, int);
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
static inline u8 idx(const O *o)
{
    u8 i;
    if (o->skeleton == 0) return 0;
    i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return i;
}
static inline int idx2(const O *o) { return (s8)idx(o); }
static inline Mtx *bone(const O *o)
{
    u8 i;
    if (o->skeleton == 0) return &D_80350938;
    i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return &o->bone_matrices[i];
}
static inline C3 col(const O *o) { return o->stats->gore_colour; }
static inline void hitA(void *e, const O *a, V4 *v, s16 n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(e, &a->pos)) SpriteEffectsManager_StartBloodgush_801959cc(sda_m6a54, a, i, v, n, c, 0, 1);
}
static inline void hitB(void *e, const O *a, V4 *v, int n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (Effects_IsNearCamera(e, &a->pos)) SpriteEffectsManager_StartBloodgush_801958f0(sda_m6a54, a, i, v, n, c, 1, 0);
}
void Character_SpawnBloodCloud(void *e, const O *o)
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
            Mtx *m = bone(o);
            set3(&pos, m->m[0][3], m->m[1][3], m->m[2][3]);
            SpriteEffectsManager_StartImpact_80197770(sda_m6a54, &pos, &c);
        }
        hitA(e, o, &a, 6);
        hitB(e, o, &b, 10);
    }
}
