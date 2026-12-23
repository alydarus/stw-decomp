/* FUN_800c248c @ 800c248c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* constructor of the part at UserInterface +0x188 (800731bc) */
#include "match/ctx.h"

typedef struct Part188 { char p0[0x34]; int x34, x38; } Part188;
void fn_800d8978(int *, int, int);

Part188 *__ct__7Part188Fv(Part188 *part) {
    part->x34 = 0;
    part->x38 = 0;
    fn_800d8978(&part->x34, 3, 0);
    return part;
}
