/* Colour_SetAlpha @ 80100148  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* same four-byte record as 80100134; this one sets only the last byte (called by 800f0458) */
typedef struct Bytes4 {
    s8 x0, x1, x2, x3;
} Bytes4;
void Colour_SetAlpha(Bytes4 *p, s8 v) {
    p->x3 = v;
}
