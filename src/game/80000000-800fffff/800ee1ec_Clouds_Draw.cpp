/* Clouds_Draw @ 800ee1ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. While on, builds the spinner's matrix: a copy of the static identity, uniform scale, a turn
   about x by the spinner angle and about y by a global angle, advances the angle by 0.001 * rate and wraps it
   into one turn (2*pi times the rounded quotient), adds the origin offset to the translation column and stores
   the matrix before handing the object to DrawList_AddTransformed.
   Evidence: the guarded 16-store init of 8034c0fc behind the r13 byte flag is the shared matrix and guard
   also accessed at 80095d8c; the 64-byte copies are struct assignments (lwz/lwzu loop x8); the scale writes
   m33 before and after the other 15 elements in the DOL's column order. Rows 1/2 sit in r30/r29 across cos/sin
   (pointers taken before the calls in turn_x); row 0 is formed after them (turn_y): grey call, the other
   placements give 10 REG. Constants checked: 1.0, 0.0, 0.001, 0.5, 2*pi (0x40c90fdb), the s32 0x4330 double. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct Matrix44 { f32 m[4][4]; };
static inline void put_row(Matrix44 &matrix, int r, f32 a, f32 b, f32 c, f32 d) {
    f32 *e = matrix.m[r];
    e[0] = a;
    e[1] = b;
    e[2] = c;
    e[3] = d;
}
static inline void reset(Matrix44 &matrix) {
    put_row(matrix, 0, 1.0f, 0.0f, 0.0f, 0.0f);
    put_row(matrix, 1, 0.0f, 1.0f, 0.0f, 0.0f);
    put_row(matrix, 2, 0.0f, 0.0f, 1.0f, 0.0f);
    put_row(matrix, 3, 0.0f, 0.0f, 0.0f, 1.0f);
}
static inline void set_scale(Matrix44 &matrix, f32 k) {
    matrix.m[3][3] = 1.0f;
    matrix.m[0][0] = k;
    matrix.m[1][1] = k;
    matrix.m[2][2] = k;
    matrix.m[3][0] = 0.0f; matrix.m[2][0] = 0.0f; matrix.m[1][0] = 0.0f;
    matrix.m[3][1] = 0.0f; matrix.m[2][1] = 0.0f; matrix.m[0][1] = 0.0f;
    matrix.m[3][2] = 0.0f; matrix.m[1][2] = 0.0f; matrix.m[0][2] = 0.0f;
    matrix.m[2][3] = 0.0f; matrix.m[1][3] = 0.0f; matrix.m[0][3] = 0.0f;
    matrix.m[3][3] = 1.0f;
}

struct Clouds {
    char p0[0xc];
    int xc;
    char p10[4];
    Matrix44 mtx;
    u8 on;
    char p55[3];
    f32 angle;
};
struct Origin { char p0[0x1c]; f32 x, y, z; };

extern "C" {
extern f32 sda_m7e50;
extern f32 sda_m7e4c;
extern f32 sda_m701c;
extern f32 sda_m7020;
extern Origin D_803849c8;
void DrawList_AddTransformed(Clouds *s, int *k);
void Clouds_Draw(Clouds *s);
}

static inline void turn_x(Matrix44 &m, f32 ang)
{
    f32 *p = m.m[1];
    f32 *q = m.m[2];
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    for (int i = 0; i < 4; i++) {
        f32 b = p[i];
        p[i] = b * c - s * q[i];
        q[i] = b * s + c * q[i];
    }
}

static inline void turn_y(Matrix44 &m, f32 ang)
{
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    f32 *p = m.m[0];
    f32 *q = m.m[2];
    for (int i = 0; i < 4; i++) {
        f32 b = p[i];
        p[i] = b * c + s * q[i];
        q[i] = c * q[i] - b * s;
    }
}

static inline int round_i(f32 v) { return (v >= 0.0f) ? (int)(v + 0.5f) : (int)(v - 0.5f); }

extern "C" Matrix44 D_8034c0fc;
extern "C" s8 sda_m7939;

void Clouds_Draw(Clouds *s)
{
    if (!s->on)
        return;
    if (!sda_m7939) {
        reset(D_8034c0fc);
        sda_m7939 = 1;
    }
    Matrix44 m = D_8034c0fc;
    set_scale(m, sda_m7e50);
    turn_x(m, s->angle);
    turn_y(m, sda_m701c);
    s->angle -= 0.001f * sda_m7e4c;
    f32 a = s->angle;
    s->angle = a - 6.2831855f * round_i(a / 6.2831855f);
    m.m[0][3] += D_803849c8.x;
    m.m[1][3] += sda_m7020;
    m.m[2][3] += D_803849c8.z;
    s->mtx = m;
    DrawList_AddTransformed(s, &s->xc);
}
