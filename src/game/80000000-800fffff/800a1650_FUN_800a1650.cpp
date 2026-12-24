/* 800a1650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetLimit__5CrowdFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct Settings {
    char p0[0x28];
    u8 x28;
};
extern "C" Settings D_803A7B14;
struct Crowd {
    char p0[0x43];
    s8 x43;
    char p44[0xd8];
    u32 count;
    void SetLimit();
};
void Crowd::SetLimit() {
    switch (count) {
    case 0: case 1: case 2: x43 = 1; break;
    case 3: case 4: x43 = 2; break;
    case 5: case 6: x43 = 3; break;
    case 7: case 8: x43 = 4; break;
    case 9: case 10: x43 = 4; break;
    case 11: case 12: x43 = 4; break;
    default: x43 = 4; break;
    }
    if (D_803A7B14.x28 == 0) {
        if (x43 > 1) x43--;
    } else if (D_803A7B14.x28 == 3) {
        x43 += 2;
        if (x43 > count) x43 = count;
    }
}
