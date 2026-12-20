/* 80236330 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__8KillzoneFUcUc */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Killzone {
    char p0[0x14];
    u8 value[18];    /* cleared in 0x80236178, filled from 1 to 17 in 0x8026b528 */
    void Set(u8 index, u8 to);
};
void Killzone::Set(u8 index, u8 to) {
    if (index && to) value[index] = to;
}
