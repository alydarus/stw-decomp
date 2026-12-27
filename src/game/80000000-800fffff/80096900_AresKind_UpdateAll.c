/* AresKind_UpdateAll @ 80096900  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* AresKind: updates every character of the kind (as UpdateAll of the other kinds, 80096444). */
#include "match/character_kind.h"

void Character_UpdatePoseVariant2(void *);

void UpdateAll__8AresKindFv(AresKind *kind) {
    int i;
    if (kind->count != 0) {
        for (i = 0; i < 5; i++) {
            void *character = kind->characters[i];
            if (character != 0) Character_UpdatePoseVariant2(character);
        }
    }
}
