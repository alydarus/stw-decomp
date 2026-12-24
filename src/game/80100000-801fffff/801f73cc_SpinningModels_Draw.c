/* 801f73cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpinningModels_Draw */
#include "match/ctx.h"
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct M { float m[4][4]; } M;
typedef struct E {
    char p[0xc];
    char xc[8];
    M matrix;
    float offset_x, offset_y, offset_z;
    u8 x60, x61, x62, x63;
    u8 alpha;
    char p65[3];
    float scale;
    u8 active;
    char p6d[3];
    struct E *next;
} E;
extern float sda_m66bc;
extern E *sda_m66c0;
extern double cos(double);
extern double sin(double);
extern void DrawList_AddTransformed(E *, void *);
void SpinningModels_Draw(void) {
    C4 c;
    E *e;
    M m;
    float *row3;
    float *row2;
    float *row1;
    E *q;
    sda_m66bc += 0.02f;
    if (sda_m66bc > 6.2831855f) sda_m66bc -= 6.2831855f;
    {
        C4 c0 = {0x80, 0x80, 0x80, 0};
        c = c0;
    }
    for (e = sda_m66c0; e != 0; e = e->next) {
        if (e->active && e->alpha > c.a) c.a = e->alpha;
    }
    q = sda_m66c0;
    row3 = m.m[3];
    row2 = m.m[2];
    row1 = m.m[1];
    for (; q != 0; q = q->next) {
        if (q->active) {
            float x, s, a, co;
            int k;
            a = sda_m66bc;
            m.m[0][0] = q->scale;
            row1[1] = 1.0f;
            row2[2] = q->scale;
            row3[3] = 1.0f;
            row3[0] = 0.0f;
            row2[0] = 0.0f;
            row1[0] = 0.0f;
            row3[1] = 0.0f;
            row2[1] = 0.0f;
            m.m[0][1] = 0.0f;
            row3[2] = 0.0f;
            row1[2] = 0.0f;
            m.m[0][2] = 0.0f;
            row2[3] = 0.0f;
            row1[3] = 0.0f;
            m.m[0][3] = 0.0f;
            s = cos(a);
            co = sin(a);
            for (k = 0; k < 4; k++) {
                x = m.m[0][k];
                m.m[0][k] = x * s + co * row2[k];
                row2[k] = s * row2[k] - x * co;
            }
            for (k = 0; k < 4; k++) {
                m.m[0][k] += q->offset_x * row3[k];
                row1[k] += q->offset_y * row3[k];
                row2[k] += q->offset_z * row3[k];
            }
            q->matrix = m;
            DrawList_AddTransformed(q, q->xc);
        }
    }
}
