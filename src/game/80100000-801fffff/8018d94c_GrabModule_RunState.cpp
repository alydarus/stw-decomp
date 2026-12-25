/* 8018d94c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_RunState */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
/* functions of this file on the shared Character */
struct Unit : Character {
    bool Moving() {    /* as in 0x8018dc54 */
        bool moving = true;
        if (!activity.data.flags.half.f2) {
            if (!activity.data.flags.half.f1) moving = false;
        }
        return moving;
    }
};
struct Brain { char p0[0xfc]; Character *unit; };
struct Operator {
    char p0[0x28];
    Brain *brain;
    char p2c[0xc];
    s16 priority;
    char p3a[0x22];
    int thrown;    /* 0x5c the character it throws (8018da04) */
    char p60[0x98];
    int victim;
    char pfc[0x20];
    int state;
};
extern "C" {
void GrabModule_StartGrab(Operator *);
void GrabModule_StartFarAttack(Operator *);
void GrabModule_StartAttack8(Operator *);
}
extern "C" void GrabModule_RunState(Operator *o) {
    switch (o->state) {
    case 1:
        GrabModule_StartGrab(o);
        break;
    case 2:
        GrabModule_StartFarAttack(o);
        break;
    case 5:
        GrabModule_StartAttack8(o);
        /* goes on as in state 3 */
    case 3:
        if (((Unit *)o->brain->unit)->Moving()) {
            o->state = 0;
            o->victim = 0;
            o->priority = 0;
            o->thrown = 0;
        }
        break;
    case 4:
    case 6:
    case 7:
        break;
    }
}
