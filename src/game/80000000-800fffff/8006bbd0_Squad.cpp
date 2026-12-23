/* Squad::Squad @ 8006bbd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: SquadList_alloc (8006b6cc) gives this function to the array constructor for the elements of the "squad list" (80067ad0). */
#include "match/ctx.h"
/* an element of the "squad list", 0x20 bytes */
struct Squad {
    s32 x0;
    s32 x4;
    char p8[0x1c - 8];
    s32 x1c;
    Squad();
};
extern "C" void fn_80146658(Squad *);

Squad::Squad() {
    x0 = 0;
    fn_80146658(this);
    x4 = 0;
    x1c = 0;
}
