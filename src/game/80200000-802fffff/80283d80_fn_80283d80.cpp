/* fn_80283d80 @ 80283d80  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewritten from its structural twin 8015390c (src/game/80100000-801fffff/8015390c_near_anim_start_8015390c.c), in the earlier public revision e42a817.
 * Clip IDs 0x66 and 0x67 follow game_enums.h. Activity flags follow 802871e0.
 * gc_types.h puts owner at +4. ActorAnimView (+0xe0) and play() match GC 801c7538..75d4 (anim_player.h, anim_play.h). */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/anim_player.h"

struct Character {
    u8 pad0[0xe0];
    ActorAnimView anim;
};

struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, state : 4;
    Character *owner;
};

extern "C" void ActorAnimView_CaptureBlendPose(ActorAnimView *);
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
#include "include/anim_play.h"

extern "C" void fn_80283d80(Activity *activity)
{
    Character *owner = activity->owner;
    switch (owner->anim.clip_id) {
    case ANIM_POWER_ATTACK_CENTERED_GENERIC:
        play(owner, 0x1a, 0.0f, 1.0f, 1);
        activity->f2 = 1;
        activity->f1 = 1;
        activity->state = 8;
        break;
    }
}
