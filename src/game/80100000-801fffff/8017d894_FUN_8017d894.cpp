/* 8017d894 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017d894 */
//CPP
#include "match/ctx.h"

struct Array { void *data; int size; };
extern "C" void fn_8017d9fc();
extern "C" void fn_802c2f6c(void *, void (*)());
extern "C" void fn_8017d894(Array *a) {
    if (a->data) fn_802c2f6c(a->data, fn_8017d9fc);
    a->data = 0;
    a->size = 0;
}
