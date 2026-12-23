/* Ent_ACT_ANIMATE_vm74 @ 80033ff4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags234 (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 12 to 80269c4c, which builds this class (vtable
   80313248); the Xbox build names type 12 ET_ACT_ANIMATE. vm74: slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
    void Restart() {
        x0.b6 = 1;
        x0.b3 = 1;
        x1.b4 = 1;
    }
};
struct Character {
    char p0[0x234 - 0x0];
    Bits flags234;
    char p235[0x24c - 0x235];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
};
/* vtable 80313248 */
struct Ent_ACT_ANIMATE {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x62 - 0x24];
    u8 stop_on_leave;
};
extern "C" void fn_8001e79c(Activity *, int);
extern "C" void Ent_ACT_ANIMATE_vm74(Ent_ACT_ANIMATE *o) {
    if (o->stop_on_leave) {
        Character *c = o->owner;
        if (!c->flags234.b7 && !c->flags234.b6) {
            c->activity.Restart();
            fn_8001e79c(&o->owner->activity, 0);
        }
    }
}
