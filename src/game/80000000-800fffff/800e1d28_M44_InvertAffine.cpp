/* M44_InvertAffine @ 800e1d28  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, reviewed and revised by GPT-6.2 Astra)
   Inverts the upper 3x3 and transforms the translation column in place.
   Determinants below 1e-5, including negative determinants, return early. The input
   bottom row must be within 0.001 of (0, 0, 0, 1) to pass the entry tests.
   GC caller 80160700 copies the matrix at the returned pointer. The Xbox
   counterpart 0x1ab200 accesses the transposed layout. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

namespace {
struct M44 { f32 m[16]; };
}

extern "C" M44 *M44_InvertAffine(M44 *a)
{
    M44 t;
    f32 det, inv;
    if (fabsf(a->m[15] - 1.0f) > 0.001f) return a;
    if (fabsf(a->m[12]) > 0.001f || fabsf(a->m[13]) > 0.001f || fabsf(a->m[14]) > 0.001f) return a;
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
    a->m[12] = 0.0f;
    a->m[13] = 0.0f;
    a->m[14] = 0.0f;
    a->m[15] = 1.0f;
    return a;
}
