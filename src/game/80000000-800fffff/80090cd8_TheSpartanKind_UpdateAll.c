/* TheSpartanKind_UpdateAll @ 80090cd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Updates the one character of this kind (800471f0 builds its matrices).
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\".
   UpdateAll is vtable slot +0x60, named as in the matched 80091c78 and 800941c0. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x5454];
    Character *character;
} TheSpartanKind;

void Character_UpdatePose(Character *);

void UpdateAll__14TheSpartanKindFv(TheSpartanKind *kind) {
    Character_UpdatePose(kind->character);
}
