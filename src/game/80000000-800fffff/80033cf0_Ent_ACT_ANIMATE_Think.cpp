/* Think__15Ent_ACT_ANIMATEFv @ 80033cf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: anim, flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default
   (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 12 to 80269c4c, which builds this class (vtable
   80313248); the Xbox build names type 12 ET_ACT_ANIMATE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Order;
/* vtable 80313248 */
struct Order {
    char p0[0x1c - 0x0];
    Bits8 order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    int anim;
    u8 counted;
    char p59[0x5c - 0x59];
    u32 limit;
    u8 sets_move_goal;
    u8 unread_61;
    char p62[0x63 - 0x62];
    u8 turn_first;
    char p64[0x68 - 0x64];
    int state;
    u32 count;
    f32 time;
};
extern "C" {
void Character_SetOrder(Character *, void *, int);
void Entity_trigger_target_as_self(Order *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && c->order_cur == o) Character_SetOrder(c, c->order_default, 1);
}
struct Clock { f32 now; f32 step; int x8; f32 xc; f32 x10; };
extern Clock D_80360434;
extern "C" {
void Activities_StartAnimate(ActivityData *, int, int, int, int, int);
void Ent_ACT_ANIMATE_SteerToTarget(Order *);
}
/* played often enough, or long enough */
static inline u8 IsOver(Order *o) {
    u8 over = 0;
    if (o->counted) {
        if (o->limit && o->count >= o->limit) over = 1;
    } else {
        o->time += D_80360434.step;
        if (o->time >= o->limit) over = 1;
    }
    return over;
}
static inline u8 CanChange(Character *c) {
    u8 can = 0;
    if (c->activity.data.flags.half.f2 || c->activity.data.flags.half.f1) can = 1;
    return can;
}
extern "C" void Think__15Ent_ACT_ANIMATEFv(Order *o) {
    if (IsOver(o)) {
        Finish(o);
        return;
    }
    switch (o->state) {
    case 0:
        if (!CanChange(o->owner)) break;
        if (o->turn_first) Ent_ACT_ANIMATE_SteerToTarget(o);
        o->state = 1;
    case 1: {
        ActivityData *a = &o->owner->activity.data;
        if (a->flags.half.f2) {
            Activities_StartAnimate(a, o->anim, o->counted, o->limit, o->sets_move_goal, o->unread_61);
            o->state = 2;
        }
        break;
    }
    case 2:
        if (o->owner->activity.data.flags.half.f2) {
            if (o->counted && o->limit) o->count++;
            o->state = 0;
        }
        break;
    }
}
