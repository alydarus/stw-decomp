/* PathPoints_SetBuffer @ 800e3100  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e3000 passes a pointer to a 0x960-byte block and 0x12c entries followed by zero in r6. 800e310c allocates one such block per slot. */
#include "match/ctx.h"

typedef struct {
    void *data;
    s32 capacity;
} O;

void PathPoints_SetBuffer(O *o, void *data, s32 capacity, s32 arg3)
{
    o->data = data;
    o->capacity = capacity;
}
