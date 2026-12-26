/* 8002ba30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TrySSAttack */
/* Field names: power, weapon_kind (character_generated.h); direction, pad (8002add4); activity_id (8003fa74
   +0x24c..0x2cc). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { Bits8 f; char p[11]; } T;
typedef struct Q { int *x0; int x4; } Q;
typedef struct S { char p[0x20]; Character *owner; char p24[0x58 - 0x24]; Q **pad; Bits8 f5c; char p5d[0x64 - 0x5d]; char direction[4]; } S;
extern T D_80385940[];
extern T D_80385970[];
extern char D_803af484[];
void *sda_m6d84;
extern const float sda2_m7cc0 = 10.0f;
extern float sda2_m7cf8;
extern u8 Pad_MeterAttackTriggerHeld(int);
extern u8 PowerState_is_meter_over_threshold(void *);
extern void *Character_FindEnemyInDirection(Character *, void *, int, void *, int, float);
extern void Activities_StartSSCenteredAttack(Bits8 *, void *);
extern int Character_GetWeaponSoundClass(Character *);
extern void StartCentre__13WeaponReverbsFi(void *, int);
extern void StartRadius__13WeaponReverbsFi(void *, int);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern void Activities_StartSSSweepSequence(Bits8 *, float);
extern void Activities_StartSSSweepAttack(Bits8 *, float);
static inline u8 chkA(Q **p) {
    u8 r;

    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].f.b7 && !D_80385940[i].f.b7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 chkB(Q **p) {
    u8 r;

    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].f.b6 && D_80385940[i].f.b6) r = 1;
    } else {
        r = 0;
    }
    return r;
}
u8 PlayerInput_TrySSAttack(S *s) {
    u8 f = 0;
    Character *e = s->owner;
    void *h;
    if (e->activity.data.id == 0x20 || e->activity.data.id == 0x2b) f = 1;
    if (e->activity.data.flags.half.f1 || f) {
        if (s->f5c.b0) return 0;
        if (Pad_MeterAttackTriggerHeld(*(*s->pad)->x0) && PowerState_is_meter_over_threshold(s->owner->power)) {
            if (chkA(s->pad)) {
                h = Character_FindEnemyInDirection(s->owner, s->direction, 1, 0, 0, sda2_m7cc0);
                if (h) {
                    void *m;
                    if (f) {
                        Character *t = s->owner;
                        t->activity.data.flags.half.f1 = 1;
                        t->activity.data.flags.half.f4 = 1;
                        t->activity.data.flags.half.f11 = 1;
                    }
                    Activities_StartSSCenteredAttack(&s->owner->activity.data.flags.byte.hi, h);
                                        if ((m = sda_m6d84) != 0) StartCentre__13WeaponReverbsFi(m, Character_GetWeaponSoundClass(s->owner));
                    switch (Character_GetWeaponSoundClass(s->owner)) {
                    case 1:
                        SoundEvents_PlayOnCharacter(D_803af484, 0x1e, s->owner);
                        SoundEvents_PlayOnCharacter(D_803af484, 0x1f, s->owner);
                        break;
                    case 2:
                        SoundEvents_PlayOnCharacter(D_803af484, 0x26, s->owner);
                        SoundEvents_PlayOnCharacter(D_803af484, 0x27, s->owner);
                        break;
                    case 5:
                        SoundEvents_PlayOnCharacter(D_803af484, 0x2e, s->owner);
                        SoundEvents_PlayOnCharacter(D_803af484, 0x2f, s->owner);
                        break;
                    case 6:
                        SoundEvents_PlayOnCharacter(D_803af484, 0x36, s->owner);
                        SoundEvents_PlayOnCharacter(D_803af484, 0x37, s->owner);
                        break;
                    }
                    return 1;
                }
                return 0;
            }
            if (chkB(s->pad)) {
                void *m;
                        if ((m = sda_m6d84) != 0) StartRadius__13WeaponReverbsFi(m, Character_GetWeaponSoundClass(s->owner));
            switch (Character_GetWeaponSoundClass(s->owner)) {
            case 1:
                SoundEvents_PlayOnCharacter(D_803af484, 0x23, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x24, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x25, s->owner);
                break;
            case 2:
                SoundEvents_PlayOnCharacter(D_803af484, 0x2b, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x2c, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x2d, s->owner);
                break;
            case 5:
                SoundEvents_PlayOnCharacter(D_803af484, 0x33, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x34, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x35, s->owner);
                break;
            case 6:
                SoundEvents_PlayOnCharacter(D_803af484, 0x3b, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x3c, s->owner);
                SoundEvents_PlayOnCharacter(D_803af484, 0x3d, s->owner);
                break;
            }
            if (f) {
                Character *t = s->owner;
                t->activity.data.flags.half.f1 = 1;
                t->activity.data.flags.half.f4 = 1;
                t->activity.data.flags.half.f11 = 1;
            }
            e = s->owner;
            if (e->weapon_kind == 3) Activities_StartSSSweepSequence(&e->activity.data.flags.byte.hi, sda2_m7cf8);
            else Activities_StartSSSweepAttack(&e->activity.data.flags.byte.hi, sda2_m7cf8);
            return 1;
            }
        }
    }
    return 0;
}
