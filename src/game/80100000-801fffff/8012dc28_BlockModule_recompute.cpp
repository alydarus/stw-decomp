/* 8012dc28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__11BlockModuleFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character.health (+0x310) and Health.flags42 bit 7 give shield_broken (character_generated.h, health_generated.h).
   GC 8012e348 sets the guard bit at +0x74. GC 8012e9ec stores the muller test in bit 0x10 at +0x75. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef float f32;
struct Clock { f32 now, step, x8; };
extern "C" Clock D_80360434;
struct Character {
    char p0[0x352];
    u8 shield_broken : 1, rest : 7;
};
/* the block module of a character (as in 8012de54) */
struct BlockModule {
    char p0[0x2c];
    Character *owner;
    char p30[8];
    s16 hold;
    char p3a[0x50 - 0x3a];
    f32 wait;
    char p54[0x6c - 0x54];
    int state;
    int x70;
    u8 x74a : 1, x74b : 2, guarding : 1, x74d : 1, held : 1, x74e : 1, following : 1;
    u8 x75a : 1, x75b : 1, x75c : 1, totally_mullered : 1, x75e : 4;
    void Reset();    /* 0x8012dd2c */
    void Stop();
};
void BlockModule::Stop() {
    if (owner->shield_broken && !x75c) {
        if (guarding) Reset();
        state = 3;
        hold = 0;
    } else if (guarding) {
        state = 2;
        if (totally_mullered) hold = 80;
        else if (held) hold = 65;
        else hold = 30;
    } else if (wait > D_80360434.now) {
        state = 1;
        hold = 0;
        following = 0;
        x75b = 0;
    } else {
        state = 0;
        hold = 0;
    }
}
