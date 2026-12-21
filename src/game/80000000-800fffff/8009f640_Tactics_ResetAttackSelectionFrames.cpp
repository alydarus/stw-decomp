/* ResetAttackSelectionFrames__7TacticsFv @ 8009f640  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Undoes 8009f638: takes the value from the stats of the character type again.
   The stats fields are named after the keywords that fill them (include/include/battlestats_generated.h; the texts are in
   the keyword table of the DOL). */
#include "match/ctx.h"

struct BattleStats {
    char p0[0x75];
    u8 attack_selection_num_frames;    /* ATTACK_SELECTION_NUM_FRAMES */
};
struct Tactics {
    BattleStats *stats;
    char p4[0x41 - 0x4];
    u8 attack_selection_frames;
    void ResetAttackSelectionFrames();
};
void Tactics::ResetAttackSelectionFrames() { attack_selection_frames = stats->attack_selection_num_frames; }
