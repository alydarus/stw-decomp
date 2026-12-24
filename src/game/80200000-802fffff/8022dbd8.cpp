/* 8022dbd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022dbd8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct B { u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1; };
struct X {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V10(1) V10(2) V10(3) V(40) V(41) V(42) V(43) virtual bool fb8();
    char p4[0xc4 - 4]; int char_type; char pc8[0x233 - 0xc8]; B flags233; B flags234; char p235[0x24c - 0x235]; B activity_flags; B x24d; char p24e[0x31a - 0x24e]; short hp;
};
struct O { char p0[0x44]; int x44; char p48[4]; int x4c; char p50[0xc]; int x5c; X *x60[20]; float xb0[20]; };
extern char D_803c8678[];
extern "C" {
void Light__5BurnsFP9Charactersfi(void *, X *, int, float, int);
void Burns_StartGassed(void *, X *, int, float, int);
void Character_ApplyDamage(X *, int, int, int);
void Burns_Restart(void *, X *);
void Character_RumbleShort(X *);
void Character_Gib(X *, X *);
void fn_8015e46c(X *, int, int);
void Activities_StartFallLoop(B *);
void Activities_StartDeathStanding_v1(B *, X *, int);
}
static inline void setb(B *b) {
    b[0].b6 = 1;
    b[0].b3 = 1;
    b[1].b4 = 1;
}
extern "C" void fn_8022dbd8(O *o, X *k) {
    u8 found = 0;
    unsigned idx = 20;
    unsigned j;
    X *x;
    for (j = 0; j < 20; j++) {
        if (o->x60[j] == k) {
            idx = j;
            found = 1;
        } else if (!o->x60[j] && idx == 20) {
            idx = j;
        }
    }
    if (found) {
        o->x60[idx] = 0;
        o->x5c--;
        return;
    }
    o->x60[idx] = k;
    o->xb0[idx] = 0.0f;
    o->x5c++;
    if (o->x4c == 1) Light__5BurnsFP9Charactersfi(D_803c8678, o->x60[idx], 0, 6.0f, 0);
    if (o->x4c == 2) Burns_StartGassed(D_803c8678, o->x60[idx], 0, 6.0f, 0);
    x = o->x60[idx];
    switch (o->x4c) {
    case 0:
    case 1:
        Character_ApplyDamage(x, o->x44, 0, 1);
        Burns_Restart(D_803c8678, o->x60[idx]);
        break;
    case 2:
        Character_ApplyDamage(x, o->x44, 0, 1);
        Burns_Restart(D_803c8678, o->x60[idx]);
        break;
    }
    if (x->fb8()) Character_RumbleShort(x);
    if (x->hp <= 0) {
        if (x->char_type == 0x15) {
            Character_Gib(x, 0);
        } else {
            B *b;
            fn_8015e46c(x, 0x11, -1);
            b = &x->activity_flags;
            setb(b);
            if (x->flags234.b7) Activities_StartFallLoop(b);
            else Activities_StartDeathStanding_v1(b, x, 0);
        }
    }
    if (o->x60[idx]->flags233.b6) {
        o->x60[idx] = 0;
        o->x5c--;
    }
}
