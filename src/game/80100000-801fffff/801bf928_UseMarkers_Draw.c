/* 801bf928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UseMarkers_Draw */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } C8;
typedef struct { f32 m[4][4]; } M44;
typedef struct E {
    char p0[0x1c]; u8 x1c; char p1d[0x44 - 0x1d]; char x44[0x50 - 0x44]; C8 x50; char p54[4]; M44 x58;
    f32 x98, x9c, xa0; char pa4[4]; u8 xa8; char pa9[3]; f32 xac; struct E *xb0;
} E;
extern f32 sda_m6904;
extern f32 sda2_m4f38;
extern E *sda_m6908;
extern u8 Entity_is_enabled(E *);
extern double cos(double);
extern double sin(double);
extern void DrawList_AddTransformed(void *, void *);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
static inline void setc(E *e, C8 c) { e->x50.r = c.r; e->x50.g = c.g; e->x50.b = c.b; e->x50.a = c.a; }
void UseMarkers_Draw(void) {
    M44 m;
    C8 col;
    E *e;
    f32 *r1, *r2, *r3;
    {
        f32 t;
        sda_m6904 = t = sda_m6904 + sda2_m4f38;
        sda_m6904 = t - 6.2831855f * (float)rnd(sda_m6904 / 6.2831855f);
    }
    col.r = 0x80;
    col.g = 0x80;
    col.b = 0x80;
    col.a = 0;
    r3 = m.m[3];
    r2 = m.m[2];
    r1 = m.m[1];
    for (e = sda_m6908; e; e = e->xb0) {
        if (e->x1c && Entity_is_enabled(e) && e->xa8) {
            f32 x, c, s;
            f32 a = sda_m6904;
            int j;
            m.m[0][0] = e->xac;
            m.m[1][1] = 1.0f;
            m.m[2][2] = e->xac;
            m.m[3][3] = 1.0f;
            m.m[1][0] = m.m[2][0] = m.m[3][0] = 0.0f;
            m.m[0][1] = m.m[2][1] = m.m[3][1] = 0.0f;
            m.m[0][2] = m.m[1][2] = m.m[3][2] = 0.0f;
            m.m[0][3] = m.m[1][3] = m.m[2][3] = 0.0f;
            c = (float)cos(a);
            s = (float)sin(a);
            for (j = 0; j < 4; j++) {
                x = m.m[0][j];
                m.m[0][j] = x * c + s * r2[j];
                r2[j] = c * r2[j] - x * s;
            }
            for (j = 0; j < 4; j++) {
                m.m[0][j] += e->x98 * r3[j];
                r1[j] += e->x9c * r3[j];
                r2[j] += e->xa0 * r3[j];
            }
            col.a = e->xa8;
            setc(e, col);
            e->x58 = m;
            DrawList_AddTransformed(e->x44, &e->x50);
        }
    }
}
