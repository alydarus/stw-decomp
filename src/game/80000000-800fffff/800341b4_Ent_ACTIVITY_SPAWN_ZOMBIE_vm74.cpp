/* Ent_ACTIVITY_SPAWN_ZOMBIE_vm74 @ 800341b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags233 (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 174 to 8027048c, which builds this class (vtable
   803130fc); the Xbox build names type 174 ET_ACTIVITY_SPAWN_ZOMBIE; 800227f0 (zombie rise) runs from here. vm74:
   slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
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
    char p0[0xc4 - 0x0];
    int character;
    char pc8[0x233 - 0xc8];
    Bits flags233;
    char p234[0x24c - 0x234];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
};
/* vtable 803130fc */
struct Ent_ACTIVITY_SPAWN_ZOMBIE {
    char p0[0x4 - 0x0];
    u16 x4;
    char p6[0x20 - 0x6];
    Character *owner;
    char p24[0x58 - 0x24];
    u8 started;
};
extern "C" void fn_800227f0(Activity *, int);
extern "C" void Ent_ACTIVITY_SPAWN_ZOMBIE_vm74(Ent_ACTIVITY_SPAWN_ZOMBIE *o) {
    Character *c = o->owner;
    if (c->character == 20 && !c->flags233.b6 && c->activity.id == 189 && !o->x4) {
        c->activity.Restart();
        fn_800227f0(&o->owner->activity, 1);
        o->started = 1;
    }
}
