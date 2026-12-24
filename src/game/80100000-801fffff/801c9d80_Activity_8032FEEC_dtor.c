/* Activity_8032FEEC_dtor @ 801c9d80  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* the three effect handles (-1 = none) are set by the constructor 801c9b90, which takes the last from the list at +0x1f8 */
typedef struct Actc0 {
    Bits8 x0;
    u8 x1[3];
    Character *owner;
    s32 id;
    const void *vtbl;
    void *x10;
    s32 x14;
    s32 effect_a, effect_b, effect_c;
} Actc0;
typedef struct Effects { char p0[0x148]; char x148[0x1f8 - 0x148]; char x1f8[0x208 - 0x1f8]; char x208[1]; } Effects;
extern Effects *sda13_m69c0;
extern char D_8032FEEC[];
void __dt__8ActivityFv(Actc0 *, s32);
void fn_8021d764(char *, s32 *);
void fn_8027a14c(char *, s32 *);
void fn_80280ff4(char *, s32 *);

Actc0 *Activity_8032FEEC_dtor(Actc0 *a) {
    if (a != NULL) {
        a->vtbl = D_8032FEEC;
        if (a->effect_a != -1) {
            fn_8027a14c(sda13_m69c0->x148, &a->effect_a);
        }
        if (a->effect_b != -1) {
            fn_80280ff4(sda13_m69c0->x208, &a->effect_b);
        }
        if (a->effect_c != -1) {
            fn_8021d764(sda13_m69c0->x1f8, &a->effect_c);
        }
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
