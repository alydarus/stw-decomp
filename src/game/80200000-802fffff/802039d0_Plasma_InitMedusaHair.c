/* Plasma_InitMedusaHair @ 802039d0  EXACT with GC/2.7 -O4,s (variant loose) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Plasma effect, see include/match/plasma.h: kind at +0x10, eight 0x54-byte bolts at +0x14, bolt count at +0x2b4 */
typedef struct Plasma {
    s32 x0;
    s32 x4;
    char p8[0x14 - 0x8];
    char bolt[8][0x54];
    u8 count;
    char p2b5[0x368 - 0x2b5];
    char pattern8[4];
} Plasma;
void MedusaHairPattern_Start(void *, void *, void *, u8);
void Plasma_InitMedusaHair(Plasma *p, void *arg1) {
    p->count = 8U;
    MedusaHairPattern_Start(p->pattern8, arg1, p->bolt, p->count);
    p->x4 = 0x4B;
}
