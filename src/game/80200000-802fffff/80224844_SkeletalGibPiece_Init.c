/* SkeletalGibPiece_Init @ 80224844  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   The twin GC loops at 8021dcf0 and 802248c8 compute row pointers in order 1, 2, 0, then scale rows 0, 1, 2.
   801bcda0 builds the rotation. The first copied word goes to object+0x14 and the four colour bytes to +0xc. */
#include "include/transform_8021dc70.h"

void SkeletalGibPiece_Init(O *o, const V4 *a, const V3 *b, const C4 *c, f32 k, f32 s, f32 u)
{
    M44 m;
    store_transform_inputs(o, a, b, k, s);
    o->spin = u;
    Matrix_from_euler(&m, s, s, s);
    scale_rows(&m, k);
    store_matrix_and_colour(o, &m, a, c);
}
