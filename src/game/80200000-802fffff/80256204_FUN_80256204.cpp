/* 80256204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Show__3TipFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Messages {
    int x0[0x56];
    void Stop();                                                          /* 0x800cf0ec */
    int Show(const char *s, int kind, u32 priority, f32 seconds);         /* 0x800cd48c */
};
struct Display {
    char p0[0x1ac8];
    Messages messages;
};
extern Display *sda_m7504;
extern u32 D_80449338[];    /* state of every tip, 3: shown; read in 0x80251760 */
/* a text for the player; one class per text, tables 0x8033D908 .. 0x8033DD28, constructors 0x80256030 and 0x802560d4 */
struct Tip {
    void *vtable;
    const char *x4, *text, *secondText;
    int number;
    int x14, x18;
    u8 shown;
    int Show();
};
int Tip::Show() {
    sda_m7504->messages.Stop();
    sda_m7504->messages.Show(text, 4, 0, 0.0f);
    if (secondText) sda_m7504->messages.Show(secondText, 5, 0, 0.0f);
    D_80449338[number] = 3;
    shown = 1;
    x14 = 0;
    return 1;
}
