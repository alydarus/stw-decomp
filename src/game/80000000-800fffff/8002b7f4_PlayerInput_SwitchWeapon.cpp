/* PlayerInput_SwitchWeapon @ 8002b7f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra; from the DOL and the Xbox build)
   Rewrite of a machine-tuned match. Weapon switch of the player: when the activity at +0x24c has flag 0x40, its kind
   (+0x8) is 10, 0, 0x1b or 3 and the byte +0x1c of the object at +0xc0 is clear, each of two newly pressed buttons
   restarts the stand-hold activity (and Activities_StartDefenceReady when the kind is then 0x1b) and calls Character_NextWeapon or Character_PrevWeapon;
   if the weapon kind at +0x5f4 changed, SoundEvents_PlayOnCharacter is called on D_803af484 with 0x41..0x44 by kind.
   Xbox partner 0x98cc0 has the same blocks, with the two button tests in line as bit tests of the input object.
   Button tests: pad tables D_80385970 (current) and D_80385940 (previous) as in the published 8016a910, pressed =
   set now and not before, written as bool helpers like the ones there (named the same way). The pad index comes from
   the input object at +0x58, whose +0x4 is negative when no pad is assigned.
   The activity pointer is taken again after the activity restarts (the DOL recomputes it from +0x20 before reading
   the kind and passing it on; the Xbox also reloads +0x20 once after the call for both uses).
   SoundEvents_PlayOnCharacter takes the table type of its own source (Tab *), so D_803af484 is declared as that table; the pad
   table types take the names of the published 8016a910 (S_80385940, S_bf1_80385940).
   8003fd30 and 8001e694 put the owner at slot+0x80; 80032fc4 reads the independent field at Character+0x2d0.
   Both weapon selectors also write one word at Character+0x5f8 (80056208 and 800562d0). */
/* Field names: activity, power, weapon_kind (character_generated.h); pad (8002add4). */
#include "match/ctx.h"
#include "include/shared/character.h"

/* pad bits b0 = 0x80 ... b7 = 0x01, written like B8 in include/match/G2/act3.h */

typedef struct S_80385940 {
    u8 x0;
    Bits8 x1;
    u8 pad2[0xa];
} S_80385940;

extern "C" S_80385940 D_80385940[4];
extern "C" S_80385940 D_80385970[4];
typedef struct Tab Tab;
extern "C" Tab D_803af484;

/* input channel: pointer to the pad index, and +0x4 < 0 when no pad is assigned */
typedef struct In_8002b7f4 {
    int *x0;
    int x4;
} In_8002b7f4;


typedef struct Character Character;

/* the 0x84-byte activity slot at Character+0x24c: Activities_StartDefenceReady reads its vtable pointer at +0xc (8001ee40) and the
   owner at +0x80 (8001ee5c); the owner is Character+0x2cc, the next Character field is at +0x2d0 */

typedef struct PowerState {
    char p0[0x1c];
    u8 power_active;
} PowerState;

/* pos_x..pos_w as in include/include/character_generated.h: SoundEvents_PlayOnCharacter reads +0x14..+0x20 of its third argument
   (80204474..802044a0) and passes +0x14 on (802043f0) */

typedef struct O_8002b7f4 {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    In_8002b7f4 **pad;
} O_8002b7f4;

extern "C" {
void Activities_StartStandHold(ActivitySlot *a);
void Activities_StartDefenceReady(ActivitySlot *a);
void Character_NextWeapon(Character *c);
void Character_PrevWeapon(Character *c);
void SoundEvents_PlayOnCharacter(Tab *t, int id, Character *c);
}

static inline u8 fn_b7_80385970(In_8002b7f4 *in) {
    u8 r;
    if (in->x4 >= 0) {
        int i = *in->x0;
        r = 0;
        if (D_80385970[i].x1.b7 && !D_80385940[i].x1.b7) {
            r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}

static inline u8 fn_b6_80385970(In_8002b7f4 *in) {
    u8 r;
    if (in->x4 >= 0) {
        int i = *in->x0;
        r = 0;
        if (D_80385970[i].x1.b6 && !D_80385940[i].x1.b6) {
            r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}

extern "C" void PlayerInput_SwitchWeapon(O_8002b7f4 *o) {
    ActivitySlot *a = &o->owner->activity;

    if (a->data.flags.half.f1 && (a->data.id == 10 || a->data.id == 0 || a->data.id == 0x1b || a->data.id == 3) && !o->owner->power->power_active) {
        u8 changed = 0;
        int old = o->owner->weapon_kind;

        if (fn_b7_80385970(*o->pad)) {
            Activities_StartStandHold(&o->owner->activity);
            a = &o->owner->activity;
            if (a->data.id == 0x1b) {
                Activities_StartDefenceReady(a);
            }
            Character_NextWeapon(o->owner);
            changed = 1;
        }
        if (fn_b6_80385970(*o->pad)) {
            Activities_StartStandHold(&o->owner->activity);
            a = &o->owner->activity;
            if (a->data.id == 0x1b) {
                Activities_StartDefenceReady(a);
            }
            Character_PrevWeapon(o->owner);
            changed = 1;
        }
        if (changed && old != o->owner->weapon_kind) {
            switch (o->owner->weapon_kind) {
            case 0:
                SoundEvents_PlayOnCharacter(&D_803af484, 0x41, o->owner);
                break;
            case 3:
            case 5:
                SoundEvents_PlayOnCharacter(&D_803af484, 0x42, o->owner);
                break;
            case 1:
                SoundEvents_PlayOnCharacter(&D_803af484, 0x43, o->owner);
                break;
            case 2:
                SoundEvents_PlayOnCharacter(&D_803af484, 0x44, o->owner);
                break;
            }
        }
    }
}
