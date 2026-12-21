/* FUN_80201488 @ 80201488  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802841f4 supplies f1 and the target in r4. Both pass through 802014a4 to 802027f4.
   802012c4 selects the weapon pattern at +0x2d4. 801ffee8 constructs eight bolts at +0x14. */
#include "match/ctx.h"

typedef struct { char data[0x54]; } Bolt;
typedef struct { char data[0x2c]; } Pattern_2d4;
typedef struct {
    char pad0[0x14];
    Bolt bolt[8];
    u8 count;
    char pad2b5[0x2d4 - 0x2b5];
    Pattern_2d4 weaponPattern;
} Plasma;

void fn_802027f4(Pattern_2d4 *, f32, void *, Bolt *);

void fn_80201488(Plasma *p, f32 sp, void *target) {
    fn_802027f4(&p->weaponPattern, sp, target, p->bolt);
    p->count++;
    if (p->count > 8) {
        p->count = 8;
    }
}
