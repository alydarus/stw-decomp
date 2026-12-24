/* 8002d69c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_NextAttackAnim */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct PlayerInput {
    char p0[0x76 - 0x0];
    u8 combo;
};
extern "C" int PlayerInput_NextAttackAnim(PlayerInput *in, int mode) {
    int animation = 66;
    if (mode == 0) animation = 49;
    int next = animation;
    if (animation == 49) {
        next = animation + in->combo++;
        if (in->combo >= 4) in->combo = 0;
    }
    return next;
}
