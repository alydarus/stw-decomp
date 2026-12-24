/* 8003c168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_RestartClip0 */
/* Field names: frame, speed (anim_player.h). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Track { int x0; f32 x4; };
struct Animation { int x0; Track *track; };
struct AnimationSet { char p0[0xc]; Animation *list[1]; };
struct Reader {
    char p0[0xa0 - 0x0];
    f32 xa0;
    char pa4[0xa8 - 0xa4];
    AnimationSet *set;
    char pac[0xb4 - 0xac];
    int frame;
    f32 time;
    f32 speed;
    char pc0[0xcc - 0xc0];
    int current;
    Bits flags;
};
extern "C" void MatrixBlock_StartClip(Reader *, Reader *);
extern "C" void ActorAnimView_RestartClip0(Reader *r) {
    r->current = 0;
    r->time = 0.0f;
    r->speed = 1.0f;
    r->frame = 0;
    r->flags.b7 = 0;
    r->xa0 = r->set->list[r->current]->track->x4;
    r->flags.b5 = 1;
    MatrixBlock_StartClip(r, r);
}
