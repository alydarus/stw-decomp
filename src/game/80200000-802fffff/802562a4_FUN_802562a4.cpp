/* 802562a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__3TipFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Messages {
    int x0[0x56];
    void Clear(int kind);    /* 0x800ce0c4 */
};
struct Display {
    char p0[0x1ac8];
    Messages messages;
};
extern Display *sda_m7504;
/* a text for the player; one class per text, tables 0x8033D908 .. 0x8033DD28, constructors 0x80256030 and 0x802560d4 */
struct Tip {
    void *vtable;
    const char *x4, *text, *secondText;
    int number;
    int x14, x18;
    u8 shown;
    int Hide();
};
int Tip::Hide() {
    sda_m7504->messages.Clear(4);
    if (secondText) sda_m7504->messages.Clear(5);
    return 1;
}
