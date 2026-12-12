/* fn_8021a120 @ 8021a120  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* GC 8021a150..190 refines frsqrte three times; 8021a1b0/b8 classifies the saved float as a word.
 * 8021a1a8 and 8021a218 load the MSL NaN at 804782e0. Use the shared GameCube sqrtf. */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"

struct V3 { f32 x, y, z; };

extern "C" f32 fn_8021a120(const V3 *v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}
