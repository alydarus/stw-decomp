/* 80287000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pause__28Act28_PowerAttackCenteredAxeFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
/* animation player of an actor */
struct Animation {
    char p0[0xb4];
    int frame;
    float time, speed;
};
struct Actor {
    char p0[0xe0];
    Animation animation;
};
/* what an actor is doing */
struct Act28_PowerAttackCenteredAxe : Activity {    /* its update is 0x80286788 */
    char p10[0x2c];
    float x3c;
    char p40[4];
    u8 x44;
    float x48;
    void Pause();
};
void Act28_PowerAttackCenteredAxe::Pause() {
    ((Actor *)owner)->animation.speed = 0.0f;
    x3c = x48 - 0.25f;
    x44 = 16;
    f6 = 4;
}
