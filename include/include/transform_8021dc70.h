/* Shared transform operations for 8021dc70 and 80224844. AI-generated from the GC DOL.
   801bcda0 calls sin and cos for three angles, writes all 16 floats and returns the output pointer in r3.
   The 64-byte matrix copy begins at object+0x14 (first stw at 8021dd74 or 8022494c).
   GC 8021dcf0..f8 and 802248c8..d0 form rows 1, 2, 0 before visiting 0, 1, 2.
   Row pointers are declared in reverse row order in this inline; GC keeps rows 0, 1, 2 in r4, r5, r6. */
#ifndef STW_TRANSFORM_8021DC70_H
#define STW_TRANSFORM_8021DC70_H

typedef unsigned char u8;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct M44 { f32 m[4][4]; } M44;
typedef struct O {
    char p0[0xc];
    C4 col;
    char p10[4];
    M44 mtx;
    V4 pos;
    V3 velocity;
    f32 spin;
    f32 scale;
    f32 angle;
} O;
M44 *Matrix_from_euler(M44 *m, f32 x, f32 y, f32 z);
static inline void set_colour(O *o, C4 v)
{
    o->col.r = v.r;
    o->col.g = v.g;
    o->col.b = v.b;
    o->col.a = v.a;
}
static inline void scale_rows(M44 *m, f32 k)
{
    f32 *row2, *row1, *row0;
    int col;
    row1 = m->m[1];
    row2 = m->m[2];
    row0 = m->m[0];
    for (col = 0; col < 4; col++) {
        row0[col] *= k;
        row1[col] *= k;
        row2[col] *= k;
    }
}

static inline void store_transform_inputs(O *o, const V4 *a, const V3 *b, f32 k, f32 s)
{
    o->pos.x = a->x;
    o->pos.y = a->y;
    o->pos.z = a->z;
    o->pos.w = a->w;
    o->scale = k;
    o->angle = s;
    o->velocity.x = b->x;
    o->velocity.y = b->y;
    o->velocity.z = b->z;
}

static inline void store_matrix_and_colour(O *o, M44 *m, const V4 *a, const C4 *c)
{
    m->m[0][3] += a->x;
    m->m[1][3] += a->y;
    m->m[2][3] += a->z;
    o->mtx = *m;
    set_colour(o, *c);
}

#endif
