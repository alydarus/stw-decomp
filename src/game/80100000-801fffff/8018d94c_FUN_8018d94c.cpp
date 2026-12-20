/* 8018d94c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018d94c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit {
    char p0[0x24c];
    Bits x24c;
    bool Moving() {    /* as in 0x8018dc54 */
        bool moving = true;
        if (!x24c.b5) {
            if (!x24c.b6) moving = false;
        }
        return moving;
    }
};
struct Brain { char p0[0xfc]; Unit *unit; };
struct Operator {
    char p0[0x28];
    Brain *brain;
    char p2c[0xc];
    s16 x38;
    char p3a[0x22];
    int x5c;
    char p60[0x98];
    int xf8;
    char pfc[0x20];
    int state;
};
extern "C" {
void fn_8018da04(Operator *);
void fn_8018dc54(Operator *);
void fn_8018dcd0(Operator *);
}
extern "C" void fn_8018d94c(Operator *o) {
    switch (o->state) {
    case 1:
        fn_8018da04(o);
        break;
    case 2:
        fn_8018dc54(o);
        break;
    case 5:
        fn_8018dcd0(o);
        /* goes on as in state 3 */
    case 3:
        if (o->brain->unit->Moving()) {
            o->state = 0;
            o->xf8 = 0;
            o->x38 = 0;
            o->x5c = 0;
        }
        break;
    case 4:
    case 6:
    case 7:
        break;
    }
}
