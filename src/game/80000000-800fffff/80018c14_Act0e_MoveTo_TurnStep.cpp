/* 80018c14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act0e_MoveTo_TurnStep */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Character;
struct OwnActivity {
    ActivityData base; char p10[0x21 - 0x10];
    u8 smooth_turn;
};
extern "C" void Character_TurnStep(Character *, u8, f32);
extern "C" void Character_TurnStepSmooth(Character *, u8, f32);
/* turns the owner by one step; caller 800183d4 passes the angle */
extern "C" void TurnStep__12Act0e_MoveToFf(OwnActivity *a, f32 turn) {
    if (a->smooth_turn) Character_TurnStepSmooth(a->base.owner, 1, turn);
    else Character_TurnStep(a->base.owner, 1, turn);
}
