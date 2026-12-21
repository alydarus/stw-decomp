/* FUN_8020ea90 @ 8020ea90 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop swap-with-last u8 count; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020e748 allocates +8 (0x48 per entry) and +0xc (pointers) using +4.
   8020eb58 removes from the active prefix counted at +5. Spark as in 8020ecf8.
   GC 8020eac4 tests the low byte of the update result. */
#include "match/ctx.h"

typedef struct { char data[0x48]; } Spark;
typedef struct {
    char pad0[4];
    u8 capacity;
    u8 activeCount;
    Spark *items;
    Spark **entries;
} S8020e748;

u8 fn_8020ed50(Spark *);
void fn_8020ecf8(Spark *);

void fn_8020ea90(S8020e748 *p, int enabled) {
    int i;
    if ((u8)enabled != 0) {
        for (i = 0; i < p->activeCount; i++) {
            if (fn_8020ed50(p->entries[i]) == 0) {
                u8 last;
                p->activeCount--;
                fn_8020ecf8(p->entries[i]);
                last = p->activeCount;
                if (last != i) {
                    Spark *moved = p->entries[last];
                    p->entries[last] = p->entries[i];
                    p->entries[i] = moved;
                }
            }
        }
    }
}
