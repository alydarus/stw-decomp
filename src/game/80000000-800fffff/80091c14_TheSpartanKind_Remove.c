/* TheSpartanKind_Remove @ 80091c14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TheSpartanKind::Remove, the counterpart of Add (80091bb4). The second argument stays in r4 up to the call: 8018a790
 * compares it with the character of each colour entry of 803c6124 and frees the entry. */
#include "match/character_kind.h"

extern char D_803C6124[];
void WeaponTrails_Release(char *, void *character);

void Remove__14TheSpartanKindFP9Character(TheSpartanKind *kind, void *character) {
    kind->character = 0;
    if (kind->colour_entry != 0) {
        WeaponTrails_Release(D_803C6124, character);
        kind->colour_entry = 0;
    }
}
