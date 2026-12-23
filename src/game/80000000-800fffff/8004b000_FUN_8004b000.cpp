/* 8004b000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004b000; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flags233, order_next: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct Character { char p0[0x233]; Bits flags233; char p234[0x310]; Order *order_next; };
extern "C" void fn_80053c74(Character *);
extern "C" void fn_8015e46c(Character *, int, int);
extern "C" void fn_80206810(Order *);
extern "C" void fn_8004b000(Character *c, Character *) {    /* the callers load r4: another character (800ae118) or 0; not read here */
    if (c->flags233.b2) {
        fn_8015e46c(c, 47, -1);
        fn_80053c74(c);
    }
    fn_80206810(c->order_next);
}
