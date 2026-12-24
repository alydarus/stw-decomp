/* 800daec8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_Unload */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Obj { virtual ~Obj(); };
struct O { char p0[0xa8]; Obj *killed_effect; u8 killed_effect_played; };
extern "C" void GameState_Unload(O *o) {
    if (o->killed_effect) {
        delete o->killed_effect;
        o->killed_effect = 0;
    }
    o->killed_effect_played = 0;
}
