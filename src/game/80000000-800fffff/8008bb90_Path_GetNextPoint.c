/* Path_GetNextPoint @ 8008bb90 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80085488 writes up to 25 waypoint IDs at +0xc. 8008bbfc copies the same goal and 8008c7c8 passes +0x1c to 80066f40. */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct Waypoint { V4 pos; char p10[8]; s16 area; char p1a[2]; int entity; } Waypoint;
typedef struct Path {
    char p0[0xc];
    s16 waypoints[25];
    char p3e[0x50 - 0x3e];
    V4 goal;
    char p60[2];
    s16 current;
    char p64[6];
    s16 count;
    char p6c[0x74 - 0x6c];
    s16 goal_area;
} Path;
extern Waypoint *sda13_m733c;
V4 *Path_GetNextPoint(Path *path, s16 *area, int *entity) {
    s16 count = path->count;
    s16 current = path->current;
    s16 idx;
    int j;
    Waypoint *e;
    if (current >= count - 1) {
        *area = path->goal_area;
        if (entity) *entity = -1;
        return &path->goal;
    }
    j = current + 1;
    idx = path->waypoints[j];
    e = sda13_m733c + idx;
    if (entity) *entity = e->entity;
    *area = e->area;
    return &e->pos;
}
