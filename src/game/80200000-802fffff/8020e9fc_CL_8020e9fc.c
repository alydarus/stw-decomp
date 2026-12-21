/* CL_8020e9fc @ 8020e9fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020e748 allocates +8 (0x48 per entry) and +0xc (pointers) using +4.
   8020eb58 removes from the active prefix counted at +5. Spark as in 8020ecf8. */
#include "match/ctx.h"

typedef struct { char data[0x48]; } Spark;
typedef struct {
    char pad0[4];
    u8 capacity;
    u8 activeCount;
    Spark *items;
    Spark **entries;
} S8020e748;

void idx_8020ecbc(Spark *);

void fn_8020e9fc(S8020e748 *p) {
    u8 i;
    for (i = 0; i < p->activeCount; i++) {
        idx_8020ecbc(p->entries[i]);
    }
    for (i = 0; i < p->capacity; i++) {
        p->entries[i] = &p->items[i];
    }
    p->activeCount = 0;
}
