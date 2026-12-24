/* CrassusKind_DrawShadow @ 80092ba0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Calls the version of the base class (80098258).
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\".
   DrawShadow is vtable slot +0x58; the same slot of the Spartan's class (80090fb8) draws the mesh of the file "shadow". */
#include "match/ctx.h"

typedef struct CrassusKind CrassusKind;

void DrawShadow__19SingleCharacterKindFv(CrassusKind *kind);

void DrawShadow__11CrassusKindFv(CrassusKind *kind) {
    DrawShadow__19SingleCharacterKindFv(kind);
}
