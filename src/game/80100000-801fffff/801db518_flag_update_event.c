/* flag_update_event @ 801db518  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801db9e8 uses mode at +0x3a. See character_generated.h for progress at +0xbc,
 * aim_pose.h for its first byte and character_hit_800468e0.h for counters at +0x108.
 * GC 80057c50 changes the counter state. Bit names give the GC masks. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct PlayerProgress {
    Bits8 on;
    char p1[0x108 - 1];
    char counters[0x1d8];
} PlayerProgress;


typedef struct OwnActivity {
    ActivityData base; char p10[0x3a - 0x10];
    Bits8 mode;
} OwnActivity;

void ScoreCounters_SetAction(void *, int);

int Pick__17Activity_80331724FiPUc(OwnActivity *activity, int event, u8 *out)
{
    if (!activity->mode.b4 && !activity->base.owner->progress->on.b5) {
        activity->mode.b2 = 0;
    }
    ScoreCounters_SetAction(activity->base.owner->progress->counters, 0xf);
    if (event == 0x42) {
        *out = 1;
        activity->base.owner->progress->on.b6 = 1;
    }
    return event;
}
