/* 800d5df0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d5df0 */
//CPP
#include "match/ctx.h"

struct Screen {
    virtual void Open();
    virtual void Draw();
    virtual void Close();
};
/* the menus: the open screen and the screens it can change to */
struct Menus { Screen *open; Screen *x4, *x8, *xc, *x10, *x14; };
extern Menus *sda_m7500;
extern "C" void fn_800d5df0() {
    sda_m7500->open->Close();
    sda_m7500->open = sda_m7500->x14;
    sda_m7500->open->Open();
}
