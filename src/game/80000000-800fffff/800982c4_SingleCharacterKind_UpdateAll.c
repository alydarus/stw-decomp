/* SingleCharacterKind_UpdateAll @ 800982c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* UpdateAll of the kinds with one character (class of 80098028, which has the character at +0xf58). */
#include "match/character_kind.h"

typedef struct {
    char p0[0x239];
    u8 : 5, b2 : 1, : 2;    /* flags239 */
} Character;
void Character_UpdatePose(Character *);
void Character_UpdatePoseVariant2(Character *);

void UpdateAll__19SingleCharacterKindFv(SingleCharacterKind *kind) {
    Character *character = kind->character;
    if (character != 0) {
        if (character->b2) {
            Character_UpdatePoseVariant2(character);
            return;
        }
        Character_UpdatePose(character);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AFTER(Character, p0, Shared_Character, flags239));
