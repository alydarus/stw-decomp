/* 8003c168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_RestartClip0 */
/* Field names: frame, speed (anim_player.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/anim_player.h"
#include "match/anim_clip.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[1]; };
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" void ActorAnimView_RestartClip0(AnimPlayer *r) {
    r->clip_id = 0;
    r->time = 0.0f;
    r->speed = 1.0f;
    r->frame = 0;
    r->flags.b0 = 0;
    r->height = r->skeleton->anim_data[r->clip_id]->root->y;
    r->flags.b2 = 1;
    MatrixBlock_StartClip(r, r);
}
