/* 800ed284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Turn__4WalkFP9Characterif */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
extern "C" void Activities_StartFrameWait(ActivityData *, int);
extern "C" void Activities_StartSteerBase_v2(ActivityData *, f32 heading, int);
struct Walk {
    void Turn(Character *actor, int kind, f32 heading);
};
/* a heading above 9999 means none */
void Walk::Turn(Character *actor, int kind, f32 heading) {
    if (heading > 9999.0f) {
        Activities_StartFrameWait(&actor->activity.data, -1);
    } else if (actor->activity.data.flags.half.f2) {
        Activities_StartSteerBase_v2(&actor->activity.data, heading, kind);
    }
}
