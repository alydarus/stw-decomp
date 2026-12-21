/* Act95_HydraMotherHead_AnimEnded @ 8015179c  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* AnimEnded: slot +0x10 of the activity vtable 0x80323a60. The constructor 0x80151398 installs that vtable and stores the activity id 0x95 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct AnimPlayer {    /* include/include/anim_player.h */
    char p0[0xb4];
    int frame;
    f32 time;
};
struct Character {
    char p0[0xe0];
    struct AnimPlayer anim;
};
struct Activity {
    u32 flags;
    struct Character *owner;
    int id;
    void *vtable;
};
void fn_800abb38(struct AnimPlayer *, struct AnimPlayer *, struct Character *);    /* starts the animation, as in 0x8014f04c */

/* plays the current animation again */
void Act95_HydraMotherHead_AnimEnded(struct Activity *act) {
    struct Character *c = act->owner;
    c->anim.time = 0.0f;
    c->anim.frame = 0;
    fn_800abb38(&c->anim, &c->anim, c);
}
