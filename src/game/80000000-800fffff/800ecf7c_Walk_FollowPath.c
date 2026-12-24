/* 800ecf7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Walk_FollowPath */
/* navigator parts of the character (goal +0x4e8, last_point +0x4fa, walking +0x4fb) as set by 8008cbc8 for the navigator at +0x450;
 * push_x, push_z as in 800350ec; other names from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float v[6]; } B;
extern u8 Path_Update(void *, B *, float);
extern void Activities_StartStandAirborne(void *, void *);
extern void Character_UpdateOrStartMove(Character *, int, B *, int, float);
extern void Character_ClearStuckTimers(Character *);
extern void Path_SetGoal(void *, void *, int);
static inline u8 chk(Character *e) {
    u8 r = 0;
    if (e->path.flags76.b4 || e->path.flags76.b3) r = 1;
    return r;
}
int Walk_FollowPath(void *a, Character *e, void *b, int c, float f) {
    int r = 0;
    B buf;
    if (e->path.has_goal) {
        if (Path_Update(&e->path, &buf, 0.1f)) {
            float g;
            int k = e->activity.data.id;
            if (e->path.last_point) {
                e->path.has_goal = 0;
                g = f;
            } else {
                g = 0.1f;
            }
            if (chk(e) && !e->flags233.b5 && e->activity.data.flags.half.f1) {
                Activities_StartStandAirborne(&e->activity.data.flags.byte.hi, b);
                r = 2;
            } else {
                Character_UpdateOrStartMove(e, k, &buf, c, g);
            }
        }
    } else if (e->state30c.b4) {
        if (e->activity.data.flags.half.f2) {
            r = 1;
        } else if (e->flags235.b3 || e->flags23a.b2 || e->wall_time > 0.5f || e->slope_time > 0.5f) {
            e->flags23a.b2 = 0;
            Character_ClearStuckTimers(e);
            Path_SetGoal(&e->path, b, 1);
        }
    }
    return r;
}
