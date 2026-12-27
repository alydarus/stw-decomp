/* CollisionGroup_AddPlane @ 800dc778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: puts plane and hull into the first free place of the group; caller HullSet_AddPlatformHull 8007061c. */
/* Puts a plane and its hull (8007061c passes Plane *, Hull * and a count) in the first free slot. */
#include "match/ctx.h"

typedef struct PlaneSet {    /* 0x20 bytes, table at sda -0x70d8 */
    void **planes;
    u32 plane_count;
    u32 *ids;
    u32 id_count;
    char p10[4];
    void **hulls;
    char p18[4];
    int unread_1c;
} PlaneSet;

void CollisionGroup_AddPlane(PlaneSet *set, void *plane, void *hull, int count) {
    u32 i;
    for (i = 0; i < set->plane_count; i++) {
        if (set->planes[i] == 0) {
            set->planes[i] = plane;
            set->hulls[i] = hull;
            break;
        }
    }
    set->unread_1c = count - 2;
}
