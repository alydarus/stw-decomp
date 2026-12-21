/* FUN_80177bb8 @ 80177bb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80177e24 calls this on its IdArray target. 0x80174dc4 reads the IDs and count. */
#include "match/ctx.h"

typedef struct {
    int *item;
    u32 count;
} IdArray;

void fn_80177bb8(IdArray *ids) {
    ids->item = NULL;
    ids->count = 0;
}
