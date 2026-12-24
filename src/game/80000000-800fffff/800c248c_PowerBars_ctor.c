/* PowerBars_ctor @ 800c248c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* constructor of the part at UserInterface +0x188 (800731bc) */
#include "match/ctx.h"

typedef struct PowerBars { char p0[0x34]; int segment_glow, segment_count; } PowerBars;
void CharArray_Allocate(int *, int, const char *);

PowerBars *__ct__9PowerBarsFv(PowerBars *part) {
    part->segment_glow = 0;
    part->segment_count = 0;
    CharArray_Allocate(&part->segment_glow, 3, 0);
    return part;
}
