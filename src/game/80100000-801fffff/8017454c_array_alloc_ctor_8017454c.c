/* array_alloc_ctor_8017454c @ 8017454c  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171890 and 0x80171800 pass the array at +0x20.
 * 0x801718dc passes its pointers to 0x80171c70 and loops to count at +0x24.
 * The caller passes NULL in r5 for the optional name. 0x8017a848 passes a label in that slot. */
#include "match/ctx.h"

typedef struct {
    struct Entity_8032C214 **data;
    u32 count;
} Array_801745A4;

extern char D_8032B8A0[];
extern char D_802FE2B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);

void fn_8017454c(Array_801745A4 *array, s32 count, const char *name) {
    array->data = fn_80268b30(count * sizeof(*array->data), D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    array->count = count;
}
