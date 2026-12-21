/* array_alloc_ctor_801744b0 @ 801744b0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171c1c and 0x80171b94 pass SpawnPointArray at +0x14.
 * 0x80171c70 indexes the spawn point pointers.
 * The caller passes NULL in r5 for the optional name. 0x8017a848 passes a label in that slot. */
#include "match/ctx.h"

typedef struct {
    struct Entity_8032C0F4 **data;
    s32 count;
} SpawnPointArray;

extern char D_8032B8A0[];
extern char D_802FE2B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);

void fn_801744b0(SpawnPointArray *array, s32 count, const char *name) {
    array->data = fn_80268b30(count * sizeof(*array->data), D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    array->count = count;
}
