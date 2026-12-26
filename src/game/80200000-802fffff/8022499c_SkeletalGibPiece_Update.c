/* 8022499c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SkeletalGibPiece_Update */
#include "match/ctx.h"
/* a falling, spinning piece: v64 velocity (gravity 9.82, damping), v54 position, v70 spin rate, v78 angle
   (wrapped to one turn), v74 scale. Field names are address names. */
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0xc]; C4 c; char p10[4]; M44 m; V4 pos; V3 vel; float spin; float scale; float angle; } O;
extern float sda_m7528;
extern const float sda2_m3ba0 = 0.99f;   /* DOL sda2 pool constant (0.99 damping) */
extern void Matrix_from_euler(M44 *, float, float, float);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline float wrap(float a) { return a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f); }
inline static void scl(float *row0, float *row1, float *row2, float k)
{
    int i;
    for (i = 0; i < 4; i++) {
        row0[i] *= k;
        row1[i] *= k;
        row2[i] *= k;
    }
}
void SkeletalGibPiece_Update(O *o, u8 a, float dt) {
    M44 m;
    float w;
    {
        float dx, dy, dz;
        float vx = o->vel.x;
        float vz = o->vel.z;
        float vy = o->vel.y;
        vx *= sda2_m3ba0;
        vz *= sda2_m3ba0;
        vy -= 9.82f * sda_m7528;
        o->vel.x = vx;
        o->vel.y = vy;
        o->vel.z = vz;
        dx = vx * dt;
        dz = vz * dt;
        dy = vy * dt;
        w = o->spin;
        o->pos.x += dx;
        o->pos.y += dy;
        o->pos.z += dz;
    }
    o->angle = wrap(o->angle + w * dt);
    Matrix_from_euler(&m, o->angle, o->angle, o->angle);
    {
        float *row0, *row1, *row2;
        row1 = m.m[1];
        row2 = m.m[2];
        row0 = m.m[0];
        scl(row0, row1, row2, o->scale);
    }
    m.m[0][3] += o->pos.x;
    m.m[1][3] += o->pos.y;
    m.m[2][3] += o->pos.z;
    o->m = m;
    o->c.a = a;
}
