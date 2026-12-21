/* FUN_80112204 @ 80112204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8010e688 passes the returned object to 8011f568. Its S8 copy constructor and 8011f930 copy one word and two halfwords. */
#include "match/ctx.h"

struct S8 {
    s32 x0;
    u16 x4;
    u16 x6;
};

struct S8 *fn_80112204(struct S8 *entry, s32 word, u16 first, u16 second) {
    entry->x0 = word;
    entry->x4 = first;
    entry->x6 = second;
    return entry;
}
