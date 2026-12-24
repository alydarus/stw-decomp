/* Tip_ResetTimer @ 802561f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
void Tip_ResetTimer(Tip *tip) {
    tip->frames = 0;
    tip->last_value = 0;
}
