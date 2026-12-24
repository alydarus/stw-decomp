/* 80207828 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80207828 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 { float x, y, z; };
/* what a fighter is doing now */
struct Activity {
    Bits x0;
    Bits x1;
    char p2[6];
    int kind;
    /* lets the next activity start at once */
    void Release() {
        x0.b1 = 1;
        x0.b4 = 1;
        x1.b3 = 1;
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
struct Attacker { char p0[6]; u16 serial; };
struct Combo {
    char p0[0x76];
    Bits x76;
    Bits x77;
    char p78[0x90 - 0x78];
    int x90;
    char p94[0xaa - 0x94];
    u8 length;
    u8 step;
    char pac[0xd0 - 0xac];
};
struct Fighter {
    char p0[0x58];
    Vec3 home;
    char p64[0xc4 - 0x64];
    int type;
    char pc8[0x22c - 0xc8];
    float x22c;
    char p230[0x233 - 0x230];
    Bits flags233;
    Bits flags234;
    char p235;
    Bits flags236;
    char p237[0x239 - 0x237];
    Bits flags239;
    Bits flags23a;
    char p23b[0x24c - 0x23b];
    Activity activity;
    char p258[0x310 - 0x258];
    char target[0x31a - 0x310];
    short health;
    char p31c[0x450 - 0x31c];
    Combo combo;
    void *squad;
    char p524[0x53c - 0x524];
    void *grabbed;
    char p540[0x548 - 0x540];
    void *brain;
    char p54c[0x5e4 - 0x54c];
    Attacker *attacker;
    u32 attackerSerial;
    /* who hit last, or 0 when that one is gone */
    Attacker *LastAttacker() {
        if (attacker && attackerSerial != attacker->serial) attacker = 0;
        return attacker;
    }
    const Vec3 &Home() const { return home; }
};
/* the steps of a knockdown */
static const int Fall = 0, Falling = 1, Landed = 2, Dead = 3, Lying = 4, Rising = 5, Finish = 6, Finished = 7;
/* a fighter lying on the ground, until it stands up again or is dead */
struct Knockdown {
    char p0[0x20];
    Fighter *fighter;
    char p24[0x54 - 0x24];
    Bits x54;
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
extern Fighter *sda_m7708;
extern char *sda_m69c0;
extern "C" {
void Kill__9CharacterFP9Character(Fighter *, Attacker *);
void fn_80046ad0(Fighter *);
void Tactics_PostNote800000(char *);
void PathSlots_Release(char *, Combo *);
void SetActive__4PathFb(Combo *, int);
void CombatManager_StopModules(void *);
void fn_801465ec(void *, Fighter *);
int Character_SpawnGibs(Fighter *);
void fn_80204340(char *, int, Fighter *);
int fn_8027ff3c(char *, int, f32, Fighter *);
void fn_80206254(Knockdown *);
void Character_Gib(Fighter *, Fighter *);
void Character_Revive(Fighter *);
void fn_800215c0(Activity *);
void Activities_StartGetUp(Activity *);
void Character_SetOrder(Fighter *, void *, u8);
void fn_8002ebcc(Knockdown *);
void fn_8001e79c(Activity *, int);
void fn_80020ddc(Activity *, const Vec3 *);
void Activities_StartDeathStanding_v1(Activity *, int, int);
void fn_802080b4(Knockdown *);
void fn_80207828(Knockdown *k);
}
/* forgets the fighter's combo that was running */
static inline void StopCombo(Fighter *f) {
    PathSlots_Release(D_8038f4f4, &f->combo);
    f->combo.step = 0;
    f->combo.length = 0;
    SetActive__4PathFb(&f->combo, 0);
    f->combo.x76.b3 = 0;
    f->combo.x76.b6 = 0;
    f->combo.x76.b5 = 1;
    f->combo.x77.b0 = 0;
    f->combo.x76.b7 = 1;
    f->combo.x77.b1 = 0;
    f->combo.x90 = 0;
}
static inline void LeaveSquad(Fighter *f) {
    if (f->squad && f != sda_m7708) fn_801465ec(f->squad, f);
}
/* starts what comes after the knockdown */
static inline void StartNext(Knockdown *k) {
    if (k->next) {
        Character_SetOrder(k->fighter, k->next, 1);
        k->next = 0;
    } else {
        fn_8002ebcc(k);
    }
}
void fn_80207828(Knockdown *k) {
    Fighter *f;
    s8 state = k->state;
    if (state != Dead) {
        f = k->fighter;
        if (f->flags236.b0 || f->flags239.b6 || k->x54.b5) {
            if (state == Rising && f->activity.kind != 0x4a && !k->x54.b5) f->flags233.b3 = 0;
            k->state = Dead;
            k->fighter->health = 0;
            k->fighter->flags23a.b0 = 0;
            Kill__9CharacterFP9Character(k->fighter, k->fighter->LastAttacker());
            if (k->x54.b5) fn_80046ad0(k->fighter);
            Tactics_PostNote800000(k->fighter->target);
            StopCombo(k->fighter);
            if (k->fighter->brain) CombatManager_StopModules(k->fighter->brain);
            LeaveSquad(k->fighter);
            k->x54.b0 = 0;
            k->x54.b1 = 1;
            k->fighter->x22c = 0.0f;
            if (k->x54.b5 && !k->x54.b6) {
                if (k->fighter->type != 0x34) {
                    Character_SpawnGibs(k->fighter);
                } else {
                    fn_80204340(D_803af484, 0x8d, k->fighter);
                    fn_8027ff3c(sda_m69c0 + 0xd4, 0, 1.0f, k->fighter);
                }
                k->x54.b6 = 1;
            }
            fn_80206254(k);
            return;
        }
    } else {
        fn_80206254(k);
        f = k->fighter;
        if (f->flags233.b3 && f->grabbed && !k->x54.b6) Character_Gib(f, 0);
        return;
    }
    if (f->flags23a.b6) {
        k->time = 5.0f;
        return;
    }
    if (state >= Lying && f->health <= 0) {
        k->state = Fall;
        f = k->fighter;
        if (!IsBusy(f->activity.kind)) {
            if (f->flags234.b0) {
                f->activity.Release();
                fn_80020ddc(&k->fighter->activity, &k->fighter->Home());
            } else {
                f->activity.Release();
                Activities_StartDeathStanding_v1(&k->fighter->activity, 0, 0);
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
        if (k->fighter->activity.kind != 0xcd && !IsBusy(k->fighter->activity.kind)) {
            k->state = Finish;
            break;
        }
    case Lying:
        k->time += D_80360434[1];
        f = k->fighter;
        if (f->flags233.b3 || f->activity.kind == 0xcd || k->time > 8.0f) {
            f->activity.Release();
            fn_800215c0(&k->fighter->activity);
            k->state = Rising;
            k->fighter->flags233.b3 = 0;
            if (k->time > 3.0f) k->time = 3.0f;
            else k->time = 0.0f;
        } else if (!IsBusy(f->activity.kind)) {
            k->state = Finish;
        }
        break;
    case Dead:
        break;
    case Rising:
        k->time += D_80360434[1];
        f = k->fighter;
        if (f->activity.kind != 0x4a) {
            fn_802080b4(k);
            break;
        }
        if (k->time > 5.0f) {
            f->activity.Release();
            Activities_StartGetUp(&k->fighter->activity);
            k->state = Finish;
        }
        break;
    case Finish:
    case Finished: {
        f = k->fighter;
        Activity *a = &f->activity;
        if (a->kind != 0x49) {
            f->flags23a.b1 = 0;
            StartNext(k);
            k->state = Finished;
        } else if (a->x0.b2 || a->x0.b1) {
            fn_8001e79c(a, -1);
            k->fighter->flags234.b1 = 0;
            k->fighter->flags23a.b1 = 0;
            StartNext(k);
            k->state = Finished;
        }
        break;
    }
    }
}
