/* 80023fa4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80023fa4 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct List { void *items[5]; u8 count; };
extern "C" void fn_80023fa4(List *list, void *item) {
    list->items[list->count] = item;
    list->count++;
}
