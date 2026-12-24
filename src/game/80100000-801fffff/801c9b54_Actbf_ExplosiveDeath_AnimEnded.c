/* Actbf_ExplosiveDeath_AnimEnded @ 801c9b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* restarts the owner's animation from frame 0 */
void MatrixBlock_StartClip(u8 *, u8 *);

void Actbf_ExplosiveDeath_AnimEnded(AIActivity *a) {
    u8 *anim;
    AIChar *o;

    o = a->owner;
    o->anim_time = 0.0f;
    anim = o->anim;
    o->anim_frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
