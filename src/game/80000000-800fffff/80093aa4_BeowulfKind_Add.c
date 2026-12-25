/* BeowulfKind_Add @ 80093aa4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Calls the version of the base class (80097f64).
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\".
   Add is vtable slot +0x48, named as in the matched 80091bb4 and 80093f24. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct BeowulfKind BeowulfKind;

void Add__19SingleCharacterKindFP9Character(BeowulfKind *kind, Character *c);

void Add__11BeowulfKindFP9Character(BeowulfKind *kind, Character *c) {
    Add__19SingleCharacterKindFP9Character(kind, c);
}
