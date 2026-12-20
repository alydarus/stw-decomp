/* 800f2a24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15Action_80322fc4Fii */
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
struct SaveGame;
struct Slot { int x0; u8 number; };
typedef void (*CardDone)(int result);
extern "C" {
extern SaveGame D_803a7b14;
void fn_800f25a4(Screen *);    /* Screen to save game */
void fn_800f30f8(int result);
void fn_801ad4c0(int slot, SaveGame *, CardDone);
}
static inline void Wait(Action *action, int a, int b) {
    sda_m74e0->waiting = action;
    sda_m74e0->waitingA = a;
    sda_m74e0->waitingB = b;
    sda_m74e0->xc5 = 0;
    sda_m74e0->done = 0;
}
struct Action_80322fc4 : Action {
    Slot *slot;
    virtual void Run(int a, int b);
};
void Action_80322fc4::Run(int a, int b) {
    Wait(next, a, b);
    fn_800f25a4(sda_m74e0);
    fn_801ad4c0(slot->number, &D_803a7b14, fn_800f30f8);
}
