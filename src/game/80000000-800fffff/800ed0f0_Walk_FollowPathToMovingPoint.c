/* 800ed0f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Walk_FollowPathToMovingPoint */
/* navigator parts of the character (goal +0x4e8, last_point +0x4fa, walking +0x4fb) as set by 8008cbc8 for the navigator at +0x450;
 * push_x, push_z as in 800350ec; other names from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 Path_Update(char *, int *, float);
extern void Activities_StartStandAirborne(Bits8 *, void *);
extern void Character_UpdateOrStartMove(Character *, int, int *, int, float);
extern void Path_SetGoal(char *, void *, int);
extern void Character_ClearStuckTimers(Character *);
static inline u8 chk(Character *e) {
    u8 r = 0;
    if (e->path.flags76.b4 || e->path.flags76.b3) r = 1;
    return r;
}
int Walk_FollowPathToMovingPoint(void *self, Character *e, void *a, int b, float f) {
    int res = 0;
    int t[6];
    if (e->path.has_goal) {
        float g;
        int h;
        if (Path_Update((char *)&e->path, t, 0.10000000149011612f)) {
        h = e->activity.data.id;
        if (e->path.last_point) {
            e->path.has_goal = 0;
            g = f;
        } else {
            g = 0.10000000149011612f;
        }
        if (chk(e) && !e->flags233.b5 && e->activity.data.flags.half.f1) {
            Activities_StartStandAirborne(&e->activity.data.flags.byte.hi, a);
            res = 2;
        } else {
            Character_UpdateOrStartMove(e, h, t, b, g);
        }
        }
    } else if (!e->path.last_point) {
        Path_SetGoal((char *)&e->path, a, 0);
    } else if (e->state30c.b4) {
        if (e->activity.data.flags.half.f2) res = 1;
        else if (e->flags235.b3 || e->flags23a.b2 || e->wall_time > 0.5f || e->slope_time > 0.5f) {
            e->flags23a.b2 = 0;
            Character_ClearStuckTimers(e);
            Path_SetGoal((char *)&e->path, a, 1);
        }
    }
    return res;
}
