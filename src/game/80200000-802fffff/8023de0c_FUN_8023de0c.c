/* FUN_8023de0c @ 8023de0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) u32 counted loop with elem stride */
#include "match/ctx.h"
void fn_800808b8(int, int);
/* calls fn_800808b8 on each of `count` 72-byte entries */
void fn_8023de0c(int owner, char *entries, u32 count)
{
    u32 i;
    for (i = 0; i < count; i++)
        fn_800808b8(owner, (int)(entries + i * 72));
}
