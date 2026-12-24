/* Cutscene_RestorePlayerWeapon @ 8028f3f0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewritten from its structural twin 8008393c (src/game/80000000-800fffff/8008393c_Act46_WallImpact_AnimEnded.cpp), in the earlier public revision e42a817.
 * character_generated.h gives anim (+0xe0) and weapon_kind (+0x5f4). GC 8028f2d4 saves the latter at +4. See anim_play.h. */
//CPP
#include "match/ctx.h"
#include "include/anim_player.h"
#include "include/s_80358f58.h"

struct O8028f3f0 {
    u8 pad0[0xe0];
    AnimPlayer anim;
    u8 pad1c0[0x5f4 - 0x1c0];
    int weapon_kind;
};

struct T8028f3f0 {
    int x0;
    int weapon_kind;
};

extern "C" S_80358f58 D_80358f58;
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
#include "include/anim_play.h"

extern "C" void Cutscene_ApplyPlayerWeapon(T8028f3f0 *, int);

extern "C" void Cutscene_RestorePlayerWeapon(T8028f3f0 *t)
{
    if (t->weapon_kind != 6) {
        O8028f3f0 *actor = D_80358f58.x8;
        if (t->weapon_kind != actor->weapon_kind) {
            play(actor, 0, 0.0f, 1.0f, 1);
            Cutscene_ApplyPlayerWeapon(t, t->weapon_kind);
        }
    }
    t->weapon_kind = 6;
}
