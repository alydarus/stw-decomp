/* CollisionGroup_AddWaypoint @ 800dc7c0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: puts the waypoint into the first free place (-1) of the group. */
/* Adds a waypoint number to the first free slot; 800dc984 walks the planes and the waypoints of a set. */
#include "match/ctx.h"

typedef struct PlaneSet {    /* 0x20 bytes, table at sda -0x70d8 */
    u32 *planes;
    u32 plane_count;
    u32 *waypoints;
    u32 waypoint_count;
    char p10[4];
    u32 *hulls;
    char p18[4];
    int x1c;
} PlaneSet;

void CollisionGroup_AddWaypoint(PlaneSet *set, u32 waypoint) {
    u32 i;
    for (i = 0; i < set->waypoint_count; i++) {
        if (set->waypoints[i] == 0xffffffff) {
            set->waypoints[i] = waypoint;
            return;
        }
    }
}
