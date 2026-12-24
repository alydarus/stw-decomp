/* 80043a44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FaceSteerPoint; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   pos, yaw, steer: include/include/character_generated.h. bone_matrices too. eye: Camera 803849c8 +0x1c (8007d114). */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float m[3][4]; } M34;
typedef struct { char p[0xc0]; M34 a; char pf0[0x3c0 - 0xf0]; M34 b; } Q;
typedef struct { char p[0x14]; V3 pos; char p20[0x50 - 0x20]; float yaw; char p54[0x18c - 0x54]; Q *bone_matrices; char p190[0x2e4 - 0x190]; V3 steer; } O;
typedef struct { char p[0x1c]; V3 eye; } D;
extern D D_803849c8;
extern O *sda_m7708;
extern void *sda_m6a54;
extern double atan2(double, double);
extern void SpriteEffectsManager_StartDust_80197514(void *, V4 *);
static inline float sq(float v) { return v * v; }
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
void Character_FaceSteerPoint(O *o) {
    V4 m1;
    V4 m2;
    V4 t;
    V4 d;
    V3 *pd = (V3 *)&d;
    V4 *p;
    float a;
    float w;
    a = atan2(o->steer.x - o->pos.x, o->steer.z - o->pos.z);
    if (o == sda_m7708 && a != o->yaw) {
    set3(pd, o->pos.x - D_803849c8.eye.x, o->pos.y - D_803849c8.eye.y, o->pos.z - D_803849c8.eye.z);
    if (sq(pd->z) + (sq(pd->x) + sq(pd->y)) < 900.0f) {
        set4(&m1, o->bone_matrices->b.m[0][3], o->bone_matrices->b.m[1][3], o->bone_matrices->b.m[2][3], w);
        set4(&m2, o->bone_matrices->a.m[0][3], o->bone_matrices->a.m[1][3], o->bone_matrices->a.m[2][3], w);
        if (m1.y < m2.y) p = &m1;
        else p = &m2;
        t.x = p->x;
        t.y = p->y;
        t.z = p->z;
        t.w = p->w;
        SpriteEffectsManager_StartDust_80197514(sda_m6a54, &t);
    }
    }
    o->yaw = a;
}
