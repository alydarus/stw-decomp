/* CrassusKind_Remove @ 800932b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Calls the version of the base class (80098028).
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\".
   Remove is vtable slot +0x4c, named as in the matched 80098028 and 80093ff4. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct CrassusKind CrassusKind;

void Remove__19SingleCharacterKindFP9Character(CrassusKind *kind, Character *c);

void Remove__11CrassusKindFP9Character(CrassusKind *kind, Character *c) {
    Remove__19SingleCharacterKindFP9Character(kind, c);
}
