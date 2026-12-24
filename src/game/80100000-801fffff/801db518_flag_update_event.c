/* flag_update_event @ 801db518  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801db9e8 uses mode at +0x3a. See character_generated.h for progress at +0xbc,
 * aim_pose.h for its first byte and character_hit_800468e0.h for counters at +0x108.
 * GC 80057c50 changes the counter state. Bit names give the GC masks. */
#include "match/ctx.h"

typedef struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct PlayerProgress {
    Bits on;
    char p1[0x108 - 1];
    char counters[0x1d8];
} PlayerProgress;

typedef struct Character {
    char p0[0xbc];
    PlayerProgress *progress;
} Character;

typedef struct Activity {
    char p0[4];
    Character *owner;
    char p8[0x3a - 8];
    Bits mode;
} Activity;

void ScoreCounters_SetAction(void *, int);

int fn_801db518(Activity *activity, int event, u8 *out)
{
    if (!activity->mode.b08 && !activity->owner->progress->on.b04) {
        activity->mode.b20 = 0;
    }
    ScoreCounters_SetAction(activity->owner->progress->counters, 0xf);
    if (event == 0x42) {
        *out = 1;
        activity->owner->progress->on.b02 = 1;
    }
    return event;
}
