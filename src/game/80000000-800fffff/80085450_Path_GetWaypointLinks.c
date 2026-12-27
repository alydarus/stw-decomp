/* Path_GetWaypointLinks @ 80085450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: links of the waypoint, or of the start node of the path for -1. */
/* links of waypoint i, or of the one kept in the path. Waypoint as filled by 80075524, Edge as walked by 80084eb0. */
#include "match/ctx.h"

typedef struct Edge { int to; f32 cost; u8 open; } Edge;
typedef struct LinkArray { Edge *data; u32 count; } LinkArray;
typedef struct Waypoint { f32 pos[4]; LinkArray links; s16 x18; char p1a[2]; int x1c; } Waypoint;
typedef struct Path { char p0[0x64]; s16 start_node; } Path;
extern Waypoint * sda13_m733c;
static inline LinkArray *Links(int i) { return &sda13_m733c[i].links; }
Edge *Path_GetWaypointLinks(Path *path, s16 i) {
    if (i != -1) return Links(i)->data;
    return Links(path->start_node)->data;
}
