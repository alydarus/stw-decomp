/* 8023af14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusShield_PlaceRings; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The shield of Sejanus: a column of 20 rings that rise slowly round him, the lowest fading in and the highest fading out. Puts every ring at its place for
 * one step. width: how wide the column is in the middle now; at rest it is a plain cylinder, the wider it swells the more it bulges. */
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"
struct Colour { u8 r, g, b, a; };
struct Matrix { f32 m[4][4]; };
struct UnitMatrix : Matrix {
    UnitMatrix() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
enum { RINGS = 20 };
#define PI 3.1415927f
#define HALF_PI 1.5707964f
/* one ring: what the draw list gets (from colour on) and its own counters, as in 8023a460 */
struct Ring { char p0[0xc]; Colour colour; int x10; Matrix m; f32 x54, x58, x5c, x60; int x64, st; };
struct Column { Ring ring[RINGS]; f32 rise; char p874[0x88c - 0x874]; f32 pos_x, pos_y, pos_z, pos_w, until_next, between_rings; int x8a4, rings; };
/* names as in 8023a460; the values: 8023ba70 */
struct Settings {
    f32 v0, v4, v8, vc;
    f32 waveLength;             /* the height of the column: the bulge is one half of a sine over it */
    int x14, x18;
    u8 b1c, b1d;
    char p1e[2];
    f32 width, bigWidth;        /* at rest, and when it swells */
    f32 height, bigHeight;      /* of one ring, which goes up and down between them */
    f32 squeeze;                /* a high ring is so much narrower */
    f32 goneWidth;              /* when the shield is switched off */
    f32 v38, v3c, v40, v44, v48, v4c;
    f32 slowRise, fastRise;     /* per step, at rest and when it swells */
    f32 spacing;                /* between two rings */
    f32 fadeFrom, fadeTo;       /* fades out above, fades in below */
};
extern "C" Settings D_803e3be4;
extern "C" double sin(double);
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
static inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline void TransV(Matrix *m, const V3 &t) {
    f32 *a = m->m[0], *b = m->m[1], *c = m->m[2], *d = m->m[3];
    int j;
    for (j = 0; j < 4; j++) { a[j] += t.x * d[j]; b[j] += t.y * d[j]; c[j] += t.z * d[j]; }
}
static inline void Scale(Matrix *m, f32 x, f32 y, f32 z) {
    f32 *b = m->m[1], *c = m->m[2];
    int j;
    for (j = 0; j < 4; j++) { m->m[0][j] *= x; b[j] *= y; c[j] *= z; }
}
static inline void SetC(Ring *e, Colour c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
extern "C" void SejanusShield_PlaceRings(Column *o, Colour cin, f32 f);
void SejanusShield_PlaceRings(Column *column, Colour whole, f32 width)
{
    Colour colour;
    Matrix matrix;
    int i;
    /* 0 at rest, 1 at the full swell */
    f32 strength = (width - D_803e3be4.width) / (D_803e3be4.bigWidth - D_803e3be4.width);
    column->rise = column->rise + (strength * (D_803e3be4.fastRise - D_803e3be4.slowRise) + D_803e3be4.slowRise);
    if (column->rise >= D_803e3be4.spacing) column->rise -= D_803e3be4.spacing;
    for (i = 0; i < RINGS; i++) {
        f32 up = D_803e3be4.spacing * (f32)i + column->rise;
        f32 angle;
        colour = whole;
        angle = PI * (up / D_803e3be4.waveLength);
        if (up < D_803e3be4.fadeTo) {
            colour.a = (int)((f32)whole.a * (up / D_803e3be4.spacing));
        } else if (up > D_803e3be4.fadeFrom) {
            { u8 alpha = whole.a; colour.a = alpha - (u8)(int)((f32)alpha * ((up - D_803e3be4.fadeFrom) / D_803e3be4.spacing)); }
        }
        colour.g = colour.a;      /* the green fades with it, red and blue do not */
        {
            matrix = ((const UnitMatrix &)IdentityMatrix());
        }
        /* `beat` is 0 to 1; neighbours are a quarter of a turn apart, so that low and high rings alternate */
        f32 extra = width * (f32)sin(angle) - D_803e3be4.width;
        f32 beat = (f32)sin(HALF_PI * (f32)(i & 1) + HALF_PI * (column->rise / D_803e3be4.spacing));
        f32 low = D_803e3be4.height;
        f32 ringHeight = beat * (D_803e3be4.bigHeight - low) + low;
        f32 wide = (extra * strength + D_803e3be4.width) * (1.0f - D_803e3be4.squeeze * beat);
        Scale(&matrix, wide, ringHeight, wide);
        TransV(&matrix, *(V3 *)&column->pos_x + V3(0.0f, up, 0.0f));
        SetC(&column->ring[i], colour);
        column->ring[i].m = matrix;
    }
}
