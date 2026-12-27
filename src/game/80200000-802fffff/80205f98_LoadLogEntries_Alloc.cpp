/* LoadLogEntries_Alloc @ 80205f98  EXACT GC/2.7 -O4,s -str reuse,pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Array owner setup: x0 = block from the prefix-header allocator 80268b30 (n entries of 0xc bytes), the unit's
 * file name (D_80338088), the prefix-header name as an offset in the unit's string pool (D_80305e70 + 0x1ab, as in
 * the published 8027d904 and in 8026af38), line 0x38, alignment 4; x4 = n. Same family as 80265f38/80267068. */
/* GC 80205e38 passes a label at 80305ffc in r5; 80205fbc replaces it. */
#include "match/ctx.h"

struct Entry { char x0[0xc]; };
struct Arr {
    Entry *x0;
    s32 x4;
};

char D_80338088[] = "memory_log.cpp";
extern char D_80305e70[];
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);

extern "C" void LoadLogEntries_Alloc(Arr *a, s32 n, const char *)
{
    a->x0 = (Entry *)Memory_Alloc(n * sizeof(Entry), D_80338088, D_80305e70 + 0x1ab, 0x38, 4);
    a->x4 = n;
}
