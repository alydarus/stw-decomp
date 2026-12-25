/* 80175e90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func limit_down__13Ent_CAPACITORFv */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_capacitor.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
void Ent_CAPACITOR::limit_down(int) {
    limit--;
    count--;
    Trigger(this);
}
