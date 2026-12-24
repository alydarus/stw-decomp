/* Ent_PF_LINKER_set_links @ 801777c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* sets the on flags (+8) of the two members at +0x18 and +0x1c: 0 both, 1 none, 2 first, 3 second */
typedef struct Flag8 { u8 x0[8]; s8 on; } Flag8;
typedef struct TwoFlags { u8 x0[0x18]; Flag8 *a; Flag8 *b; } TwoFlags;
void Ent_PF_LINKER_set_links(TwoFlags *t, s32 mode) {
    switch (mode) {
    case 0:
        t->a->on = 1;
        t->b->on = 1;
        return;
    case 1:
        t->a->on = 0;
        t->b->on = 0;
        return;
    case 2:
        t->a->on = 1;
        t->b->on = 0;
        return;
    case 3:
        t->a->on = 0;
        t->b->on = 1;
        return;
    }
}
