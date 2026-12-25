/* LadderIndexArray_dtor @ 8008e70c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008e640..650 registers this destructor for r13-0x7348. 80075b58 names it "ladder indices" at 802efaea. 80076088 clears data and count. */
#include "match/ctx.h"

typedef struct {
    void *data;
    int count;
} LadderIndexArray;

void LadderIndexArray_Free(LadderIndexArray *);    /* frees the data */
void Memory_Free(void *);    /* operator delete */

LadderIndexArray *__dt__16LadderIndexArrayFv(LadderIndexArray *array, s16 free_it)
{
    if (array) {
        LadderIndexArray_Free(array);
        if (free_it > 0) {
            Memory_Free(array);
        }
    }
    return array;
}
