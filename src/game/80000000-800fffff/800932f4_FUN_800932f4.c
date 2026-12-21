/* FUN_800932f4 @ 800932f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
/* The call at 0x8009330c forwards r3. Add (80097f64) stores the character at +0xf58. */
typedef struct Kind_8031B168 { char p0[0xf58]; struct Character *character; } Kind_8031B168;
extern void UpdateAll__13Kind_8031B168Fv(Kind_8031B168 *);

void fn_800932f4(Kind_8031B168 *kind) {
    if (kind->character) UpdateAll__13Kind_8031B168Fv(kind);
}
