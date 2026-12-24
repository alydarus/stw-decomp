/* 800d3bb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScrollBox_AddItem */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct MenuScrollBox { char p0[0x20]; u8 n; void **item; };
/* appends one pointer */
extern "C" void MenuScrollBox_AddItem(MenuScrollBox *l, void *item) {
    l->item[l->n] = item;
    l->n++;
}
