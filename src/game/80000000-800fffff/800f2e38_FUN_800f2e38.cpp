/* 800f2e38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322f24Fii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);    /* 0x800f4614 */
};
struct Screen {
    char p0[0xb8];
    Action *waiting;    /* runs when the memory card is done */
    int waitingA, waitingB;
    u8 xc4;
    u8 xc5;
    u8 done;
};
extern "C" Screen *sda_m74e0;
struct Action_80322f24 : Action {
    virtual void Run(int a, int b);
};
void Action_80322f24::Run(int a, int b) {
    sda_m74e0->xc4 = 1;
    if (sda_m74e0->waiting) {
        sda_m74e0->waiting = next;
        sda_m74e0->waitingA = a;
        sda_m74e0->waitingB = b;
    } else {
        Action::Run(a, b);
    }
}
