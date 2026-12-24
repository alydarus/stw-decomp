/* Matrix_InvertAffine @ 8026503c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, reviewed and revised by GPT-6.2 Astra)
   Inverts the upper 3x3 and transforms the translation column in place.
   Determinants below 1e-5, including negative determinants, return early. GC caller
   80264fc4 copies the matrix at the returned pointer. This function preserves
   the bottom row. */
#include "match/ctx.h"

namespace {
struct M44 { f32 m[16]; };
}

extern "C" M44 *Matrix_InvertAffine(M44 *a)
{
    M44 t;
    f32 det, inv;
    t = *a;
    det = t.m[0] * (t.m[5] * t.m[10] - t.m[9] * t.m[6]) - t.m[4] * (t.m[1] * t.m[10] - t.m[9] * t.m[2]) +
          t.m[8] * (t.m[1] * t.m[6] - t.m[5] * t.m[2]);
    if (det < 1e-5f) return a;
    inv = 1.0f / det;
    a->m[0] = inv * (t.m[5] * t.m[10] - t.m[9] * t.m[6]);
    a->m[1] = -inv * (t.m[1] * t.m[10] - t.m[9] * t.m[2]);
    a->m[2] = inv * (t.m[1] * t.m[6] - t.m[5] * t.m[2]);
    a->m[3] = -(a->m[0] * t.m[3] + a->m[1] * t.m[7] + a->m[2] * t.m[11]);
    a->m[4] = -inv * (t.m[4] * t.m[10] - t.m[8] * t.m[6]);
    a->m[5] = inv * (t.m[0] * t.m[10] - t.m[8] * t.m[2]);
    a->m[6] = -inv * (t.m[0] * t.m[6] - t.m[4] * t.m[2]);
    a->m[7] = -(a->m[4] * t.m[3] + a->m[5] * t.m[7] + a->m[6] * t.m[11]);
    a->m[8] = inv * (t.m[4] * t.m[9] - t.m[8] * t.m[5]);
    a->m[9] = -inv * (t.m[0] * t.m[9] - t.m[8] * t.m[1]);
    a->m[10] = inv * (t.m[0] * t.m[5] - t.m[4] * t.m[1]);
    a->m[11] = -(a->m[8] * t.m[3] + a->m[9] * t.m[7] + a->m[10] * t.m[11]);
    return a;
}
