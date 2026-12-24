/* 800ed0f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ed0f0 */
/* navigator parts of the character (goal +0x4e8, last_point +0x4fa, walking +0x4fb) as set by 8008cbc8 for the navigator at +0x450;
 * push_x, push_z as in 800350ec; other names from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x218]; float push_x, push_z; char p220[0x233 - 0x220]; F8 f233; char p234; F8 f235; char p236[4]; F8 f23a; char p23b[0x24c - 0x23b]; F8 f24c; char p24d[7]; int activity_id; char p258[0x30c - 0x258]; F8 f30c; char p30d[0x450 - 0x30d]; char navigator[0x76]; F8 f4c6; char p4c7[0x4fa - 0x4c7]; u8 last_point; u8 walking; } E;
extern u8 Path_Update(char *, int *, float);
extern void fn_80022b5c(F8 *, int);
extern void Character_UpdateOrStartMove(E *, int, int *, int, float);
extern void Path_SetGoal(char *, int, int);
extern void Character_ClearStuckTimers(E *);
static inline u8 chk(E *e) {
    u8 r = 0;
    if (e->f4c6.a4 || e->f4c6.a3) r = 1;
    return r;
}
int fn_800ed0f0(void *self, E *e, int a, int b, float f) {
    int res = 0;
    int t[6];
    if (e->walking) {
        float g;
        int h;
        if (Path_Update(e->navigator, t, 0.10000000149011612f)) {
        h = e->activity_id;
        if (e->last_point) {
            e->walking = 0;
            g = f;
        } else {
            g = 0.10000000149011612f;
        }
        if (chk(e) && !e->f233.a5 && e->f24c.a1) {
            fn_80022b5c(&e->f24c, a);
            res = 2;
        } else {
            Character_UpdateOrStartMove(e, h, t, b, g);
        }
        }
    } else if (!e->last_point) {
        Path_SetGoal(e->navigator, a, 0);
    } else if (e->f30c.a4) {
        if (e->f24c.a2) res = 1;
        else if (e->f235.a3 || e->f23a.a2 || e->push_x > 0.5f || e->push_z > 0.5f) {
            e->f23a.a2 = 0;
            Character_ClearStuckTimers(e);
            Path_SetGoal(e->navigator, a, 1);
        }
    }
    return res;
}
