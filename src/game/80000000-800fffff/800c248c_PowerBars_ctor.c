/* PowerBars_ctor @ 800c248c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* constructor of the part at UserInterface +0x188 (800731bc) */
#include "match/ctx.h"

typedef struct PowerBars { char p0[0x34]; int x34, x38; } PowerBars;
void CharArray_Allocate(int *, int, int);

PowerBars *__ct__9PowerBarsFv(PowerBars *part) {
    part->x34 = 0;
    part->x38 = 0;
    CharArray_Allocate(&part->x34, 3, 0);
    return part;
}
