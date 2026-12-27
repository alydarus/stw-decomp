/* GrabModule_TryNearTarget @ 8018d3fc  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: takes the target of the character as the victim when it is nearer than 5 m and the timer ran out; only caller GrabModule_Evaluate.
   */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* when the character at +0x2c is nearer than 25: a step of 0.3 * its byte +0x350 (halved when +0x31a is
   negative) is added to the timer at +0x110 (which starts at the global value D_80360434 when negative);
   once it stays below that value, the target at +0x30 -> +0x2c is taken and GrabModule_SetState is called with 5 */
typedef struct Link8018d3fc {
    u8 x0[0x2c];
    Character *target;
} Link8018d3fc;
typedef struct Obj8018d3fc {
    u8 x0[0x2c];
    Character *chr;
    Link8018d3fc *link;
    u8 x34[0xf8 - 0x34];
    Character *target;
    int targetId;
    u8 x100[0x110 - 0x100];
    f32 timer;
} Obj8018d3fc;
extern char D_80360434[];
void GrabModule_SetState(Obj8018d3fc *, int);
void GrabModule_TryNearTarget(Obj8018d3fc *obj) {
    Character *chr = obj->chr;
    f32 step;
    if (chr->health.dist_sq < 25.0f) {
        step = 3.0f * (0.1f * (f32)chr->health.retaliate_level);
        if ((f32)chr->health.hp < 0.333f * (f32)chr->health.hp) {
            step *= 0.5f;
        }
        if (obj->timer < 0.0f) {
            obj->timer = *(f32 *)D_80360434;
        }
        if (obj->timer + step < *(f32 *)D_80360434) {
            Character *target = obj->link->target;
            obj->target = target;
            if (target != 0) {
                obj->targetId = target->uid;
            }
            GrabModule_SetState(obj, 5);
        }
    }
}
