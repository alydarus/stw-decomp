/* BeowulfKind_UpdateAll @ 800932f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Updates the one character of this kind, if there is one, with the version of the base class (800982c4).
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\".
   UpdateAll is vtable slot +0x60, named as in the matched 80091c78 and 800941c0. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0xf58];
    Character *character;
} BeowulfKind;

void UpdateAll__19SingleCharacterKindFv(BeowulfKind *);

void UpdateAll__11BeowulfKindFv(BeowulfKind *kind) {
    if (kind->character) {
        UpdateAll__19SingleCharacterKindFv(kind);
    }
}
