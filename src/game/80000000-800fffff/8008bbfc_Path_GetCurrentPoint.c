/* Path_GetCurrentPoint @ 8008bbfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_GetCurrentPoint; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80075524 loads the waypoint table. 80085488 appends up to 25 IDs. 8008c7c8 passes waypoint+0x1c to 80066f40. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    V4 pos;
    char p10[8];
    s16 area;
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char p1b;
    int entity;
} Waypoint;
typedef struct {
    char p[0xc];
    s16 waypoints[25];
    char p3e[0x50 - 0x3e];
    V4 goal;
    char p60[2];
    s16 current;
    char p64[6];
    s16 count;
    char p6c[8];
    s16 goal_area;
    char p76[0xac - 0x76];
    u8 bac;
} Path;
extern Waypoint *sda_m733c;
void Path_GetCurrentPoint(const Path *path, V4 *out, u8 *flag, s16 *area, int *entity) {
    const Waypoint *e;
    u8 r;
    if (path->current == path->count) {
        out->x = path->goal.x;
        out->y = path->goal.y;
        out->z = path->goal.z;
        out->w = path->goal.w;
        if (area) *area = path->goal_area;
        if (entity) *entity = -1;
        *flag = 1;
        return;
    }
    e = &sda_m733c[path->waypoints[path->current]];
    out->x = e->pos.x;
    out->y = e->pos.y;
    out->z = e->pos.z;
    out->w = e->pos.w;
    if (area) *area = e->area;
    if (entity) *entity = e->entity;
    r = 0;
    if (path->bac && !e->d) r = 1;
    *flag = r;
}
