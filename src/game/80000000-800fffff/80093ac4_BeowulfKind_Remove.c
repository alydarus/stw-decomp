/* BeowulfKind_Remove @ 80093ac4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Calls the version of the base class (80098028).
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\".
   Remove is vtable slot +0x4c, named as in the matched 80098028 and 80093ff4. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct BeowulfKind BeowulfKind;

void Remove__19SingleCharacterKindFP9Character(BeowulfKind *kind, Character *c);

void Remove__11BeowulfKindFP9Character(BeowulfKind *kind, Character *c) {
    Remove__19SingleCharacterKindFP9Character(kind, c);
}
