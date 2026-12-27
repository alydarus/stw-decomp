/* Ent_SQUAD_ACT_ATTACK_ctor @ 801705dc  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
/* squad action entity: entity base (vtables 80314708 -> 80316cf0), then 80311d24 (kind at +0x18), 8032b2b8, own */
typedef struct SquadAct {
    const void *vtbl;
    s16 entity_target_id;
    s16 uid;
    s32 x8;
    s32 parent;
    s16 set_control_id;
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    u8 x13;
    u8 x14[4];
    s32 kind;
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1;
    u8 x1d[3];
    s32 squad_id;
    s32 manager;
    s8 unread_28;
    u8 x29[0x5c - 0x29];
    s32 target_id;
    s32 attack_kind;
    s32 x64;
    s32 unread_68;
    s32 unread_6c;
    s32 move_style;
} SquadAct;
extern char D_80314708[];
extern char D_80316CF0[];
extern char __vt__5Order[];
extern char D_8032B2B8[];
extern char __vt__20Ent_SQUAD_ACT_ATTACK[];
SquadAct *Ent_SQUAD_ACT_ATTACK_ctor(SquadAct *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->vtbl = D_80314708;
    arg0->vtbl = D_80316CF0;
    arg0->entity_target_id = 0;
    arg0->uid = 0;
    arg0->x8 = 0;
    arg0->parent = 0;
    arg0->set_control_id = 0;
    arg0->b0 = 1;
    arg0->b1 = 1;
    arg0->vtbl = __vt__5Order;
    arg0->kind = 0x25;
    arg0->c0 = 1;
    arg0->c2 = 0;
    arg0->vtbl = D_8032B2B8;
    arg0->unread_28 = 0;
    arg0->manager = 0;
    arg0->vtbl = __vt__20Ent_SQUAD_ACT_ATTACK;
    arg0->squad_id = arg1;
    arg0->target_id = arg3;
    arg0->attack_kind = arg2;
    arg0->move_style = arg4;
    arg0->unread_68 = 0;
    arg0->unread_6c = 0;
    return arg0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(SquadAct, Shared_Ent_SQUAD_ACT_ATTACK);
