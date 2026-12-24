/* 800d5ea0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_OpenRestart */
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
extern "C" void PauseMenus_OpenRestart() {
    sda_m7500->open->Close();
    sda_m7500->open = sda_m7500->x8;
    sda_m7500->open->Open();
}
