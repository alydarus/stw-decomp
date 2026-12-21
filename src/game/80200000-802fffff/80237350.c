/* 80237350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237350; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8001e704 writes the move goal at character+0x208 and sets bit 0x40
   of +0x236. Position and flags follow character_generated.h. 80237c50 and
   80237e0c adjust this goal for the current ladder animation. */
#include "match/ctx.h"

typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    char pad0[0x14];
    Vec4 pos;
    char pad24[0x208 - 0x24];
    Vec4 moveGoal;
    char pad218[0x236 - 0x218];
    u8 : 1, hasMoveGoal : 1;
} Character;

typedef struct {
    char pad[4];
    Character *owner;
} LadderState;

extern u8 fn_802391d8(LadderState *);
extern u8 fn_80239200(LadderState *);
extern u8 fn_80239188(LadderState *);
extern void fn_8023788c(LadderState *, Vec4 *);
extern void fn_80237c50(LadderState *, Vec4 *);
extern void fn_80237e0c(LadderState *, Vec4 *);
extern void fn_8001e704(LadderState *, Vec4 *);

void fn_80237350(LadderState *state)
{
    Vec4 goal;
    goal.x = state->owner->pos.x;
    goal.y = state->owner->pos.y;
    goal.z = state->owner->pos.z;
    goal.w = state->owner->pos.w;

    if (!fn_802391d8(state)) {
        if (state->owner->hasMoveGoal) {
            goal.x = state->owner->moveGoal.x;
            goal.y = state->owner->moveGoal.y;
            goal.z = state->owner->moveGoal.z;
            goal.w = state->owner->moveGoal.w;
        }
        fn_8023788c(state, &goal);
        if (fn_80239200(state))
            fn_80237e0c(state, &goal);
        fn_8001e704(state, &goal);
    } else if (fn_80239188(state)) {
        if (state->owner->hasMoveGoal) {
            goal.x = state->owner->moveGoal.x;
            goal.y = state->owner->moveGoal.y;
            goal.z = state->owner->moveGoal.z;
            goal.w = state->owner->moveGoal.w;
        }
        fn_80237c50(state, &goal);
        fn_80237e0c(state, &goal);
        fn_8001e704(state, &goal);
    }
}
