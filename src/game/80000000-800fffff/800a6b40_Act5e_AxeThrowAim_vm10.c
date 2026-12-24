/* Act5e_AxeThrowAim_vm10 @ 800a6b40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Restarts the animation of the owner (names: character_generated.h). */
#include "match/ctx.h"

typedef struct Character {
    char p0[0xe0];
    char anim[0x188 - 0xe0];
    char p188[0x194 - 0x188];
    int anim_frame;
    f32 anim_time;
} Character;
typedef struct Activity { u16 flags; Character *owner; int id; } Activity;
void MatrixBlock_StartClip(void *, void *);

void fn_800a6b40(Activity *activity) {
    void *anim;
    Character *owner = activity->owner;
    owner->anim_time = 0.0f;
    anim = owner->anim;
    owner->anim_frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
