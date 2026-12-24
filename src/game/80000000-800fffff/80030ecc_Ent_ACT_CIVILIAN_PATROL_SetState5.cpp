/* 80030ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PATROL_SetState5 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Character {
    char p0[0x14];
    Vec4 pos;
};
/* vtable 80313b5c */
struct Order_80313b5c {
    char p0[0x20];
    Character *owner;
    char p24[0xb0 - 0x24];
    f32 heading;
    int state;
};
extern "C" double atan2(double, double);       /* atan2 */
/* heading from the owner to the target */
extern "C" void Ent_ACT_CIVILIAN_PATROL_SetState5(Order_80313b5c *o, Character *target) {
    Character *c = o->owner;
    o->heading = atan2(target->pos.x - c->pos.x, target->pos.z - c->pos.z);
    o->state = 5;
}
