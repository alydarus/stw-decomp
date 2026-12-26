/* 8002e2a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_OnEnter */
/* Field names: score (800585ec). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* vtable 80311bd8 */
struct Order_80311bd8 {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    int state;
};
extern "C" void Score_StartClock(void *);
extern "C" void OnEnter__11PlayerInputFP15EntityInterface(Order_80311bd8 *o) {
    o->state = 4;
    Score_StartClock(&o->owner->progress->score);
}
