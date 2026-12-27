/* 8023f790 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_dtor */
#include "match/ctx.h"
extern "C" struct { char p0[0x1390e]; u16 a[3]; } D_8038F4F4;
u8 sda_m638a;
struct GrabModule {
    virtual ~GrabModule();                 /* 0x8018c454 */
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}        /* the module lies in the character, nothing is freed */
};
struct MinotaurSpecial : GrabModule {    /* members in match/minotaur_special.h */
    virtual ~MinotaurSpecial();    /* first: the compiler writes the class table with this source */
};
MinotaurSpecial::~MinotaurSpecial() {
    D_8038F4F4.a[0] = 20;
    D_8038F4F4.a[1] = 5;
    D_8038F4F4.a[2] = 5;
    sda_m638a = 0;
}
