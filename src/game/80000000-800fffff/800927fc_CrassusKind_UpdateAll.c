/* CrassusKind_UpdateAll @ 800927fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Updates the one character of this kind, if there is one, with the version of the base class (800982c4).
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\".
   UpdateAll is vtable slot +0x60, named as in the matched 80091c78 and 800941c0. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0xf58];
    Character *character;
} CrassusKind;

void UpdateAll__19SingleCharacterKindFv(CrassusKind *);

void UpdateAll__11CrassusKindFv(CrassusKind *kind) {
    if (kind->character) {
        UpdateAll__19SingleCharacterKindFv(kind);
    }
}
