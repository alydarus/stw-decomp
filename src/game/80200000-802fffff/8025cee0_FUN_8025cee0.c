/* FUN_8025cee0 @ 8025cee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025c588 stops advancing at +0x3c and calls again with 1 when the last point expires.
   8025c54c also passes the trail to 800668a0 and clears started at +0x42e. */
#include "match/ctx.h"

typedef struct {
    char p0[0x3c];
    u8 stopped;
    char p3d[0x42e - 0x3d];
    u8 started;
} Trail;

void fn_800668a0(Trail *);

void fn_8025cee0(Trail *trail, u8 immediate)
{
    if (immediate) {
        fn_800668a0(trail);
        trail->started = 0;
    } else {
        trail->stopped = 1;
    }
}
