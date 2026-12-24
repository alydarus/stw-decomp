/* Path_Follow @ 8008a274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_Follow; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8004423c binds the owner via 8008c868. 8008bbfc indexes the waypoint list at +0x62, bounded by +0x6a (80085488). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char p[0x14];
    char pos[0x10];
    char q[0x24c - 0x24];
    u8 b0 : 2, b2 : 1, b3 : 5;
} Character;
typedef struct {
    char p[0x62];
    s16 current;
    char q[0x6a - 0x64];
    s16 count;
    char r[0x8c - 0x6c];
    Character *owner;
    char s[0xac - 0x90];
    u8 bac;
} Path;
extern void Path_GetCurrentPoint(Path *, V4 *, u8 *, s16 *, int *);
extern u8 Path_IsPointReached(Path *, void *, V4 *, float);
extern void Path_TriggerWaypointEntity(Path *);
int Path_Follow(Path *path, V4 *point, float radius) {
    u8 flag = 0;
    Path_GetCurrentPoint(path, point, &flag, 0, 0);
    if (path->owner->b2) flag = 1;
    if (flag && Path_IsPointReached(path, path->owner->pos, point, radius)) {
        if (path->count == path->current) return 0;
        path->bac = path->current > 0;
        if (path->current < path->count) path->current++;
        Path_TriggerWaypointEntity(path);
        Path_GetCurrentPoint(path, point, &flag, 0, 0);
    }
    return 1;
}
