/* 8023f790 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_dtor */
#include "match/ctx.h"
#include "match/ctx.h"

#include "match/ctx.h"

extern char D_8033D5B8[];

extern char D_8038F4F4[];

extern u8 sda_m638a;

void __dt__10GrabModuleFv(void *, int);

void *MinotaurSpecial_dtor(void *o) {

    if (o) {

        *(void **)o = D_8033D5B8;

        *(u16 *)(D_8038F4F4 + 0x1390e) = 0x14;

        *(u16 *)(D_8038F4F4 + 0x13910) = 5;

        *(u16 *)(D_8038F4F4 + 0x13912) = 5;

        sda_m638a = 0;

        __dt__10GrabModuleFv(o, 0);

    }

    return o;

}

