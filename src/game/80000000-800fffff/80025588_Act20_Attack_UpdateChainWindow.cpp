/* 80025588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_UpdateChainWindow */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Weapon { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, trail : 1, a5 : 3; u8 drawn : 1; };
struct Actor {
    char p0[0xbc];
    Weapon *weapon;
    char pc0[0x198 - 0xc0];
    float time;                     /* in the current animation */
    char p19c[0x1ac - 0x19c];
    int animation;
    char p1b0[0x239 - 0x1b0];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, armed : 1;
};
struct Attack {
    u8 a0 : 1, canChain : 1;
    Actor *actor;
    char p8[0x39 - 8];
    u8 quiet;
    char p3a[0x70 - 0x3a];
    u8 quick : 1;
};
struct Move { char p0[0x38]; float hitTime; };
extern "C" void Act20_Attack_UpdateChainWindow(Attack *a, const Move *m);
void Act20_Attack_UpdateChainWindow(Attack *a, const Move *m) {
    const Actor *actor = a->actor;
    const int &animation = actor->animation;
    if ((actor->animation >= 0x31 && actor->animation <= 0x35) || animation == 0x61 || animation == 0x40) {
        float hit;
        if (actor->time > 0.1f + (hit = m->hitTime)) {
            if (a->quick) a->canChain = 1;
            else if (actor->time > 0.4f + hit) a->canChain = 1;
        }
        if (a->actor->time > m->hitTime - 0.05f) a->actor->weapon->trail = 1;
    }
    if (!a->quiet && !a->actor->armed) return;
    a->actor->weapon->drawn = 1;
}
