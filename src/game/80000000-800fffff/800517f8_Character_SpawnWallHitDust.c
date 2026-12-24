/* 800517f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnWallHitDust */
/* Field names: gore_colour (battlestats_generated.h); character_generated.h; bone_map (skeleton_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 r, g, b; } C3;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern u8 Effects_IsNearCamera(void *, float *);
extern void SpriteEffectsManager_StartBloodgushColliding(void *, Character *, int, V4 *, int, C3, int, int);
extern void SpriteEffectsManager_StartDustThud(void *, V4 *);
static inline u8 idx(Character *o) {
    u8 i;
    if (o->anim.skeleton == 0) return 0;
    i = o->anim.skeleton->bone_map[6];
    if (i >= o->anim.skeleton->bone_count) i = o->anim.skeleton->bone_map[0];
    return i;
}
static inline C3 col(Character *o) { return (*(C3 *)&o->health.stats->gore_colour_r); }
static inline void hit(Character *o, V4 *a) {
    C3 c = col(o);
    int i = (s8)idx(o);
    if (Effects_IsNearCamera(sda_m69c0, &o->pos.x)) SpriteEffectsManager_StartBloodgushColliding(sda_m6a54, o, i, a, 4, c, 1, 0);
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void off4(V4 *v, Character *o, float a, float b, float w) {
    set4(v, o->pos.x + a, o->pos.y + b, o->pos.z + a, w);
}
void Character_SpawnWallHitDust(Character *o, const V4 *p) {
    V4 a;
    V4 d;
    float w;
    a.x = p->x;
    a.y = p->y;
    a.z = p->z;
    a.w = p->w;
    hit(o, &a);
    a.x = 0.0f;
    a.y = 0.0f;
    a.z = 0.0f;
    hit(o, &a);
    off4(&d, o, 0.0f, 1.0f, w);
    SpriteEffectsManager_StartDustThud(sda_m6a54, &d);
}
