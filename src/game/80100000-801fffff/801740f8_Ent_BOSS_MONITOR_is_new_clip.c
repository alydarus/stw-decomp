/* Ent_BOSS_MONITOR_is_new_clip @ 801740f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ai_character.h"
/* 1 when the character's animation is not the one wanted (+0x38) any more, or is under 0.1 s in and +0x24 bit 1 is
 * clear */
typedef struct AnimWatch { u8 x0[0x20]; Character *c; Bits8 flags24; u8 x25[0x38 - 0x25]; s32 last_clip; } AnimWatch;
s32 Ent_BOSS_MONITOR_is_new_clip(AnimWatch *w) {
    Character *c;
    c = w->c;
    if (w->last_clip != c->anim.clip_id) {
        return 1;
    }
    if ((c->anim.time < 0.1f) && !w->flags24.b1) {
        return 1;
    }
    return 0;
}
