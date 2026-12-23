/* battle_stats_copy_from @ 80170074  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'const2']) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* BattleStats copy: the base part (801700c0), then the scale, keyword count and flags */
void __as__1SFRC1S(AIBattleStats *, const AIBattleStats *);
AIBattleStats *fn_80170074(AIBattleStats *d, const AIBattleStats *s) {
    __as__1SFRC1S(d, s);
    d->character_scale = s->character_scale;
    d->keyword_count = s->keyword_count;
    d->flags_82 = s->flags_82;
    return d;
}
