/* wrap_if_field_80234244 @ 80234244  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80233de4 passes "squad activities" (8030a2da) to 802341ec, which stores the
 * allocated pointer array and its capacity. GC 80233e14 increments a separate
 * count at +0x3c. The destructor passes the array at +0x34 here at 80233d88. */
#include "match/ctx.h"

typedef struct ActivityArray {
    struct SquadActivity **activities;
    s32 capacity;
} ActivityArray;

void fn_80268d78(void *ptr);

void fn_80234244(ActivityArray *array)
{
    if (array->activities != NULL) {
        fn_80268d78(array->activities);
    }
    array->activities = NULL;
    array->capacity = 0;
}
