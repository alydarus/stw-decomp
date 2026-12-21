/* battle_stats_copy_from @ 80170074  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'const2']) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * GC 80170098 uses lhz for keyword_count, hence u16 here. Field names (character_scale +0x7c, keyword_count +0x80, flags_82 +0x82) from include/include/battlestats_generated.h (DOL keyword table: CHARACTER_SCALE 0xac, SHIELD_REMOVED 0x9d). */
#include "match/ctx.h"

struct BattleStats {
    u8 base[0x7c];
    f32 character_scale;
    u16 keyword_count;
    u8 flags_82;
};

void fn_801700c0(struct BattleStats *, const struct BattleStats *);

struct BattleStats *fn_80170074(struct BattleStats *dst, const struct BattleStats *src) {
    fn_801700c0(dst, src);
    dst->character_scale = src->character_scale;
    dst->keyword_count = src->keyword_count;
    dst->flags_82 = src->flags_82;
    return dst;
}
