/* Plasma_AddRadiusBolt @ 80201488  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Plasma effect, see include/match/plasma.h: kind at +0x10, eight 0x54-byte bolts at +0x14, bolt count at +0x2b4 */
typedef struct Plasma {
    char p0[0x14];
    char bolt[8][0x54];
    u8 count;
    char p2b5[0x2d4 - 0x2b5];
    char pattern2[0x2c];
} Plasma;
void RadiusPowerPattern_AddBolt(void *, float, void *, void *);
void Plasma_AddRadiusBolt(Plasma *p, void *from, float sp) {
    RadiusPowerPattern_AddBolt(p->pattern2, sp, from, p->bolt);
    p->count = p->count + 1;
    if (p->count > 8U) {
        p->count = 8U;
    }
}
