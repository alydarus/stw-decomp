/* 80031944 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_SetState0 */
/* Field names: sound_link (8018109c stops the sound of the link). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* the body that a link points to */
struct Body {
    u32 references;
    char p4[0x78 - 4];
    struct Link *link;
    char p7c[0x82 - 0x7c];
    u16 active;
    u32 id;
};
extern "C" u8 fn_80264810(Body *);
struct Link {
    u32 id;
    u32 kind;       /* 0: none */
    u8 started : 1;
    Body **body;
    u8 IsAlive() {
        u8 alive;
        if (!started) {
            alive = 0;
        } else if (body) {
            Body *b = *body;
            u32 i = id;
            alive = 0;
            if (this == b->link && i == b->id && (b->active || (b->references && fn_80264810(b)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
extern "C" void FxHandle_stop(Link *);     /* stops it */
/* class not known: no vtable holds this function, so it is named after it */
struct Order_80031944 {
    char p0[0x6c - 0x0];
    int state;
    int prev_state;
    char p74[0x78 - 0x74];
    Link sound_link;
};
extern "C" void Entity_trigger_self(Order_80031944 *);
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState0(Order_80031944 *o) {
    o->prev_state = o->state;
    o->state = 0;
    Entity_trigger_self(o);
    if (o->sound_link.kind && o->sound_link.IsAlive()) FxHandle_stop(&o->sound_link);
}
