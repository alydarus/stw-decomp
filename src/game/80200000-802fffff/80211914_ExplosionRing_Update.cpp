/* ExplosionRing_Update @ 80211914  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x150ea0, same steps: count +0x14 down by dt and return 0 once it reaches 0; with
 * t = +0x14 / 0.33, set +0x1c to +0x18 * (1 - t); build a scale matrix from +0x1c, rotate it by pi/2 (Xbox 0x1ac5f0,
 * inline here with cos and sin of the float angle), pick the alpha (0x40, or 64 * 4/3 * t rounded while t <= 0.75;
 * the rounding is rndi from inl_shared.h), set the grey colour with that alpha at +0x2c, put the position from
 * +0x0 into the translation and copy the matrix to +0x34; return 1.
 * Grey decisions, each from the GC code: the matrix is stored transposed against the Xbox one (the zero stores run
 * column by column and the translation lands in the last column); the rotation keeps pointers to its two rows,
 * formed before the cos/sin calls (they live in saved registers across them); the translation is an inline taking
 * three floats (the position is read z, y, x before any store, as arguments are evaluated); the colour comes from an
 * aggregate with a variable alpha (the constant word is stored first and the alpha byte patched in) and is passed by
 * value to an inline that copies it byte by byte. The countdown is tested on the result of the compound assignment
 * (the DOL compares the new value before storing it). */
/* Review (GPT-6.2 Astra): Xbox 0x150f09..0x150f54 initializes scale and clears each group; GC 8021198c..802119c8 stores the transposed matrix. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

extern "C" {
f64 cos(f64);
f64 sin(f64);
}
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }

struct Col { u8 r, g, b, a; };

struct M44 {
    f32 m[4][4];
    M44(f32 s) {
        m[2][2] = m[1][1] = m[0][0] = s;
        m[3][3] = 1.0f;
        m[1][0] = m[2][0] = m[3][0] = 0.0f;
        m[0][1] = m[2][1] = m[3][1] = 0.0f;
        m[0][2] = m[1][2] = m[3][2] = 0.0f;
        m[0][3] = m[1][3] = m[2][3] = 0.0f;
    }
    void set_trans(f32 x, f32 y, f32 z) {
        m[0][3] = x;
        m[1][3] = y;
        m[2][3] = z;
    }
    void rotx(f32 a) {
        f32 *row1 = m[1];
        f32 *row2 = m[2];
        f32 c = cosf(a);
        f32 s = sinf(a);
        for (int i = 0; i < 4; i++) {
            f32 y = row1[i];
            row1[i] = y * c - s * row2[i];
            row2[i] = y * s + c * row2[i];
        }
    }
};

struct O {
    f32 x0, x4, x8;
    char pc[0x14 - 0xc];
    f32 time_left, end_size, size;
    char p20[0x2c - 0x20];
    Col colour;
    char p30[4];
    M44 matrix;
    void set_col(Col c) {
        colour.r = c.r;
        colour.g = c.g;
        colour.b = c.b;
        colour.a = c.a;
    }
};

extern "C" u8 ExplosionRing_Update(O *o, int unused, f32 dt) {
    if ((o->time_left -= dt) <= 0.0f) return 0;
    f32 t = o->time_left / 0.33f;
    o->size = o->end_size * (1.0f - t);
    M44 m(o->size);
    m.rotx(1.5707964f);
    u8 alpha = 0x40;
    if (t <= 0.75f) alpha = rndi(64.0f * (1.3333334f * t));
    Col c = {0x80, 0x80, 0x80, alpha};
    o->set_col(c);
    m.set_trans(o->x0, o->x4, o->x8);
    o->matrix = m;
    return 1;
}
