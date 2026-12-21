/* wrap_if_field_80174508 @ 80174508  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171c1c and 0x80171b94 pass SpawnPointArray at +0x14.
 * 0x80171c70 indexes the spawn point pointers. */
#include "match/ctx.h"

typedef struct {
    struct Entity_8032C0F4 **data;
    s32 count;
} SpawnPointArray;

void fn_80268d78(void *);

void fn_80174508(SpawnPointArray *array) {
    if (array->data) {
        fn_80268d78(array->data);
    }
    array->data = NULL;
    array->count = 0;
}
