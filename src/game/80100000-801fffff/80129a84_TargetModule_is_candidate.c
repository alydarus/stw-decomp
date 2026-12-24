/* TargetModule_is_candidate @ 80129a84  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
/* is the character in the list of candidates (characters: 80128ea0); see target_module.h */
s32 TargetModule_is_candidate(TargetModule *m, AIChar *character) {
    u32 i;
    u32 n = m->candidate_count;
    for (i = 0; i < n; i++) {
        if (character == ((AIChar **)m->candidates)[i]) return 1;
    }
    return 0;
}
