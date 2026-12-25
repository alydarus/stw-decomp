/* WaypointArray_dtor @ 8008e6c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008e664..674 registers this destructor for r13-0x733c, allocated as "waypoints" by 80075524. 800761dc clears data and count. */
#include "match/ctx.h"

typedef struct {
    void *data;
    int count;
} WaypointArray;

void WaypointArray_Free(WaypointArray *);    /* frees the data */
void Memory_Free(void *);    /* operator delete */

WaypointArray *__dt__13WaypointArrayFv(WaypointArray *array, s16 free_it)
{
    if (array) {
        WaypointArray_Free(array);
        if (free_it > 0) {
            Memory_Free(array);
        }
    }
    return array;
}
