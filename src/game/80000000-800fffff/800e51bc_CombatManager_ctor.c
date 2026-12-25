/* 800e51bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_ctor */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { u8 is_free, flag, xa; char p3; int type; char p8[0xc]; } E;    /* message slot from +0x8 on, shared/combat_manager.h */
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BF;
typedef struct {
    u8 active; char p1[7]; char x8[8];
    E e[10];
    u8 xd8; char pd9[3]; u8 cursor, live, write; char pdf;
    int modules[7];
    int owner; char p100[4]; int navigator; int steering; int ranged_helper; int power_task; BF flags114; char p115[7]; int melee_flag; char p120[4]; f32 time_in_flag; BF flags128; char p129[3]; int script_override; u8 friendly_attacks; char p131[3]; int battle_mode_a; int battle_mode_b;
} O;
extern char MsgSlot_ctor[];
void __construct_array(void *, void *, void *, int, int);
static inline O *init(O *o, int z) {
    s8 i;
    int k;
    o->active = 0;
    __construct_array(o->x8, MsgSlot_ctor, 0, 20, 10);
    o->cursor = 0;
    o->live = 0;
    o->write = 0;
    for (i = z; i < 10; i++) { o->e[i].type = 1; o->e[i].is_free = 1; o->e[i].flag = 0; o->e[i].xa = 0; }
    o->ranged_helper = 0;
    o->power_task = 0;
    o->flags114.b0 = 0;
    o->time_in_flag = 0.0f;
    o->flags128.b1 = 0;
    o->flags128.b5 = 0;
    o->flags128.b6 = 0;
    o->script_override = 0;
    o->friendly_attacks = 0;
    o->battle_mode_a = 0;
    o->battle_mode_b = 0;
    for (k = 0; k < 7; k++) o->modules[k] = 0;
    o->navigator = 0;
    o->steering = 0;
    o->owner = 0;
    o->melee_flag = 0;
    o->flags128.b0 = 1;
    return o;
}
O *CombatManager_ctor(O *o) { return init(o, 0); }
