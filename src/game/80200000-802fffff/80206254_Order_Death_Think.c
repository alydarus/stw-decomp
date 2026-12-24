/* 80206254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Death_Think */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; Character *owner; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2; } O;
typedef struct { float x0, x4; } K;
extern float D_80360434[];
extern void Order_Death_Finish(O *);
extern void death_drop_pickups(Character *);
extern void Order_Death_UpdateGrounded(O *);
extern void Order_Death_StartDeathActivity(O *);
void Order_Death_Think(O *o) {
    if (o->f5 && o->owner->death_trigger_pending == 0) {
        Order_Death_Finish(o);
        return;
    }
    o->owner->corpse_time += D_80360434[1];
    if (!o->f2 && !o->f3 && o->owner->death_trigger_pending == 0 && !o->owner->flags233.b7) {
        o->f2 = 1;
        death_drop_pickups(o->owner);
    }
    if (o->owner->flags233.b3) {
        Order_Death_UpdateGrounded(o);
        return;
    }
    if ((WHOLE_BYTE(o->owner->health.stats->flags77) >> 4 & 0x3)) return;
    if (o->owner->char_type == 0x39) return;
    Order_Death_StartDeathActivity(o);
}
