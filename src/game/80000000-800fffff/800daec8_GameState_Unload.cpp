/* 800daec8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_Unload */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Obj { virtual ~Obj(); };
struct O { char p0[0xa8]; Obj *xa8; u8 xac; };
extern "C" void GameState_Unload(O *o) {
    if (o->xa8) {
        delete o->xa8;
        o->xa8 = 0;
    }
    o->xac = 0;
}
