/* wrap_if_field_801745a4 @ 801745a4  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171890 and 0x80171800 pass the array at +0x20.
 * 0x801718dc passes its pointers to 0x80171c70 and loops to count at +0x24. */
#include "match/ctx.h"

typedef struct {
    struct Entity_8032C214 **data;
    u32 count;
} Array_801745A4;

void fn_80268d78(void *);

void fn_801745a4(Array_801745A4 *array) {
    if (array->data) {
        fn_80268d78(array->data);
    }
    array->data = NULL;
    array->count = 0;
}
