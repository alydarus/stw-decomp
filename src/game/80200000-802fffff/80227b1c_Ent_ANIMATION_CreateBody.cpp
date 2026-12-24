/* 80227b1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ANIMATION_CreateBody */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct M44 { f32 m[4][4]; };
struct B0 { char p[0x14]; };
struct B1 { char p0[4]; f32 x, y, z; char p0c[0x28 - 0x24]; f32 yaw; void *model; void *clip; u8 back_and_forth; u8 placed; char p36[2]; unsigned int parent_id; int body; };
struct O : B0, B1 {};
extern "C" char D_8038d280[];
extern "C" char D_8035b330[];
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void *EntityManager_get_entity_mapped(char *, int);
extern "C" int RigidBodies_Create(char *, void *, void *, int, B1 *, void *, M44 *);
static inline void trans(f32 *row0, f32 *row1, f32 *row2, f32 *row3, f32 x, f32 y, f32 z) {
    int i;
    for (i = 0; i < 4; i++) {
        row0[i] += x * row3[i];
        row1[i] += y * row3[i];
        row2[i] += z * row3[i];
    }
}
typedef struct { f32 x, y, z; } V3x;
static inline void trans2(f32 *row0, f32 *row1, f32 *row2, f32 *row3, V3x *p) {
    int i;
    for (i = 0; i < 4; i++) {
        row0[i] += p->x * row3[i];
        row1[i] += p->y * row3[i];
        row2[i] += p->z * row3[i];
    }
}
extern "C" void Ent_ANIMATION_CreateBody(O *o);
void Ent_ANIMATION_CreateBody(O *o) {
    M44 m;
    f32 a, c, s;
    int i;
    a = o->yaw;
    c = cos(a);
    s = sin(a);
    m.m[0][0] = c;
    m.m[0][2] = s;
    m.m[2][0] = -s;
    m.m[2][2] = c;
    m.m[3][3] = 1.0f;
    m.m[1][1] = 1.0f;
    m.m[3][0] = 0.0f;
    m.m[1][0] = 0.0f;
    m.m[3][2] = 0.0f;
    m.m[1][2] = 0.0f;
    m.m[3][1] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[0][1] = 0.0f;
    m.m[2][3] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[0][3] = 0.0f;
    {
        f32 *row3 = m.m[3], *row1 = m.m[1], *row2 = m.m[2];
        trans2(m.m[0], row1, row2, row3, (V3x *)&o->x);
    }
    if (o->parent_id) {
        o->body = RigidBodies_Create(D_8038d280, o->model, o->clip, o->back_and_forth ? 1 : 4, o, EntityManager_get_entity_mapped(D_8035b330, o->parent_id), o->placed ? &m : 0);
    } else {
        o->body = RigidBodies_Create(D_8038d280, o->model, o->clip, o->back_and_forth ? 1 : 4, o, 0, o->placed ? &m : 0);
    }
}
