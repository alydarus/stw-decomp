/* FUN_80123060 @ 80123060  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* copy of a five-word record (801081d4 / 8010e688 copy one at entry) */
typedef struct Words5 {
    s32 x0, x4, x8, xc, x10;
} Words5;
void fn_80123060(Words5 *dst, const Words5 *src) {
    dst->x0 = src->x0;
    dst->x4 = src->x4;
    dst->x8 = src->x8;
    dst->xc = src->xc;
    dst->x10 = src->x10;
}
