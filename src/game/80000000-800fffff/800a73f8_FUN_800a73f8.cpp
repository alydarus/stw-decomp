/* 800a73f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a73f8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. Activity owner at +4 follows gc_types.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0xe0]; char anim[0xb4]; int anim_frame; f32 anim_time; f32 anim_rate; f32 loop_start; f32 loop_duration; int anim_frame_end; int anim_id; Bits anim_flags; };
struct Activity { Bits flags; char p1[3]; Character *owner; };
extern "C" void fn_800495f0(Character *, int);
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Character *u, int anim, f32 speed, bool loop) {
    if (u->anim_flags.b7) fn_8007b3ec(u->anim);
    u->anim_id = anim;
    u->anim_time = 0.0f;
    u->anim_rate = speed;
    u->anim_frame = (int)(u->anim_time / 0.05f);
    u->anim_flags.b7 = loop;
    if (loop) {
        u->loop_start = u->anim_time;
        u->anim_frame_end = u->anim_frame + 2;
        u->loop_duration = FrameTime(u->anim_frame_end) - u->loop_start;
    }
    fn_800abb38(u->anim, u->anim);
}
extern "C" void fn_800a73f8(Activity *o) {
    if (o->owner->anim_id == 221) {
        fn_800495f0(o->owner, 2);
        o->flags.b6 = 1;
        o->flags.b5 = 1;
    }
    Play(o->owner, 26, 1.0f, true);
}
