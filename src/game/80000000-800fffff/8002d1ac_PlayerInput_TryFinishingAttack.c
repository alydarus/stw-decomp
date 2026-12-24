/* 8002d1ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryFinishingAttack */
/* Field names: char_type (character_generated.h); pad (8002add4); attack_buffer (8002c2b0: a press kept for the next
   attack); dir (800798b0). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { struct Bits8 f; char p[0xb]; } TE;
typedef struct { int *x0; int x4; } E;
typedef struct { E *x0; char p4[0x18 - 4]; char dir[4]; } Q;
typedef struct { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; int attack_buffer; Q *pad; } O;
extern TE D_80385970[];
extern TE D_80385940[];
extern char D_803af484[];
extern u8 Pad_ShieldTriggerHeld(int);
extern Character *Character_FindDownedEnemy(Character *, char *, float);
extern int Character_GetWeaponSoundClass(Character *);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern void Activities_StartAttackTarget(struct Bits8 *, Character *, int, int);
static inline u8 ok(Q *q) {
    u8 r;
    E *e = q->x0;
    if (e->x4 >= 0) {
        int k = *e->x0;
        r = 0;
        if (D_80385970[k].f.b5 && !D_80385940[k].f.b5) r = 1;
    } else {
        r = 0;
    }
    return r;
}
u8 PlayerInput_TryFinishingAttack(O *o) {
    Character *x;
    int snd;
    Q *q;
    if (o->owner->activity.data.flags.half.f1) {
        if (!Pad_ShieldTriggerHeld(*(int *)**(int ***)o->pad)) {
            q = o->pad;
            if (ok(q)) {
                snd = 0x40;
                x = Character_FindDownedEnemy(o->owner, q->dir, 10.0f);
                if (x) {
                    if (x->char_type == 0x15) snd = 0x4b;
                    switch (Character_GetWeaponSoundClass(o->owner)) {
                    case 5:
                        if (snd != 0x4b) SoundEvents_PlayOnCharacter(D_803af484, 0x14, o->owner);
                        break;
                    default:
                        SoundEvents_PlayOnCharacter(D_803af484, 0x13, o->owner);
                        break;
                    }
                    Activities_StartAttackTarget(&o->owner->activity.data.flags.byte.hi, x, snd, 0);
                    o->attack_buffer = 4;
                    return 1;
                }
            }
        }
    }
    return 0;
}
