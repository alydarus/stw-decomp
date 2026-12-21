/* arr_push_u8cnt @ 8017d360  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017d360 uses the byte at +0x2a to index the array at +0x20, then increments the count after the store.
 * GC 8017d36c stores at the current index without checking capacity. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    s32 *data;
    char pad24[6];
    u8 count;
} S8017D360;

void fn_8017d360(S8017D360 *array, s32 value) {
    array->data[array->count] = value;
    array->count++;
}
