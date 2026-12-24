/* FlipbookFrame_copy_ctor @ 8011f930  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* copy of an 8-byte record (word, two halves) */
typedef struct Rec8 {
    s32 x0;
    u16 x4;
    u16 x6;
} Rec8;
Rec8 *FlipbookFrame_copy_ctor(Rec8 *dst, const Rec8 *src) {
    dst->x0 = src->x0;
    dst->x4 = src->x4;
    dst->x6 = src->x6;
    return dst;
}
