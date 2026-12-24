/* Plasma_EndStabPower @ 80200fe8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Plasma effect (include/match/plasma.h): the first pattern is at +0x2b8 */
typedef struct Plasma {
    char p0[0x2b8];
    char pattern0[0xc];
} Plasma;
M2C_UNK StabPowerPattern_End(char *);
void Plasma_EndStabPower(Plasma *p) {
    StabPowerPattern_End(p->pattern0);
}
