/* wrap_if_field_8017446c @ 8017446c  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171e4c and 0x80171dcc pass the array at +0x88.
 * 0x80171d28 clears +0x88/+0x8c. 0x80172270 passes the items to 0x80044034. */
#include "match/ctx.h"

typedef struct {
    struct Item **data;
    s32 count;
} PtrArray_80174414;

void fn_80268d78(void *);

void fn_8017446c(PtrArray_80174414 *array) {
    if (array->data) {
        fn_80268d78(array->data);
    }
    array->data = NULL;
    array->count = 0;
}
