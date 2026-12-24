/* 800d5d98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_OpenOptions */
//CPP
#include "match/ctx.h"

struct Screen {
    virtual void Open();
    virtual void Draw();
    virtual void Close();
};
/* the menus: the open screen and the screens it can change to */
struct Menus { Screen *open; Screen *x4, *x8, *xc, *options, *commands; };
extern Menus *sda_m7500;
extern "C" void PauseMenus_OpenOptions() {
    sda_m7500->open->Close();
    sda_m7500->open = sda_m7500->options;
    sda_m7500->open->Open();
}
