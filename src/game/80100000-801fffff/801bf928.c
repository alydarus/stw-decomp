/* 801bf928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bf928; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bf43c links +b0 and initializes the matrix at +58. 801bf6a0 stores the +44
   pair, position and scale. 800808b8 reads the pair as a Key, 80066840 sets active, and 801bf7bc fades alpha. */
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } C8;
typedef struct { f32 m[4][4]; } M44;
typedef struct { int value, list; } Key;
typedef struct E {
    char p0[0x1c];
    u8 active;
    char p1d[0x44 - 0x1d];
    Key key;
    char p4c[4];
    C8 colour;
    char p54[4];
    M44 matrix;
    f32 x, y, z;
    char pa4[4];
    u8 alpha;
    char pa9[3];
    f32 scale;
    struct E *next;
} E;
extern f32 sda_m6904;
extern f32 sda2_m4f38;
extern E *sda_m6908;
extern u8 fn_800669d8(E *);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern void fn_800808b8(void *, void *);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline void setc(E *e, C8 c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
void fn_801bf928(void) {
    M44 m;
    C8 col;
    E *e;
    f32 *row1, *row2, *row3;
    {
        f32 t;
        sda_m6904 = t = sda_m6904 + sda2_m4f38;
        sda_m6904 = t - 6.2831855f * (float)rnd(sda_m6904 / 6.2831855f);
    }
    col.r = 0x80;
    col.g = 0x80;
    col.b = 0x80;
    col.a = 0;
    row3 = m.m[3];
    row2 = m.m[2];
    row1 = m.m[1];
    for (e = sda_m6908; e; e = e->next) {
        if (e->active && fn_800669d8(e) && e->alpha) {
            f32 x, c, s;
            f32 a = sda_m6904;
            int j;
            m.m[0][0] = e->scale;
            m.m[1][1] = 1.0f;
            m.m[2][2] = e->scale;
            m.m[3][3] = 1.0f;
            m.m[1][0] = m.m[2][0] = m.m[3][0] = 0.0f;
            m.m[0][1] = m.m[2][1] = m.m[3][1] = 0.0f;
            m.m[0][2] = m.m[1][2] = m.m[3][2] = 0.0f;
            m.m[0][3] = m.m[1][3] = m.m[2][3] = 0.0f;
            c = (float)fn_802d17a8(a);
            s = (float)fn_802d1d10(a);
            for (j = 0; j < 4; j++) {
                x = m.m[0][j];
                m.m[0][j] = x * c + s * row2[j];
                row2[j] = c * row2[j] - x * s;
            }
            for (j = 0; j < 4; j++) {
                m.m[0][j] += e->x * row3[j];
                row1[j] += e->y * row3[j];
                row2[j] += e->z * row3[j];
            }
            col.a = e->alpha;
            setc(e, col);
            e->matrix = m;
            fn_800808b8(&e->key, &e->colour);
        }
    }
}
