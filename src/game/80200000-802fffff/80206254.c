/* 80206254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206254 */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; Character *x20; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2; } O;
typedef struct { float x0, x4; } K;
extern float D_80360434[];
extern void fn_80206594(O *);
extern void death_drop_pickups(Character *);
extern void fn_802064a0(O *);
extern void fn_80206340(O *);
void fn_80206254(O *o) {
    if (o->f5 && o->x20->x238 == 0) {
        fn_80206594(o);
        return;
    }
    o->x20->corpse_time += D_80360434[1];
    if (!o->f2 && !o->f3 && o->x20->x238 == 0 && !o->x20->flags233.b7) {
        o->f2 = 1;
        death_drop_pickups(o->x20);
    }
    if (o->x20->flags233.b3) {
        fn_802064a0(o);
        return;
    }
    if ((WHOLE_BYTE(o->x20->health.stats->flags77) >> 4 & 0x3)) return;
    if (o->x20->char_type == 0x39) return;
    fn_80206340(o);
}
