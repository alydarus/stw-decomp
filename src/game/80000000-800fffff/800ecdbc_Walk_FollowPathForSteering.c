/* 800ecdbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Walk_FollowPathForSteering */
/* navigator parts of the character (goal +0x4e8, last_point +0x4fa, walking +0x4fb) as set by 8008cbc8 for the navigator at +0x450;
 * push_x, push_z as in 800350ec; other names from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float v[4]; } B;
extern char D_8038f4f4[];
extern void PathSlots_Release(void *, void *);
extern void SetActive__4PathFb(void *, int);
extern u8 Path_Update(void *, B *, float);
extern void Character_UpdateOrStartMove(Character *, int, B *, int, float);
extern void Character_ClearStuckTimers(Character *);
extern void Path_MoveTo(void *, void *, void *);
int Walk_FollowPathForSteering(float f, void *a, Character *e, void *b, int c, void *d, float lim, u8 flag) {
    int r = 0;
    B buf;
    if (e->path.has_goal) {
        if (!flag) {
            PathSlots_Release(D_8038f4f4, &e->path);
            e->path.has_goal = 0;
            e->path.last_point = 0;
            SetActive__4PathFb(&e->path, 0);
            e->path.flags76.b3 = 0;
            e->path.flags76.b6 = 0;
            e->path.flags76.b5 = 1;
            e->path.flags77.b0 = 0;
            e->path.flags76.b7 = 1;
            e->path.flags77.b1 = 0;
            e->path.target = 0;
        } else if (Path_Update(&e->path, &buf, 0.1f)) {
            float g;
            int k = e->activity.data.id;
            if (e->path.last_point) {
                e->path.has_goal = 0;
                g = f;
            } else {
                g = 0.1f;
            }
            Character_UpdateOrStartMove(e, k, &buf, c, g);
        }
    } else if (e->state30c.b4) {
        if (e->activity.data.flags.half.f2) {
            r = 1;
        } else if (e->flags235.b3 || e->flags23a.b2 || e->wall_time > lim || e->slope_time > lim) {
            e->flags23a.b2 = 0;
            Character_ClearStuckTimers(e);
            if (flag) Path_MoveTo(&e->path, b, d);
            else r = 2;
        }
    }
    return r;
}
