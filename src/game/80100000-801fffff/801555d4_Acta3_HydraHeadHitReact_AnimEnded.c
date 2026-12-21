/* Acta3_HydraHeadHitReact_AnimEnded @ 801555d4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* AnimEnded: slot +0x10 of the activity vtable 0x80323998. The constructor 0x80154fa8 installs that vtable and stores the activity id 0xa3 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct AnimPlayer {    /* include/include/anim_player.h */
    char p0[0xb4];
    int frame;
    f32 time, speed;
    f32 loop_start;
    f32 loop_duration;
    int loop_end_frame;
    int clip_id;
    u8 looping : 1;
};
struct Character {
    char p0[0xe0];
    struct AnimPlayer anim;
};
struct Activity {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
    struct Character *owner;
    int id;
    void *vtable;
};
void fn_8007b3ec(struct AnimPlayer *);    /* stops the animation */
void fn_800abb38(struct AnimPlayer *, struct AnimPlayer *);    /* starts the animation */
static inline f32 frame_time(int n) {    /* include/include/anim_play.h */
    return 0.05f * (f32)n;
}

/* loops animation 0xe6 */
void Acta3_HydraHeadHitReact_AnimEnded(struct Activity *act) {
    struct Character *c;
    act->b5 = 1;
    act->b6 = 1;
    c = act->owner;
    if (c->anim.looping) fn_8007b3ec(&c->anim);
    c->anim.clip_id = 0xe6;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    c->anim.looping = 1;
    c->anim.loop_start = c->anim.time;
    c->anim.loop_end_frame = c->anim.frame + 2;
    c->anim.loop_duration = frame_time(c->anim.loop_end_frame) - c->anim.loop_start;
    fn_800abb38(&c->anim, &c->anim);
}
