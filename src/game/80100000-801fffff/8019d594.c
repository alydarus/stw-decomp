/* 8019d594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8019d594 */
#include "match/ctx.h"
/* updates every item of a list (count at +5, item table at +0xc); an item whose update (FUN_8019ee54) returns 0 is
   released (fn_8019d890) and swapped with the last one */
typedef struct List8019d594 {
    u8 x0[5];
    u8 count;
    u8 x6[6];
    int *items;
} List8019d594;
u8 FUN_8019ee54(int, int, f32);
void fn_8019d890(int);
void fn_8019d594(List8019d594 *list, int arg, f32 dt) {
    int i;
    for (i = 0; i < list->count; i++) {
        if (FUN_8019ee54(list->items[i], arg, dt) == 0) {
            u8 last;
            list->count = list->count - 1;
            fn_8019d890(list->items[i]);
            last = list->count;
            if (last != i) {
                int tmp = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = tmp;
            }
        }
    }
}
