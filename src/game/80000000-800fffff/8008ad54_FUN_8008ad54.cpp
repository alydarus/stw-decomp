/* 8008ad54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetActive__4PathFb */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
extern "C" void fn_800a10f8(void *);
struct Character {
    char p0[0x310];
    char x310[4];
};
struct Path {
    char p0[0x76];
    Bits flags76, flags77;
    char p78[0x14];
    Character *owner;
    void SetActive(bool on);
};
void Path::SetActive(bool on) {
    flags76.b3 = on;
    if (on == true) fn_800a10f8(owner->x310);
}
