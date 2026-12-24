/* CharacterKind_ClearStone @ 8008e868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80091bb4 identifies CharacterKind. 80090930 tests +0x4d to select the STONE texture loaded at 8009799c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x4d];
    s8 stone;
} CharacterKind;

void CharacterKind_ClearStone(CharacterKind *kind)
{
    kind->stone = 0;
}
