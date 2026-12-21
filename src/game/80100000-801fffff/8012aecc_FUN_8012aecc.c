/* FUN_8012aecc @ 8012aecc  EXACT GC/2.7 -O4,s (passthru [(1, 2)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80129238 walks the Crowd list (+0x0 head, Character +0x52c next) and stores
 * the closest other crowd at Navigator +0xa0 and owner->crowd +0x18. GC 801271a0
 * copies that pointer back. GC 8012af04 updates it after releasing the target.
 * GC 8003476c..84 supplies the crowd in r4 and zero in r5 to 800e7890.
 * GC 800e78a8 and 8012aef0 preserve both. Keep the existing arg2 unnamed
 * in meaning: 8012af48 overwrites r5 before reading its incoming value. */
#include "match/ctx.h"

typedef struct Crowd Crowd;
typedef struct Character {
    char p0[0x520];
    Crowd *crowd;
} Character;

typedef struct Navigator {
    char p0[0x24];
    Character *owner;
    char p28[0xa0 - 0x28];
    Crowd *targetCrowd;
} Navigator;

extern void fn_8012af04(Navigator *, Crowd *, s32);

void fn_8012aecc(Navigator *nav, Crowd *crowd, s32 arg2)
{
    if (!nav->owner->crowd) {
        nav->targetCrowd = crowd;
        return;
    }
    fn_8012af04(nav, crowd, arg2);
}
