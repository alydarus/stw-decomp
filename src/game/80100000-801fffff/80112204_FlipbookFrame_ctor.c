/* FlipbookFrame_ctor @ 80112204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* 8-byte record (word, two halves) set by 8010e688; 8011f930 copies the same shape */
typedef struct Rec8 {
    void *x0;
    s16 x4;
    s16 x6;
} Rec8;
Rec8 *FlipbookFrame_ctor(Rec8 *r, void *a, s16 b, s16 c) {
    r->x0 = a;
    r->x4 = b;
    r->x6 = c;
    return r;
}
