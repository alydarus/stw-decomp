/* 8023f790 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_dtor */
#include "match/minotaur_special.h"
extern char D_8033D5B8[];    /* class table */
extern struct { char p0[0x1390e]; u16 a[3]; } D_8038F4F4;
extern u8 sda_m638a;
void __dt__10GrabModuleFv(MinotaurSpecial *, int);
MinotaurSpecial *MinotaurSpecial_dtor(MinotaurSpecial *self) {
    if (self) {
        self->vtbl = D_8033D5B8;
        D_8038F4F4.a[0] = 20;
        D_8038F4F4.a[1] = 5;
        D_8038F4F4.a[2] = 5;
        sda_m638a = 0;
        __dt__10GrabModuleFv(self, 0);
    }
    return self;
}
