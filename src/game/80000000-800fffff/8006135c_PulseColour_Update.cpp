/* 8006135c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PulseColour_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Color {
    u8 r, g, b, a;
    Color(const Color &o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
extern Color sda_m7f50;
/* green swings between 100 and 160 */
extern "C" Color PulseColour_Update() {
    static bool rising = true;    /* value at r13 - 0x75b2, its once-flag at r13 - 0x75b1 */
    if (rising) {
        sda_m7f50.g += 2;
        if (sda_m7f50.g > 160) rising = 0;
    } else {
        sda_m7f50.g -= 2;
        if (sda_m7f50.g < 100) rising = 1;
    }
    return sda_m7f50;
}
