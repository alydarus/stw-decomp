/* GridElement_free_waypoint_indices @ 8006cba4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80070064 (file grid_element_load.cpp) allocates the array at +0 as "waypoint indices"; 800718a0 calls this for each of the 40 x 40 cells. */
#include "match/ctx.h"
/* id and flag bits, 4 bytes (80070064) */
struct WaypointIndex;
typedef struct WaypointIndices {
    struct WaypointIndex *data;
    int count;
} WaypointIndices;
/* one of the 40 x 40 cells, 0x110 bytes */
typedef struct GridElement {
    WaypointIndices waypoint_indices;
    char p8[0x110 - 8];
} GridElement;
void WaypointIndices_free(WaypointIndices *);

void GridElement_free_waypoint_indices(GridElement *e) {
    WaypointIndices_free(&e->waypoint_indices);
}
