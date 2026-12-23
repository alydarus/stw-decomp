/* FUN_800982c4 @ 800982c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* UpdateAll of the kinds with one character (class of 80098028, which has the character at +0xf58). */
#include "match/character_kind.h"

typedef struct {
    char p0[0x239];
    u8 : 5, b2 : 1, : 2;    /* flags239 */
} Character;
void fn_800471f0(Character *);
void FUN_800473c8(Character *);

void fn_800982c4(Kind_8031B168 *kind) {
    Character *character = kind->character;
    if (character != 0) {
        if (character->b2) {
            FUN_800473c8(character);
            return;
        }
        fn_800471f0(character);
    }
}
