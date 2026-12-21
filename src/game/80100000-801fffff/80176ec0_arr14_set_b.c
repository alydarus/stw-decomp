/* arr14_set_b @ 80176ec0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80176e74 passes +0x14 to 8009efbc, which allocates four bytes per entry and stores the data pointer there.
 * GC 80176ec4..80176ec8 scales the index and stores without a range check. */
#include "match/ctx.h"

typedef struct {
    char pad[0x14];
    s32 *data;
} S80176EC0;

void fn_80176ec0(S80176EC0 *array, s32 index, s32 value) {
    array->data[index] = value;
}
