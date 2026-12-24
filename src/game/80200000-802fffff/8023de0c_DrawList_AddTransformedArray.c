/* DrawList_AddTransformedArray @ 8023de0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) u32 counted loop with elem stride */
#include "match/ctx.h"
void DrawList_AddTransformed(void *, void *);
/* calls DrawList_AddTransformed on each of `count` 72-byte entries */
void DrawList_AddTransformedArray(void *owner, char *entries, u32 count)
{
    u32 i;
    for (i = 0; i < count; i++)
        DrawList_AddTransformed(owner, (entries + i * 72));
}
