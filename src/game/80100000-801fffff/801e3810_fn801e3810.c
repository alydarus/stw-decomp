/* fn801e3810 @ 801e3810  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e4590 inlines this range calculation. GC 801e329c compares Rage.time against the resulting limit at +0x1c. */
#include "match/ctx.h"

typedef struct Rage {
    char p0[0x14];
    f32 lo;
    f32 hi;
    f32 limit;
} Rage;

extern s32 sda13_m6630;
f32 fn_80206100(void *);

void fn_801e3810(Rage *rage) {
    f32 width = rage->hi - rage->lo;
    f32 fraction = fn_80206100(&sda13_m6630);
    rage->limit = width * fraction + rage->lo;
}
