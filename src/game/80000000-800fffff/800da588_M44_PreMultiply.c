/* 800da588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func M44_PreMultiply */
#include "match/ctx.h"
typedef struct { float m[4][4]; } M44;
/* out = row * m */
static inline void MulRow(float *out, const float *row, const M44 *m) {
    out[0] = row[0] * m->m[0][0] + row[1] * m->m[1][0] + row[2] * m->m[2][0] + row[3] * m->m[3][0];
    out[1] = row[0] * m->m[0][1] + row[1] * m->m[1][1] + row[2] * m->m[2][1] + row[3] * m->m[3][1];
    out[2] = row[0] * m->m[0][2] + row[1] * m->m[1][2] + row[2] * m->m[2][2] + row[3] * m->m[3][2];
    out[3] = row[0] * m->m[0][3] + row[1] * m->m[1][3] + row[2] * m->m[2][3] + row[3] * m->m[3][3];
}
void M44_PreMultiply(M44 *a, const M44 *b)
{
    M44 old = *a;
    int i;
    for (i = 0; i < 4; i++) MulRow(a->m[i], b->m[i], &old);
}
