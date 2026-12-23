/* each_obj5 @ 80096900  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* AresKind: updates every character of the kind (as UpdateAll of the other kinds, 80096444). */
#include "match/character_kind.h"

void FUN_800473c8(void *);

void fn_80096900(AresKind *kind) {
    int i;
    if (kind->count != 0) {
        for (i = 0; i < 5; i++) {
            void *character = kind->characters[i];
            if (character != 0) FUN_800473c8(character);
        }
    }
}
