/* Ares_DisableEffect0 @ 802586cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
void Ares_DisableEffect0(Ares *ares) {
    ares->effect0.on = 0;
}
