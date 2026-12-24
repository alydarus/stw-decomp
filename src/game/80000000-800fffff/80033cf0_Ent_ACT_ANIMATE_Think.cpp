/* Ent_ACT_ANIMATE_Think @ 80033cf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: anim, flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default
   (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 12 to 80269c4c, which builds this class (vtable
   80313248); the Xbox build names type 12 ET_ACT_ANIMATE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Ent_ACT_ANIMATE;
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
    Ent_ACT_ANIMATE *order;
    char p540[0x554 - 0x540];
    int order_default;
};
/* vtable 80313248 */
struct Ent_ACT_ANIMATE {
    char p0[0x1c - 0x0];
    Bits order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    int anim;
    u8 counted;
    char p59[0x5c - 0x59];
    u32 limit;
    u8 x60;
    u8 x61;
    char p62[0x63 - 0x62];
    u8 turn_first;
    char p64[0x68 - 0x64];
    int state;
    u32 count;
    f32 time;
};
extern "C" {
void Character_SetOrder(Character *, int, int);
void Entity_trigger_self(Ent_ACT_ANIMATE *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Ent_ACT_ANIMATE *o) {
    o->order_flags.b6 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && c->order == o) Character_SetOrder(c, c->order_default, 1);
}
struct Clock { f32 now; f32 step; int x8; f32 xc; f32 x10; };
extern Clock D_80360434;
extern "C" {
void Activities_StartAnimate(Activity *, int, int, int, int, int);
void Ent_ACT_ANIMATE_SteerToTarget(Ent_ACT_ANIMATE *);
}
/* played often enough, or long enough */
static inline u8 IsOver(Ent_ACT_ANIMATE *o) {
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
    if (c->activity.x0.b5 || c->activity.x0.b6) can = 1;
    return can;
}
extern "C" void Ent_ACT_ANIMATE_Think(Ent_ACT_ANIMATE *o) {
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
        Activity *a = &o->owner->activity;
        if (a->x0.b5) {
            Activities_StartAnimate(a, o->anim, o->counted, o->limit, o->x60, o->x61);
            o->state = 2;
        }
        break;
    }
    case 2:
        if (o->owner->activity.x0.b5) {
            if (o->counted && o->limit) o->count++;
            o->state = 0;
        }
        break;
    }
}
