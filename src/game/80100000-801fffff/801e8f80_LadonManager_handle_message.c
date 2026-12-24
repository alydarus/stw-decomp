/* 801e8f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonManager_handle_message; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act_ladon: the ActLadon that 801e93f8 runs; act_ride: the ActRideLadon (constructor 801ea118, 801ea19c, 801ea25c). */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the Ladon manager as in
   801e93f8. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct BF { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } BF;
typedef struct Ch { char p0[6]; u16 uid; char p8[0x31a - 8]; short hp; } Ch;
typedef struct W { char p0[0x20]; Ch *owner; char p24[0x68 - 0x24]; BF x68; char p69[3]; u32 x6c, x70; } W;
typedef struct It { char p0[6]; u16 uid; } It;
typedef struct O {
    char p0[0x28]; W *act_ladon; W *act_ride;
    char p30[4]; BF flags;
    char p35[0xb7c - 0x35]; u32 messageType;
    char pb80[0xba8 - 0xb80]; u32 messageArg;
} O;
extern char D_803d5988[], D_8035b330[];
extern int sda_m7708;
void fn_801ea054(W *, f32);
void ActRideLadon_set_action(W *, int, int);
void EffectSet_start_first(char *, Ch *, int);
It *EntityManager_get_entity_mapped(char *, u32);
void EntityManager_trigger(char *, u16, int);
void fn_801f7188(char *, int);
void EffectSet_start_volley(char *, Ch *, int, int);
void ActLadon_set_flag2(W *);
void ActRideLadon_stop_action(W *);
void EffectSet_stop_volley(char *);
void EffectSet_stop_first(char *);
void fn_8022748c(It *, int, int, u16, int);
static inline u8 Busy(O *o) {
    return o->flags.f || o->flags.d || o->flags.e;
}
void LadonManager_handle_message(O *o, u32 type, u32 arg) {
    if (o->flags.a) return;
    switch (type) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 7:
        o->messageArg = arg;
        o->messageType = type;
        o->flags.c = 1;
        break;
    case 4:
        if (!o->flags.f && !o->flags.d && !o->flags.e && o->act_ladon) fn_801ea054(o->act_ladon, (f32)arg);
        break;
    case 9:
        if (!o->flags.f && !o->flags.d && !o->flags.e && o->act_ride) ActRideLadon_set_action(o->act_ride, 0, 1);
        break;
    case 0xb:
        if (!o->flags.f && !o->flags.d && !o->flags.e && o->act_ride) EffectSet_start_first(D_803d5988, o->act_ride->owner, sda_m7708);
        break;
    case 0xa:
        if (!o->flags.f && !o->flags.d && !o->flags.e) {
            It *p = EntityManager_get_entity_mapped(D_8035b330, arg);
            if (p) EntityManager_trigger(D_8035b330, p->uid, 0);
        }
        break;
    case 0xc:
        if (!o->flags.f && !o->flags.d && !o->flags.e && o->act_ride) {
            fn_801f7188(D_803d5988, 1);
            EffectSet_start_volley(D_803d5988, o->act_ride->owner, sda_m7708, 5);
        }
        break;
    case 0x10:
        if (!o->flags.f && arg) {
            if (o->act_ladon) ActLadon_set_flag2(o->act_ladon);
            if (o->act_ride) ActRideLadon_stop_action(o->act_ride);
            EffectSet_stop_volley(D_803d5988);
            EffectSet_stop_first(D_803d5988);
            o->flags.d = 1;
        } else {
            o->flags.d = 0;
        }
    case 0xd:
        o->messageArg = 0;
        o->messageType = 0;
        o->flags.c = 1;
        if (o->act_ladon) ActLadon_set_flag2(o->act_ladon);
        if (o->act_ride) ActRideLadon_stop_action(o->act_ride);
        EffectSet_stop_volley(D_803d5988);
        EffectSet_stop_first(D_803d5988);
        break;
    case 0xe: {
        It *p = EntityManager_get_entity_mapped(D_8035b330, arg);
        if (p && o->act_ladon) fn_8022748c(p, o->act_ladon->owner->hp - 0x271, 1, o->act_ladon->owner->uid, 1);
        break;
    }
    case 0xf:
        if (o->act_ladon) o->act_ladon->x6c = arg;
        break;
    case 0x11:
        if (o->act_ladon) o->act_ladon->x68.d = arg != 0;
        break;
    case 0x12:
        if (o->act_ladon) o->act_ladon->x70 = arg;
        break;
    }
}
