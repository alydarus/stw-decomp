/* 800517f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnWallHitDust */
/* Field names: gore_colour (battlestats_generated.h); character_generated.h; bone_map (skeleton_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 bone_map[6]; u8 x62a; } T;
typedef struct { char p[0x3c]; C3 gore_colour; } S;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x188 - 0x20]; T *skeleton; char p18c[0x310 - 0x18c]; S *stats; } O;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern u8 Effects_IsNearCamera(void *, float *);
extern void SpriteEffectsManager_StartBloodgush_801958f0(void *, O *, int, V4 *, int, C3, int, int);
extern void SpriteEffectsManager_StartDust_801974e8(void *, V4 *);
static inline u8 idx(O *o) {
    u8 i;
    if (o->skeleton == 0) return 0;
    i = o->skeleton->x62a;
    if (i >= o->skeleton->x4) i = o->skeleton->bone_map[0];
    return i;
}
static inline C3 col(O *o) { return o->stats->gore_colour; }
static inline void hit(O *o, V4 *a) {
    C3 c = col(o);
    int i = (s8)idx(o);
    if (Effects_IsNearCamera(sda_m69c0, &o->pos_x)) SpriteEffectsManager_StartBloodgush_801958f0(sda_m6a54, o, i, a, 4, c, 1, 0);
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void off4(V4 *v, O *o, float a, float b, float w) {
    set4(v, o->pos_x + a, o->pos_y + b, o->pos_z + a, w);
}
void Character_SpawnWallHitDust(O *o, const V4 *p) {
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
    SpriteEffectsManager_StartDust_801974e8(sda_m6a54, &d);
}
