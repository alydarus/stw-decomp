/* Waypoint_dtor @ 80076228  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Waypoint destructor (called by 800761dc and paired with 8007627c in a_star_load.cpp); links array at +0x10 as in 80075524_Waypoints_Load.cpp. */
#include "match/ctx.h"

typedef struct LinkArray {
    void *data;
    u32 count;
} LinkArray;

typedef struct Waypoint {
    char p0[0x10];
    LinkArray links;
    char p18[8];
} Waypoint;

M2C_UNK WaypointLinkArray_Free(LinkArray *);
M2C_UNK Memory_Free(Waypoint *);

Waypoint *__dt__8WaypointFv(Waypoint *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (&arg0->links != 0) {
            WaypointLinkArray_Free(&arg0->links);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
