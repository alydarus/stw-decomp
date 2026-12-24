/* FUN_801d7c78 @ 801d7c78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h and gc_types.h put activity at +0x24c and its id at +8.
 * GC 801d7644 checks the same mount bit (+0x56c, 0x40) and id. GC 801d7c78 tests the low byte of 80239188. */
#include "match/ctx.h"

typedef struct Activity {
    u8 flags;
    char p1[7];
    int id;
} Activity;

typedef struct Character {
    char p0[0x24c];
    Activity activity;
    char p258[0x56c - 0x258];
    u8 mount;
} Character;

u8 fn_80239188(const Activity *);

s32 fn_801d7c78(void *unused, Character *character)
{
    if (!((character->mount >> 6) & 1)) {
        return 0;
    }
    if (character->activity.id != 0x3b) {
        return 0;
    }
    return fn_80239188(&character->activity) == 0;
}
