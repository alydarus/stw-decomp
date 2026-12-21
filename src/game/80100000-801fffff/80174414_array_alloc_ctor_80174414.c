/* array_alloc_ctor_80174414 @ 80174414  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171e4c and 0x80171dcc pass the array at +0x88.
 * 0x80171d28 clears +0x88/+0x8c. 0x80172270 passes the items to 0x80044034.
 * The caller passes NULL in r5 for the optional name. 0x8017a848 passes a label in that slot. */
#include "match/ctx.h"

typedef struct {
    struct Item **data;
    s32 count;
} PtrArray_80174414;

extern char D_8032B8A0[];
extern char D_802FE2B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);

void fn_80174414(PtrArray_80174414 *array, s32 count, const char *name) {
    array->data = fn_80268b30(count * sizeof(*array->data), D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    array->count = count;
}
