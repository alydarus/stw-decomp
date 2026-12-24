/* 800ecdbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ecdbc */
/* navigator parts of the character (goal +0x4e8, last_point +0x4fa, walking +0x4fb) as set by 8008cbc8 for the navigator at +0x450;
 * push_x, push_z as in 800350ec; other names from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float v[4]; } B;
typedef struct { char p[0x218]; float push_x; float push_z; char p220[0x235 - 0x220]; struct F8 f235; char p236[0x23a - 0x236]; struct F8 f23a; char p23b[0x24c - 0x23b]; struct F8 f24c; char p24d[0x254 - 0x24d]; int activity_id; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[0x450 - 0x30d]; char navigator[0x4c6 - 0x450]; struct F8 f4c6; struct F8 f4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 last_point; u8 walking; } E;
extern char D_8038f4f4[];
extern void PathSlots_Release(void *, void *);
extern void SetActive__4PathFb(void *, int);
extern u8 Path_Update(void *, B *, float);
extern void Character_UpdateOrStartMove(E *, int, B *, int, float);
extern void Character_ClearStuckTimers(E *);
extern void Path_MoveTo(void *, int, int);
int fn_800ecdbc(float f, int a, E *e, int b, int c, int d, float lim, u8 flag) {
    int r = 0;
    B buf;
    if (e->walking) {
        if (!flag) {
            PathSlots_Release(D_8038f4f4, e->navigator);
            e->walking = 0;
            e->last_point = 0;
            SetActive__4PathFb(e->navigator, 0);
            e->f4c6.a3 = 0;
            e->f4c6.a6 = 0;
            e->f4c6.a5 = 1;
            e->f4c7.a0 = 0;
            e->f4c6.a7 = 1;
            e->f4c7.a1 = 0;
            e->x4e0 = 0;
        } else if (Path_Update(e->navigator, &buf, 0.1f)) {
            float g;
            int k = e->activity_id;
            if (e->last_point) {
                e->walking = 0;
                g = f;
            } else {
                g = 0.1f;
            }
            Character_UpdateOrStartMove(e, k, &buf, c, g);
        }
    } else if (e->f30c.a4) {
        if (e->f24c.a2) {
            r = 1;
        } else if (e->f235.a3 || e->f23a.a2 || e->push_x > lim || e->push_z > lim) {
            e->f23a.a2 = 0;
            Character_ClearStuckTimers(e);
            if (flag) Path_MoveTo(e->navigator, b, d);
            else r = 2;
        }
    }
    return r;
}
