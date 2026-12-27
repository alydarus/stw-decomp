/* 80207828 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_DeathZombie_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
/* what a fighter is doing now */
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Release() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
};
/* activities that must not be broken off */
static inline u8 IsBusy(int kind) {
    switch (kind) {
    case 0x24: case 0x37: case 0x38: case 0x39: case 0x3e: case 0x3f: case 0x40:
    case 0x43: case 0x44: case 0x45: case 0x46: case 0x48: case 0x49: case 0x4a:
    case 0x90: case 0x9d: case 0xa5: case 0xb8: case 0xbd: case 0xbe: case 0xbf: case 0xcd:
        return 1;
    }
    return 0;
}
/* functions of this file on the shared Character */
struct Fighter : Character {
    Character *LastAttacker() {
        if (last_attacker && last_attacker_uid != last_attacker->uid) last_attacker = 0;
        return last_attacker;
    }
    const V3 &Home() const { return (*(V3 *)&prev_pos); }
};
/* the steps of a knockdown */
static const int Fall = 0, Falling = 1, Landed = 2, Dead = 3, Lying = 4, Rising = 5, Finish = 6, Finished = 7;
/* a fighter lying on the ground, until it stands up again or is dead */
struct Knockdown {
    char p0[0x20];
    Character *fighter;
    char p24[0x54 - 0x24];
    Bits8 flags54;
    char p55[3];
    float time;
    char p5c;
    s8 state;
    char p5e[2];
    void *next;
};
extern float D_80360434[];
extern char D_8038f4f4[];
extern char D_803af484[];
extern Character *sda_m7708;
extern char *sda_m69c0;
extern "C" {
void Kill__9CharacterFP9Character(Character *, Character *);
void Character_FinishDeath(Character *);
void Tactics_NotifyAttackersTargetGone(char *);
void PathSlots_Release(char *, PathBody *);
void SetActive__4PathFb(PathBody *, int);
void CombatManager_StopModules(void *);
void Squad_RemoveCharacter(void *, Character *);
int Character_SpawnGibs(Character *);
void SoundEvents_PlayOnCharacter(char *, int, Character *);
int CharactersVaporised_Start(char *, int, f32, Character *);
void Order_Death_Think(Knockdown *);
void Character_Gib(Character *, Character *);
void Character_Revive(Character *);
void Activities_StartLyingMarker(ActivityData *);
void Activities_StartGetUp(ActivityData *);
void Character_SetOrder(Character *, void *, u8);
void CharacterOrder_Finish(Knockdown *);
void Activities_StartFrameWait(ActivityData *, int);
void Activities_StartImpactInAirAt(ActivityData *, const V3 *);
void Activities_StartDeathStandingFrom(ActivityData *, void *, const int *);
void Order_DeathZombie_GetUp(Knockdown *);
void Think__17Order_DeathZombieFv(Knockdown *k);
}
/* forgets the fighter's combo that was running */
static inline void StopCombo(Character *f) {
    PathSlots_Release(D_8038f4f4, &f->path);
    f->path.has_goal = 0;
    f->path.last_point = 0;
    SetActive__4PathFb(&f->path, 0);
    f->path.flags76.b3 = 0;
    f->path.flags76.b6 = 0;
    f->path.flags76.b5 = 1;
    f->path.flags77.b0 = 0;
    f->path.flags76.b7 = 1;
    f->path.flags77.b1 = 0;
    f->path.target = 0;
}
static inline void LeaveSquad(Character *f) {
    if (((void *)f->crowd) && f != sda_m7708) Squad_RemoveCharacter(((void *)f->crowd), f);
}
/* starts what comes after the knockdown */
static inline void StartNext(Knockdown *k) {
    if (k->next) {
        Character_SetOrder(k->fighter, k->next, 1);
        k->next = 0;
    } else {
        CharacterOrder_Finish(k);
    }
}
void Think__17Order_DeathZombieFv(Knockdown *k) {
    Character *f;
    s8 state = k->state;
    if (state != Dead) {
        f = k->fighter;
        if (f->flags236.b0 || f->flags239.b6 || k->flags54.b5) {
            if (state == Rising && f->activity.data.id != 0x4a && !k->flags54.b5) f->flags233.b3 = 0;
            k->state = Dead;
            k->fighter->health.hp = 0;
            k->fighter->flags23a.b0 = 0;
            Kill__9CharacterFP9Character(k->fighter, ((Fighter *)k->fighter)->LastAttacker());
            if (k->flags54.b5) Character_FinishDeath(k->fighter);
            Tactics_NotifyAttackersTargetGone((char *)&k->fighter->health);
            StopCombo(k->fighter);
            if (((void *)k->fighter->combat_mgr)) CombatManager_StopModules(((void *)k->fighter->combat_mgr));
            LeaveSquad(k->fighter);
            k->flags54.b0 = 0;
            k->flags54.b1 = 1;
            k->fighter->corpse_time = 0.0f;
            if (k->flags54.b5 && !k->flags54.b6) {
                if (k->fighter->char_type != 0x34) {
                    Character_SpawnGibs(k->fighter);
                } else {
                    SoundEvents_PlayOnCharacter(D_803af484, 0x8d, k->fighter);
                    CharactersVaporised_Start(sda_m69c0 + 0xd4, 0, 1.0f, k->fighter);
                }
                k->flags54.b6 = 1;
            }
            Order_Death_Think(k);
            return;
        }
    } else {
        Order_Death_Think(k);
        f = k->fighter;
        if (f->flags233.b3 && ((void *)f->order_cur) && !k->flags54.b6) Character_Gib(f, 0);
        return;
    }
    if (f->flags23a.b6) {
        k->time = 5.0f;
        return;
    }
    if (state >= Lying && f->health.hp <= 0) {
        k->state = Fall;
        f = k->fighter;
        if (!IsBusy(f->activity.data.id)) {
            if (f->flags234.b0) {
                ((ActivityDataFns &)f->activity.data).Release();
                Activities_StartImpactInAirAt(&k->fighter->activity.data, &((const Fighter *)k->fighter)->Home());
            } else {
                ((ActivityDataFns &)f->activity.data).Release();
                Activities_StartDeathStandingFrom(&k->fighter->activity.data, 0, 0);
            }
        }
    }
    f = k->fighter;
    if (f->flags233.b3) {
        k->state = Lying;
        k->fighter->flags236.b2 = 0;
    } else if (f->flags234.b0) {
        k->state = Fall;
    }
    switch (k->state) {
    case Fall:
        k->time = 0.0f;
        k->state = Falling;
    case Falling:
        k->time += D_80360434[1];
        if (k->fighter->flags234.b0) break;
        k->state = Landed;
        Character_Revive(k->fighter);
        k->fighter->flags234.b1 = 1;
    case Landed:
        k->fighter->flags236.b2 = 0;
        if (k->fighter->activity.data.id != 0xcd && !IsBusy(k->fighter->activity.data.id)) {
            k->state = Finish;
            break;
        }
    case Lying:
        k->time += D_80360434[1];
        f = k->fighter;
        if (f->flags233.b3 || f->activity.data.id == 0xcd || k->time > 8.0f) {
            ((ActivityDataFns &)f->activity.data).Release();
            Activities_StartLyingMarker(&k->fighter->activity.data);
            k->state = Rising;
            k->fighter->flags233.b3 = 0;
            if (k->time > 3.0f) k->time = 3.0f;
            else k->time = 0.0f;
        } else if (!IsBusy(f->activity.data.id)) {
            k->state = Finish;
        }
        break;
    case Dead:
        break;
    case Rising:
        k->time += D_80360434[1];
        f = k->fighter;
        if (f->activity.data.id != 0x4a) {
            Order_DeathZombie_GetUp(k);
            break;
        }
        if (k->time > 5.0f) {
            ((ActivityDataFns &)f->activity.data).Release();
            Activities_StartGetUp(&k->fighter->activity.data);
            k->state = Finish;
        }
        break;
    case Finish:
    case Finished: {
        f = k->fighter;
        ActivityData *a = &f->activity.data;
        if (a->id != 0x49) {
            f->flags23a.b1 = 0;
            StartNext(k);
            k->state = Finished;
        } else if (a->flags.half.f2 || a->flags.half.f1) {
            Activities_StartFrameWait(a, -1);
            k->fighter->flags234.b1 = 0;
            k->fighter->flags23a.b1 = 0;
            StartNext(k);
            k->state = Finished;
        }
        break;
    }
    }
}
