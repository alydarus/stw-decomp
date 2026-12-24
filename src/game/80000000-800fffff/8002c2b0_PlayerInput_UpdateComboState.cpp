/* 8002c2b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateComboState */
/* Field names: power_armed (8002d300: a power attack is ready). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
};
/* one entry per pad; buttons of this frame and of the frame before */
struct Buttons { Bits b; char p1[0xc - 1]; };
extern Buttons D_80385970[4];
extern Buttons D_80385940[4];
struct Pad { int *map; int port; /* -1: nobody plays with it */ };
static inline u8 PressedB0(Pad **pad) {
    u8 pressed;
    if ((*pad)->port >= 0) {
        int i = *(*pad)->map;
        pressed = 0;
        if (D_80385970[i].b.b0 && !D_80385940[i].b.b0) pressed = 1;
    } else {
        pressed = 0;
    }
    return pressed;
}
struct Animation { char p0[8]; f32 length; };
struct Animations { char p0[0xc]; Animation *list[1]; };
struct Character {
    char p0[0xc0 - 0x0];
    void *combat;
    char pc4[0x188 - 0xc4];
    Animations *animations;
    char p18c[0x198 - 0x18c];
    f32 time;
    f32 rate;
    char p1a0[0x1ac - 0x1a0];
    int animation;
    char p1b0[0x24c - 0x1b0];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
};
struct PlayerInput {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    int state;
    Pad **pad;
    char p5c[0x77 - 0x5c];
    u8 power_armed;
};
extern "C" {
u8 fn_80040be4(Character *);
u8 Pad_BowTriggerHeld(int);
u8 Pad_ShieldTriggerHeld(int);
u8 PowerState_is_meter_over_threshold(void *);
}
enum { STATE_READY = 0, STATE_NO_PAD = 4 };
extern "C" void PlayerInput_UpdateComboState(PlayerInput *in) {
    if (!Pad_ShieldTriggerHeld(*(*in->pad)->map) && !fn_80040be4(in->owner) && !in->power_armed) {
        Character *c = in->owner;
        if (c->activity.id == 32) {
            if (PressedB0(in->pad)) in->state = STATE_READY;
        } else if (c->activity.id == 30) {
            if ((c->animations->list[c->animation]->length - c->time) / c->rate < 0.2f) {
                if (PressedB0(in->pad)) in->state = STATE_READY;
            }
        } else {
            in->state = STATE_NO_PAD;
        }
    } else {
        in->state = STATE_NO_PAD;
    }
    if (Pad_BowTriggerHeld(*(*in->pad)->map) && PowerState_is_meter_over_threshold(in->owner->combat)) in->state = STATE_NO_PAD;
}
