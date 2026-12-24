/* 8003c168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_RestartClip0 */
/* Field names: frame, speed (anim_player.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/anim_player.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Track { int x0; f32 x4; };
struct Animation { int x0; Track *track; };
struct Skeleton { char p0[0xc]; Animation *list[1]; };
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" void ActorAnimView_RestartClip0(AnimPlayer *r) {
    r->clip_id = 0;
    r->time = 0.0f;
    r->speed = 1.0f;
    r->frame = 0;
    r->flags.b0 = 0;
    r->height = r->skeleton->list[r->clip_id]->track->x4;
    r->flags.b2 = 1;
    MatrixBlock_StartClip(r, r);
}
