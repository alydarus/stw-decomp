/* FUN_8011f930 @ 8011f930  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8011f568 copies S8 into its pool with the same word and two halfwords written by 80112204. */
#include "match/ctx.h"

struct S8 {
    s32 x0;
    u16 x4;
    u16 x6;
};

void fn_8011f930(struct S8 *dest, const struct S8 *source) {
    dest->x0 = source->x0;
    dest->x4 = source->x4;
    dest->x6 = source->x6;
}
