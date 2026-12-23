/* SetAttackSelectionFrames__7TacticsFi @ 8009f638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* +0x41 is the working copy of ATTACK_SELECTION_NUM_FRAMES: 8009f640 and 8009f4a0 copy that stats byte (+0x75) here.
   80142460 passes 10. */
#include "match/ctx.h"

struct Tactics {
    char p0[0x41];
    u8 attack_selection_frames;
    void SetAttackSelectionFrames(int frames);
};
void Tactics::SetAttackSelectionFrames(int frames) { attack_selection_frames = frames; }
