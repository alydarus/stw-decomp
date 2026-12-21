/* FUN_801eca18 @ 801eca18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* gc_types.h and character_generated.h give Activity.owner, anim and its frame/time. GC 800abb38 uses the two anim pointers. */
#include "match/ctx.h"
#include "include/gc_types.h"

struct Character {
    char p0[0xe0];
    AnimPlayer anim;
    char p188[0x194 - 0x188];
    s32 anim_frame;
    f32 anim_time;
};

void fn_800abb38(AnimPlayer *, AnimPlayer *);

void fn_801eca18(Activity *activity) {
    Character *owner = activity->owner;

    owner->anim_time = 0.0f;
    owner->anim_frame = 0;
    fn_800abb38(&owner->anim, &owner->anim);
}
