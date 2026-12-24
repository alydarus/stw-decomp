/* 800ed284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Turn__4WalkFP5Actorif */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Anim {
    u8 x0_80 : 1, x0_40 : 1, x0_20 : 1;
};
struct Actor {
    char p0[0x24c];
    Anim anim;
};
extern "C" void fn_8001e79c(Anim *, int);
extern "C" void Activities_StartSteerBase_v2(Anim *, f32 heading, int);
struct Walk {
    void Turn(Actor *actor, int kind, f32 heading);
};
/* a heading above 9999 means none */
void Walk::Turn(Actor *actor, int kind, f32 heading) {
    if (heading > 9999.0f) {
        fn_8001e79c(&actor->anim, -1);
    } else if (actor->anim.x0_20) {
        Activities_StartSteerBase_v2(&actor->anim, heading, kind);
    }
}
