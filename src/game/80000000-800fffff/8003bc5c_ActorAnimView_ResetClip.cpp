/* 8003bc5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_ResetClip */
/* Field names: frame, loop_duration, speed (anim_player.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/anim_player.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Skeleton;
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" void ResetClip__13ActorAnimViewFv(AnimPlayer *r) {
    if (r->skeleton) r->source = 0;
    r->frame = 0;
    r->time = 0.0f;
    r->speed = 1.0f;
    r->flags.b0 = 0;
    r->loop_length = 0.0f;
    r->clip_id = 0;
    if (r->skeleton) MatrixBlock_StartClip(r, r);
}
