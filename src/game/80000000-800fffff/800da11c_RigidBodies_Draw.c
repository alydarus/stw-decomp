/* 800da11c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodies_Draw */
/* Rigid body of rigid_body.cpp (constructor 800d92b8, 0xa4 bytes). 800d906c blends the bone matrices of frame and frame + 1 at time;
 * 800da11c draws the visible ones through models and skips those whose owner is off; 800d9660 starts mode 1, 2 (playing) and 4. */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 r[4]; } M44;
typedef struct { char p0[8]; M44 m; } X48;
typedef struct { float x, y, z; } V3;
typedef struct { char p0[4]; int count; } C0;
typedef struct { char p0[4]; V3 *assets; } C1;
typedef struct T {
    C0 *skeleton;
    char p4[0x14 - 4];
    M44 *matrices;
    X48 *models;
    C1 *model_set;
    char p20[0x54 - 0x20];
    u8 visible;
    char p55[0xa0 - 0x55];
    void *owner;
} T;
typedef struct O { T *bodies; char p4[0x20 - 4]; u32 body_count; } O;
extern s8 sda_m70f8;
extern u32 sda_m70fc;
extern u8 Entity_is_enabled_with_parents(void *);
extern void DrawList_AddTransformed(V3 *, X48 *);
static inline u8 upd(T *t) {
    V3 *v;
    int j;
    if (t->owner && !Entity_is_enabled_with_parents(t->owner)) return 0;
    v = t->model_set->assets;
    for (j = 0; j < t->skeleton->count; j++) {
        t->models[j].m = t->matrices[j];
        (*(V4 *)((char *)&t->models[j].m + 0)).x *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 0)).y *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 0)).z *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 16)).x *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 16)).y *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 16)).z *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 32)).x *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 32)).y *= 16.0f;
        (*(V4 *)((char *)&t->models[j].m + 32)).z *= 16.0f;
        DrawList_AddTransformed(&v[j], &t->models[j]);
    }
    return 1;
}
void RigidBodies_Draw(O *o) {
    T *t;
    u32 n, i;
    if (!sda_m70f8) {
        sda_m70fc = 0;
        sda_m70f8 = 1;
    }
    n = 0;
    for (i = 0; i < o->body_count; i++) {
        t = &o->bodies[i];
        if (t->visible) {
            if (upd(t)) n++;
        }
    }
    if (n > sda_m70fc) sda_m70fc = n;
}
