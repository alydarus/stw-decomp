/* 801e8f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonManager_handle_message; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act_ladon: the ActLadon that 801e93f8 runs; act_ride: the ActRideLadon (constructor 801ea118, 801ea19c, 801ea25c). */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the Ladon manager as in
   801e93f8. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct W { char p0[0x20]; Character *owner; char p24[0x68 - 0x24]; Bits8 flags68; char p69[3]; u32 damage, unread_70; } W;
typedef struct It { char p0[6]; u16 uid; } It;
typedef struct O {
    char p0[0x28]; W *act_ladon; W *act_ride;
    char p30[4]; Bits8 flags;
    char p35[0xb7c - 0x35]; u32 messageType;
    char pb80[0xba8 - 0xb80]; u32 messageArg;
} O;
extern char D_803d5988[], D_8035b330[];
extern void *sda_m7708;
void ActLadon_on_message_4(W *, f32);
void ActRideLadon_set_action(W *, int, int);
void EffectSet_start_bomb(char *, Character *, void *);
It *EntityManager_get_entity_mapped(char *, u32);
void EntityManager_trigger(char *, int, void *);
void EffectSet_set_volley_sweep(char *, int);
void EffectSet_start_volley(char *, Character *, void *, int);
void ActLadon_set_flag2(W *);
void ActRideLadon_stop_action(W *);
void EffectSet_stop_volley(char *);
void EffectSet_stop_bomb(char *);
void Ent_HEALTH_MONITOR_init(It *, int, int, int, int);
static inline u8 Busy(O *o) {
    return o->flags.b5 || o->flags.b3 || o->flags.b4;
}
void LadonManager_handle_message(O *o, u32 type, u32 arg) {
    if (o->flags.b0) return;
    switch (type) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 7:
        o->messageArg = arg;
        o->messageType = type;
        o->flags.b2 = 1;
        break;
    case 4:
        if (!o->flags.b5 && !o->flags.b3 && !o->flags.b4 && o->act_ladon) ActLadon_on_message_4(o->act_ladon, (f32)arg);
        break;
    case 9:
        if (!o->flags.b5 && !o->flags.b3 && !o->flags.b4 && o->act_ride) ActRideLadon_set_action(o->act_ride, 0, 1);
        break;
    case 0xb:
        if (!o->flags.b5 && !o->flags.b3 && !o->flags.b4 && o->act_ride) EffectSet_start_bomb(D_803d5988, o->act_ride->owner, sda_m7708);
        break;
    case 0xa:
        if (!o->flags.b5 && !o->flags.b3 && !o->flags.b4) {
            It *p = EntityManager_get_entity_mapped(D_8035b330, arg);
            if (p) EntityManager_trigger(D_8035b330, p->uid, 0);
        }
        break;
    case 0xc:
        if (!o->flags.b5 && !o->flags.b3 && !o->flags.b4 && o->act_ride) {
            EffectSet_set_volley_sweep(D_803d5988, 1);
            EffectSet_start_volley(D_803d5988, o->act_ride->owner, sda_m7708, 5);
        }
        break;
    case 0x10:
        if (!o->flags.b5 && arg) {
            if (o->act_ladon) ActLadon_set_flag2(o->act_ladon);
            if (o->act_ride) ActRideLadon_stop_action(o->act_ride);
            EffectSet_stop_volley(D_803d5988);
            EffectSet_stop_bomb(D_803d5988);
            o->flags.b3 = 1;
        } else {
            o->flags.b3 = 0;
        }
    case 0xd:
        o->messageArg = 0;
        o->messageType = 0;
        o->flags.b2 = 1;
        if (o->act_ladon) ActLadon_set_flag2(o->act_ladon);
        if (o->act_ride) ActRideLadon_stop_action(o->act_ride);
        EffectSet_stop_volley(D_803d5988);
        EffectSet_stop_bomb(D_803d5988);
        break;
    case 0xe: {
        It *p = EntityManager_get_entity_mapped(D_8035b330, arg);
        if (p && o->act_ladon) Ent_HEALTH_MONITOR_init(p, o->act_ladon->owner->health.hp - 0x271, 1, o->act_ladon->owner->uid, 1);
        break;
    }
    case 0xf:
        if (o->act_ladon) o->act_ladon->damage = arg;
        break;
    case 0x11:
        if (o->act_ladon) o->act_ladon->flags68.b3 = arg != 0;
        break;
    case 0x12:
        if (o->act_ladon) o->act_ladon->unread_70 = arg;
        break;
    }
}
