/* BattleStats_Assign @ 80170074  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'const2']) - worker B */
/* Name: copies the base part (801700c0), scale, count and flags. */
#include "match/ctx.h"
#include "match/ai_character.h"
/* BattleStats copy: the base part (801700c0), then the scale, keyword count and flags */
void __as__15BattleStatsBaseFRC15BattleStatsBase(BattleStats *, const BattleStats *);
BattleStats *BattleStats_Assign(BattleStats *d, const BattleStats *s) {
    __as__15BattleStatsBaseFRC15BattleStatsBase(d, s);
    d->character_scale = s->character_scale;
    d->keyword_count = s->keyword_count;
    WHOLE_BYTE(d->flags82) = WHOLE_BYTE(s->flags82);
    return d;
}
