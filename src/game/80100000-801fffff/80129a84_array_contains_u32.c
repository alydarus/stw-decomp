/* array_contains_u32 @ 80129a84  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012b22c inlines Navigator::listed with list +0x90 and count +0x94. GC 801265e4 and 80127bf0 pass a character pointer. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct Navigator {
    char p0[0x90];
    Character **list;
    u32 count;
} Navigator;

s32 fn_80129a84(Navigator *nav, Character *candidate) {
    u32 i;
    u32 count = nav->count;

    for (i = 0; i < count; ++i) {
        if (candidate == nav->list[i]) {
            return 1;
        }
    }
    return 0;
}
