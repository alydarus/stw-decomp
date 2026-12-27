/* 8022dbd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HURT_ToggleCharacter */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    V(0); V(1); V(2); V(3); V(4); V(5); V(6); V(7); V(8); V(9); V10(1); V10(2); V10(3); V(40); V(41); V(42); V(43); virtual bool fb8();
};
struct O { char p0[0x44]; int damage; char p48[4]; int kind; char p50[0xc]; int slot_count; Character *slot[20]; float timer[20]; };
extern char D_803c8678[];
extern "C" {
void Light__5BurnsFP9CharactersfPv(void *, Character *, int, float, void *);
void Burns_StartGassed(void *, Character *, int, float, int);
void Character_ApplyDamage(Character *, int, void *, int);
void Burns_Restart(void *, Character *);
void Character_RumbleShort(Character *);
void Character_Gib(Character *, Character *);
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Activities_StartFallLoop(Bits8 *);
void Activities_StartDeathStandingFrom(Bits8 *, Character *, const int *);
}
static inline void setb(Bits8 *b) {
    b[0].b1 = 1;
    b[0].b4 = 1;
    b[1].b3 = 1;
}
extern "C" void Ent_HURT_ToggleCharacter(O *o, Character *k) {
    u8 found = 0;
    unsigned idx = 20;
    unsigned j;
    Character *x;
    for (j = 0; j < 20; j++) {
        if (o->slot[j] == k) {
            idx = j;
            found = 1;
        } else if (!o->slot[j] && idx == 20) {
            idx = j;
        }
    }
    if (found) {
        o->slot[idx] = 0;
        o->slot_count--;
        return;
    }
    /* ORIGINAL FAULT: with 20 characters inside, idx is still 20: the 21st is written behind both arrays. */
    o->slot[idx] = k;
    o->timer[idx] = 0.0f;
    o->slot_count++;
    if (o->kind == 1) Light__5BurnsFP9CharactersfPv(D_803c8678, o->slot[idx], 0, 6.0f, 0);
    if (o->kind == 2) Burns_StartGassed(D_803c8678, o->slot[idx], 0, 6.0f, 0);
    x = o->slot[idx];
    switch (o->kind) {
    case 0:
    case 1:
        Character_ApplyDamage(x, o->damage, 0, 1);
        Burns_Restart(D_803c8678, o->slot[idx]);
        break;
    case 2:
        Character_ApplyDamage(x, o->damage, 0, 1);
        Burns_Restart(D_803c8678, o->slot[idx]);
        break;
    }
    if (((CharacterCalls *)x)->fb8()) Character_RumbleShort(x);
    if (x->health.hp <= 0) {
        if (x->char_type == 0x15) {
            Character_Gib(x, 0);
        } else {
            Bits8 *b;
            SoundSystem_PlayCharacterSound(x, 0x11, -1);
            b = &x->activity.data.flags.byte.hi;
            setb(b);
            if (x->flags234.b0) Activities_StartFallLoop(b);
            else Activities_StartDeathStandingFrom(b, x, 0);
        }
    }
    if (o->slot[idx]->flags233.b1) {
        o->slot[idx] = 0;
        o->slot_count--;
    }
}
