/* FUN_8014e3a0 @ 8014e3a0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014cdb8 checks Guide.actor at +0x20 and switches on state at +0x58, written by 8014ccc4. */
#include "match/ctx.h"

typedef struct Guide {
    char p0[0x20];
    struct Character *actor;
    char p24[0x58 - 0x24];
    int state;
} Guide;

void fn_8014ccc4(Guide *, int state);

void fn_8014e3a0(Guide *guide)
{
    if (guide->actor) {
        int state = guide->state;
        if (state == 0 || state == 20) {
            guide->state = 12;
            return;
        }
        fn_8014ccc4(guide, 13);
    }
}
