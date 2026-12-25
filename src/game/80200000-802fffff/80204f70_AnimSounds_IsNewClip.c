/* AnimSounds_IsNewClip @ 80204f70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* last_clip: compared with the clip that plays now; another one is new. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80204f70a {
    void *character;
    u8 x4;
    char p5[0xf];
    s32 last_clip;
} S80204f70a;
s32 AnimSounds_IsNewClip(S80204f70a *arg0) {
    Character *temp_r5;

    temp_r5 = arg0->character;
    if ((s32) arg0->last_clip != (s32) temp_r5->anim.clip_id) {
        return 1;
    }
    if ((temp_r5->anim.time < (0.100000001f)) && !(((u8) arg0->x4 >> 6U) & 1)) {
        return 1;
    }
    return 0;
}
