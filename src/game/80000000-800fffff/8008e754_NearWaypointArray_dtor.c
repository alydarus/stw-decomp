/* NearWaypointArray_dtor @ 8008e754  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008e5a4..62c registers this destructor for r13-0x7354. 8008ae50 uses Near::id to index the waypoints. 80072e44 clears data and count. */
#include "match/ctx.h"

typedef struct {
    void *data;
    int count;
} NearWaypointArray;

void WaypointIndexBlock_Free(NearWaypointArray *);    /* frees the data */
void fn_80268d78(void *);    /* operator delete */

NearWaypointArray *NearWaypointArray_dtor(NearWaypointArray *array, s16 free_it)
{
    if (array) {
        WaypointIndexBlock_Free(array);
        if (free_it > 0) {
            fn_80268d78(array);
        }
    }
    return array;
}
