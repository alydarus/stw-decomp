/* 80025588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_UpdateChainWindow */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
struct PlayerProgress { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, trail : 1, a5 : 3; u8 drawn : 1; };
struct Attack {
    u8 a0 : 1, canChain : 1;
    Character *actor;
    char p8[0x39 - 8];
    u8 quiet;
    char p3a[0x70 - 0x3a];
    u8 quick : 1;
};
extern "C" void Act20_Attack_UpdateChainWindow(Attack *a, const AnimClip *m);
void Act20_Attack_UpdateChainWindow(Attack *a, const AnimClip *m) {
    const Character *actor = a->actor;
    const int &animation = actor->anim.clip_id;
    if ((actor->anim.clip_id >= 0x31 && actor->anim.clip_id <= 0x35) || animation == 0x61 || animation == 0x40) {
        float hit;
        if (actor->anim.time > 0.1f + (hit = m->meta.impact.impact_time)) {
            if (a->quick) a->canChain = 1;
            else if (actor->anim.time > 0.4f + hit) a->canChain = 1;
        }
        if (a->actor->anim.time > m->meta.impact.impact_time - 0.05f) a->actor->progress->trail = 1;
    }
    if (!a->quiet && !a->actor->flags239.b4) return;
    a->actor->progress->drawn = 1;
}
