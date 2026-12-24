/* 8014218c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_request_attack */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct C { char p[8]; f32 x8; char pc[0x28 - 0xc]; f32 x28; char p2c[8]; f32 x34; } C;
typedef struct Tb { char p[0xc]; C *arr[0x60]; } Tb;
typedef struct Ch { char p[0x138]; int x138; char p13c[0x188 - 0x13c]; Tb *skeleton; } Ch;
typedef struct Hb { u16 pad : 10; u16 b5 : 1; u16 r : 5; } Hb;
typedef struct D { char p[0x2a]; u16 h[15]; f32 x48[10]; f32 x70[10]; } D;
typedef struct A {
    char p[0x24]; Ch *x24; char p28[0x3c - 0x28];
    u8 c0 : 1; u8 c1 : 1; u8 c2 : 1; u8 c3 : 1; u8 c4 : 1; u8 c5 : 1; u8 c6 : 1; u8 c7 : 1;
    char p3d[0x74 - 0x3d];
    u8 d0 : 1; u8 d1 : 1; u8 d2 : 1; u8 d3 : 1; u8 d4 : 1; u8 d5 : 1; u8 d6 : 1; u8 d7 : 1;
    char p75[0xac - 0x75];
    int xac; f32 xb0; f32 xb4; char pb8[0xc8 - 0xb8]; u8 xc8;
} A;
typedef struct T {
    char p[0x28]; Ch *x28; Ch *x2c; A *x30; char p34[8]; void *x3c; char p40[4]; int x44;
    char p48[0x64 - 0x48];
    u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1;
    char p65[8]; u8 x6d; char p6e[0x79 - 0x6e];
    u8 e0 : 1; u8 e1 : 1; u8 e2 : 1; u8 e3 : 1; u8 e4 : 1; u8 e5 : 1; u8 e6 : 1; u8 e7 : 1;
    char p7a; u8 x7b;
} T;
void TargetModule_mark_attack_started(A *, int);
u8 attacker_in_front_of(Ch *, void *, f32);
void TargetModule_start_attack(A *, int, int);
D *AttackTable_get(Ch *);
void MeleeModule_set_state(T *, int);
static inline void play(T *t, int id, f32 rad) {
    A *a = t->x30;
    a->xac = id;
    a->xb4 = rad * rad;
    a->xb0 = a->x24->skeleton->arr[id]->x8;
    a->c3 = 1;
    a->xc8 = 1;
    a->d7 = 0;
    TargetModule_start_attack(t->x30, 5, 1);
}
void MeleeModule_request_attack(T *t) {
    A *a;
    int id;
    if (t->b5) t->b5 = 0;
    switch (t->x44) {
    case 0x10:
        TargetModule_mark_attack_started(t->x30, 1);
        if (!t->b0 || attacker_in_front_of(t->x2c, t->x3c, 0.0f)) id = 0x3a;
        else id = 0x49;
        play(t, id, t->x2c->skeleton->arr[id]->x34 + t->x2c->skeleton->arr[id]->x28);
        t->x6d = 0;
        break;
    case 0x11:
        play(t, 0x4b, 2.0f);
        MeleeModule_set_state(t, 3);
        break;
    case 0x12:
        play(t, 0x38, 5.0f);
        MeleeModule_set_state(t, 3);
        break;
    default: {
        u8 f = t->e3;
        D *d = AttackTable_get(t->x2c);
        int i;
        id = t->x7b + 0x31;
        a = t->x30;
        a->xac = id;
        if (f) a->xc8 = 2;
        else a->xc8 = 1;
        i = id - 0x31;
        {
            f32 rad = d->x48[i];
            f32 b0 = d->x70[i];
            a->xb4 = rad * rad;
            a->xb0 = b0;
        }
        a->c3 = 1;
        a->d7 = (unsigned int)d->h[i] >> 5;
        TargetModule_start_attack(t->x30, 5, 1);
        break;
    }
    }
    if (t->x28->x138 == 2) {
        t->b7 = 1;
        MeleeModule_set_state(t, 1);
    } else {
        MeleeModule_set_state(t, 9);
    }
}
