/* Short_ctor @ 8010056c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* constructor of an object that is one short: 80100764 makes 0x7fff and 0x4000 with it, the other static initialisers have it
   inlined. */
#include "match/ctx.h"
void Short_ctor(s16 *arg0, s16 arg1) {
    *arg0 = arg1;
}
