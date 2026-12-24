/* 80033ab4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Kick_Think */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order_80313394;
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
};
struct Character {
    char p0[0x239 - 0x0];
    Bits flags239;
    char p23a[0x24c - 0x23a];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
    char p2cc[0x53c - 0x2cc];
    Order_80313394 *order;
    char p540[0x554 - 0x540];
    int order_default;
};
/* vtable 80313394 */
struct Order_80313394 {
    char p0[0x1c - 0x0];
    Bits order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    char x54[0x10];
    f32 x64;
    int x68;
    int x6c;
    u8 started;
};
extern "C" {
void Character_SetOrder(Character *, int, int);
void Entity_trigger_self(Order_80313394 *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Order_80313394 *o) {
    o->order_flags.b6 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && c->order == o) Character_SetOrder(c, c->order_default, 1);
}
extern "C" void Activities_StartKick(Activity *, int, int, void *, f32);
extern "C" void Order_Kick_Think(Order_80313394 *o) {
    if (!o->started) {
        Activities_StartKick(&o->owner->activity, o->x68, o->x6c, o->x54, o->x64);
        o->started = 1;
    } else if (o->owner->activity.x0.b5 || o->owner->activity.x0.b6) {
        Finish(o);
    }
}
