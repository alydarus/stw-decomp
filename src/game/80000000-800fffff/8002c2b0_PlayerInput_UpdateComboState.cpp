/* 8002c2b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateComboState */
/* Field names: power_armed (8002d300: a power attack is ready). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* one entry per pad; buttons of this frame and of the frame before */
struct Buttons { Bits8 b; char p1[0xc - 1]; };
extern Buttons D_80385970[4];
extern Buttons D_80385940[4];
struct Pad { int *map; int port; /* -1: nobody plays with it */ };
static inline u8 PressedB0(Pad **pad) {
    u8 pressed;
    if ((*pad)->port >= 0) {
        int i = *(*pad)->map;
        pressed = 0;
        if (D_80385970[i].b.b7 && !D_80385940[i].b.b7) pressed = 1;
    } else {
        pressed = 0;
    }
    return pressed;
}
struct Skeleton { char p0[0xc]; AnimClip *anim_data[1]; };
struct PlayerInput {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    int attack_buffer;
    Pad **pad;
    char p5c[0x77 - 0x5c];
    u8 power_armed;
};
extern "C" {
u8 Character_IsSneaking_stub(Character *);
u8 Pad_MeterAttackTriggerHeld(int);
u8 Pad_ShieldTriggerHeld(int);
u8 PowerState_is_meter_over_threshold(void *);
}
enum { ATTACK_BUFFER_A = 0, ATTACK_BUFFER_EMPTY = 4 };
extern "C" void PlayerInput_UpdateComboState(PlayerInput *in) {
    if (!Pad_ShieldTriggerHeld(*(*in->pad)->map) && !Character_IsSneaking_stub(in->owner) && !in->power_armed) {
        Character *c = in->owner;
        if (c->activity.data.id == 32) {
            if (PressedB0(in->pad)) in->attack_buffer = ATTACK_BUFFER_A;
        } else if (c->activity.data.id == 30) {
            if ((c->anim.skeleton->anim_data[c->anim.clip_id]->length - c->anim.time) / c->anim.speed < 0.2f) {
                if (PressedB0(in->pad)) in->attack_buffer = ATTACK_BUFFER_A;
            }
        } else {
            in->attack_buffer = ATTACK_BUFFER_EMPTY;
        }
    } else {
        in->attack_buffer = ATTACK_BUFFER_EMPTY;
    }
    if (Pad_MeterAttackTriggerHeld(*(*in->pad)->map) && PowerState_is_meter_over_threshold(in->owner->power)) in->attack_buffer = ATTACK_BUFFER_EMPTY;
}
