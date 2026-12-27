/* Path_Follow @ 8008a274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_Follow; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8004423c binds the owner via 8008c868. 8008bbfc indexes the waypoint list at +0x62, bounded by +0x6a (80085488). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
extern void Path_GetCurrentPoint(PathBody *, V4 *, u8 *, s16 *, int *);
extern u8 Path_IsPointReached(PathBody *, void *, V4 *, float);
extern void Path_TriggerWaypointEntity(PathBody *);
int Path_Follow(PathBody *path, V4 *point, float radius) {
    u8 flag = 0;
    Path_GetCurrentPoint(path, point, &flag, 0, 0);
    if (path->owner->activity.data.flags.half.f2) flag = 1;
    if (flag && Path_IsPointReached(path, &path->owner->pos, point, radius)) {
        if (path->waypoint_count == path->waypoint_index) return 0;
        path->pass_by_radius = path->waypoint_index > 0;
        if (path->waypoint_index < path->waypoint_count) path->waypoint_index++;
        Path_TriggerWaypointEntity(path);
        Path_GetCurrentPoint(path, point, &flag, 0, 0);
    }
    return 1;
}
