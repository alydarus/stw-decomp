/* 8017d894 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DynamicPickupArray_Free */
//CPP
#include "match/ctx.h"

struct Array { void *data; int size; };
extern "C" void __dt__6PickupFv();
extern "C" void __destroy_new_array(void *, void (*)());
extern "C" void DynamicPickupArray_Free(Array *a) {
    if (a->data) __destroy_new_array(a->data, __dt__6PickupFv);
    a->data = 0;
    a->size = 0;
}
