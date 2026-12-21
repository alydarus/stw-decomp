/* FUN_801d7e9c @ 801d7e9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h and gc_types.h put activity at +0x24c and its id at +8.
 * GC 801d7644 passes the rider and checks the same id. The first byte holds the high activity flags. */
#include "match/ctx.h"

typedef struct Activity {
    u8 flags;
    char p1[7];
    int id;
} Activity;

typedef struct Character {
    char p0[0x24c];
    Activity activity;
} Character;

s32 fn_801d7e9c(void *unused, Character *character)
{
    u8 flags = character->activity.flags;
    if (!((flags >> 5) & 1) && !((flags >> 6) & 1) && character->activity.id != 0x3b) {
        return 0;
    }
    return 1;
}
