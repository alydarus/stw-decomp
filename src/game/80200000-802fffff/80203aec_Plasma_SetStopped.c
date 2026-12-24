/* Plasma_SetStopped @ 80203aec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Plasma effect, see include/match/plasma.h: kind at +0x10, eight 0x54-byte bolts at +0x14, bolt count at +0x2b4 */
typedef struct Plasma {
    char p0[0x10];
    s32 kind;
} Plasma;
void Plasma_SetStopped(Plasma *p) {
    p->kind = 9;    /* stopped */
}
