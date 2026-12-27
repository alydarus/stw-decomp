/* align_alloc @ 800e7eac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802f9aca reports character memory pool exhaustion in bytes. 800e53c8 checks the same byte count at +0x81c and 800e7e98 rounds to 16. */
#include "match/ctx.h"

typedef struct {
    char data[0x81c];
    int used;
} Pool;

extern char D_802F9958[];
int Debug_Printf(char *, ...);

char *CombatManager_AllocModule(u32 size, Pool *pool)
{
    int old;
    size += (-(size & 15)) & 15;
    old = pool->used;
    pool->used = old + size;
    if (pool->used >= (int)sizeof(pool->data)) {
        Debug_Printf(D_802F9958 + 0x172, pool->used);
        return 0;
    }
    return pool->data + old;
}
