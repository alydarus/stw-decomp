/* near_scale_compound @ 8018d3fc  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* when the character at +0x2c is nearer than 25: a step of 0.3 * its byte +0x350 (halved when +0x31a is
   negative) is added to the timer at +0x110 (which starts at the global value D_80360434 when negative);
   once it stays below that value, the target at +0x30 -> +0x2c is taken and GrabModule_SetState is called with 5 */
typedef struct Target8018d3fc {
    u8 x0[6];
    u16 id;
} Target8018d3fc;
typedef struct Link8018d3fc {
    u8 x0[0x2c];
    Target8018d3fc *target;
} Link8018d3fc;
typedef struct Char8018d3fc {
    u8 x0[0x31a];
    s16 x31a;
    u8 x31c[0x320 - 0x31c];
    f32 distance;
    u8 x324[0x350 - 0x324];
    u8 x350;
} Char8018d3fc;
typedef struct Obj8018d3fc {
    u8 x0[0x2c];
    Char8018d3fc *chr;
    Link8018d3fc *link;
    u8 x34[0xf8 - 0x34];
    Target8018d3fc *target;
    int targetId;
    u8 x100[0x110 - 0x100];
    f32 timer;
} Obj8018d3fc;
extern char D_80360434[];
void GrabModule_SetState(Obj8018d3fc *, int);
void fn_8018d3fc(Obj8018d3fc *obj) {
    Char8018d3fc *chr = obj->chr;
    f32 step;
    if (chr->distance < 25.0f) {
        step = 3.0f * (0.1f * (f32)chr->x350);
        if ((f32)chr->x31a < 0.333f * (f32)chr->x31a) {
            step *= 0.5f;
        }
        if (obj->timer < 0.0f) {
            obj->timer = *(f32 *)D_80360434;
        }
        if (obj->timer + step < *(f32 *)D_80360434) {
            Target8018d3fc *target = obj->link->target;
            obj->target = target;
            if (target != 0) {
                obj->targetId = target->id;
            }
            GrabModule_SetState(obj, 5);
        }
    }
}
