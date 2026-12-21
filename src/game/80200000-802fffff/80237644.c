/* 80237644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237644; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character type and embedded player follow character_generated.h and
   anim_player.h. GC 80237678 passes the clip id in r4 to 80239728 (tested
   by 80239888/802398b0), as in the ladder clip change at 8023788c. */
#include "match/ctx.h"

typedef struct {
    char pad0[0xc4];
    int char_type;
    char padC8[0xe0 - 0xc8];
    char anim[0x194 - 0xe0];
    int frame;
    float time, speed;
    float loop_start, loop_duration;
    int loop_end_frame;
    int clip_id;
    u8 looping : 1;
} Character;

typedef struct {
    char pad[4];
    Character *owner;
} LadderState;

extern u8 fn_80239728(LadderState *, int);
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *);

void fn_80237644(LadderState *state, int clip, int loopFrames, float start)
{
    float speed = 1.0f;
    Character *owner;

    if (fn_80239728(state, clip)) {
        if (state->owner->char_type == 0)
            speed = 1.2f;
        else
            speed = 0.8f;
    }

    owner = state->owner;
    if (owner->looping)
        fn_8007b3ec(owner->anim);
    owner->clip_id = clip;
    owner->time = start;
    owner->speed = speed;
    owner->frame = owner->time / 0.05f;
    if (loopFrames != 0) {
        owner->looping = 1;
        owner->loop_start = owner->time;
        owner->loop_end_frame = owner->frame + loopFrames;
        {
            float endTime = 0.05f * owner->loop_end_frame;
            owner->loop_duration = endTime - owner->loop_start;
        }
    } else {
        owner->looping = 0;
    }
    fn_800abb38(owner->anim, owner->anim);
}
