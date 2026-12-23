/* FUN_801e579c @ 801e579c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Charge of 801e5bd8 (time, glow, group, owner, sounded; the owner's look holds the glow at +0x668) */
typedef struct Look { char p0[0x668]; f32 glow; } Look;
typedef struct Character { char p0[0xa8]; f32 xa8; char pac[0x188 - 0xac]; Look *look; char p18c[0x343 - 0x18c]; s8 ch343; } Character;
typedef struct Charge {
    char p0[4];
    f32 time;
    f32 x8;
    f32 glow;
    f32 full;
    f32 gauge;
    f32 gaugeTime;
    s32 group;
    f32 delay;
    char p24[4];
    u8 on : 1, b1 : 1, nearList : 1, b3 : 1, started : 1, grows : 1, shows : 1, b7 : 1;
    char p29[3];
    Character *owner;
    s8 sounded;
} Charge;
void fn_801e579c(Charge *charge) {
    f32 two;

    charge->group = -1;
    two = 2.0f;
    charge->x8 = charge->owner->xa8;
    charge->glow = charge->owner->look->glow;
    charge->owner->ch343 = 0;
    charge->time = 0.0f;
    charge->b1 = 1;
    charge->sounded = 0;
    charge->b3 = 0;
    charge->started = 0;
    charge->grows = 1;
    charge->full = two;
    charge->gauge = two;
    charge->gaugeTime = two;
    charge->delay = 1.0f;
}
