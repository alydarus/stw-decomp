/* 8003bc5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_ResetClip */
/* Field names: frame, loop_duration, speed (anim_player.h). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimationSet;
struct Reader {
    char p0[0x10 - 0x0];
    int x10;
    char p14[0xa8 - 0x14];
    AnimationSet *set;
    char pac[0xb4 - 0xac];
    int frame;
    f32 time;
    f32 speed;
    char pc0[0xc4 - 0xc0];
    f32 loop_duration;
    char pc8[0xcc - 0xc8];
    int current;
    Bits flags;
};
extern "C" void MatrixBlock_StartClip(Reader *, Reader *);
extern "C" void ActorAnimView_ResetClip(Reader *r) {
    if (r->set) r->x10 = 0;
    r->frame = 0;
    r->time = 0.0f;
    r->speed = 1.0f;
    r->flags.b7 = 0;
    r->loop_duration = 0.0f;
    r->current = 0;
    if (r->set) MatrixBlock_StartClip(r, r);
}
