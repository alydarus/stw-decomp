/* 8014218c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_request_attack */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
/* a clip: offset and way of its root up to the hit (AnimMeta_parse 8003def8) */
typedef struct Clip { char p[8]; f32 length; char pc[0x28 - 0xc]; f32 offset_z; char p2c[8]; f32 travel_length; } Clip;
typedef struct Tb { char p[0xc]; Clip *anim_data[0x60]; } Tb;
typedef struct CombatManager { char p[0x138]; int battle_mode_b; } CombatManager;
typedef struct Ch { char p[0x188]; Tb *skeleton; } Ch;
typedef struct Hb { u16 pad : 10; u16 b5 : 1; u16 r : 5; } Hb;
typedef struct D { char p[0x2a]; u16 h[15]; f32 range[10]; f32 impact_time[10]; } D;    /* match/ai_character.h */
typedef struct A {
    char p[0x24]; Ch *owner; char p28[0x3c - 0x28];
    u8 c0 : 1; u8 c1 : 1; u8 c2 : 1; u8 c3 : 1; u8 c4 : 1; u8 c5 : 1; u8 c6 : 1; u8 c7 : 1;
    char p3d[0x74 - 0x3d];
    u8 d0 : 1; u8 d1 : 1; u8 d2 : 1; u8 d3 : 1; u8 d4 : 1; u8 d5 : 1; u8 d6 : 1; u8 d7 : 1;
    char p75[0xac - 0x75];
    int attack; f32 attack_impact_time; f32 attack_range_sq; char pb8[0xc8 - 0xb8]; u8 aim_mode;
} A;
typedef struct T {
    char p[0x28]; CombatManager *manager; Ch *host; A *navigator; char p34[8]; void *target; char p40[4]; int state;
    char p48[0x64 - 0x48];
    u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1;
    char p65[8]; u8 blocked; char p6e[0x79 - 0x6e];
    u8 e0 : 1; u8 e1 : 1; u8 e2 : 1; u8 e3 : 1; u8 e4 : 1; u8 e5 : 1; u8 e6 : 1; u8 e7 : 1;
    char p7a; u8 chosen_attack;
} T;
void TargetModule_mark_attack_started(A *, int);
u8 attacker_in_front_of(Ch *, void *, f32);
void TargetModule_start_attack(A *, int, int);
D *AttackTable_get(Ch *);
void MeleeModule_set_state(T *, int);
static inline void play(T *t, int id, f32 rad) {
    A *a = t->navigator;
    a->attack = id;
    a->attack_range_sq = rad * rad;
    a->attack_impact_time = a->owner->skeleton->anim_data[id]->length;
    a->c3 = 1;
    a->aim_mode = 1;
    a->d7 = 0;
    TargetModule_start_attack(t->navigator, 5, 1);
}
void MeleeModule_request_attack(T *t) {
    A *a;
    int id;
    if (t->b5) t->b5 = 0;
    switch (t->state) {
    case 0x10:
        TargetModule_mark_attack_started(t->navigator, 1);
        if (!t->b0 || attacker_in_front_of(t->host, t->target, 0.0f)) id = 0x3a;
        else id = 0x49;
        play(t, id, t->host->skeleton->anim_data[id]->travel_length + t->host->skeleton->anim_data[id]->offset_z);
        t->blocked = 0;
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
        D *d = AttackTable_get(t->host);
        int i;
        id = t->chosen_attack + 0x31;
        a = t->navigator;
        a->attack = id;
        if (f) a->aim_mode = 2;
        else a->aim_mode = 1;
        i = id - 0x31;
        {
            f32 rad = d->range[i];
            f32 b0 = d->impact_time[i];
            a->attack_range_sq = rad * rad;
            a->attack_impact_time = b0;
        }
        a->c3 = 1;
        a->d7 = (unsigned int)d->h[i] >> 5;
        TargetModule_start_attack(t->navigator, 5, 1);
        break;
    }
    }
    if (t->manager->battle_mode_b == 2) {
        t->b7 = 1;
        MeleeModule_set_state(t, 1);
    } else {
        MeleeModule_set_state(t, 9);
    }
}
