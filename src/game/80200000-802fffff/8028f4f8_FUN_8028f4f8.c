/* FUN_8028f4f8 @ 8028f4f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028d190 reads Level.player at +8. GC 8028f2d4 saves weapon_kind and 8028f52c passes it in r4 to 80056090. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    u8 pad0[8];
    Character *player;
} Level;

extern Level D_80358f58;
void fn_80056090(Character *, int weapon);
void fn_80056358(Character *);

void fn_8028f4f8(void *state, int weapon)
{
    if (weapon == 0x3c) {
        fn_80056358(D_80358f58.player);
        return;
    }
    fn_80056090(D_80358f58.player, weapon);
}
