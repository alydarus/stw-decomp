/* Act5e_AxeThrowAim_vm10 @ 800a6b40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* gc_types.h and character_generated.h give Activity::owner, anim, anim_time and anim_frame. GC 800abb38 takes the player twice as in 800a3c04. */
#include "match/ctx.h"
struct Character {
    char p0[0xe0];
    char anim[0xa8];
    char p188[0x194 - 0x188];
    s32 anim_frame;
    f32 anim_time;
};

struct Activity {
    char p0[4];
    struct Character *owner;
};

extern void fn_800abb38(void *, void *);

void fn_800a6b40(struct Activity *activity)
{
    struct Character *owner = activity->owner;
    owner->anim_time = 0.0f;
    owner->anim_frame = 0;
    fn_800abb38(owner->anim, owner->anim);
}
