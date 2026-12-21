/* Strlen @ 802bc744 EXACT GC/2.7 -O4,s -str pool (lift.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin dolphinString.h and fileCache.c: AllocCacheNode (802bc4a8) calls Strlen to size the name allocation. */
#include "match/ctx.h"

u32 Strlen(char* str)
{
    u32 length = 0;

    if (str == NULL) {
        return 0;
    }
    while (*str != 0) {
        str++;
        length++;
    }
    return length;
}
