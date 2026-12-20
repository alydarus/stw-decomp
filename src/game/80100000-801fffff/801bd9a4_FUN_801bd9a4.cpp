/* 801bd9a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bd9a4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Character { char p0[0x239]; u8 x239a : 6, x239b : 1, x239c : 1; };
struct Condition { Character *who; char p4[0x2c]; };    /* 0x30 bytes */
struct Conditions { Condition item[170]; s8 count; };
extern "C" {
void fn_801bdeac(Conditions *, Character *);    /* ends one kind for this character */
void fn_801be3dc(Conditions *, Character *);    /* ends the other kind */
}
extern "C" void fn_801bd9a4(Conditions *c) {    /* ends all of them */
    while (c->count != 0) {
        Character *who = c->item[0].who;
        if (who->x239b) fn_801bdeac(c, who);
        if (who->x239c) fn_801be3dc(c, who);
    }
}
