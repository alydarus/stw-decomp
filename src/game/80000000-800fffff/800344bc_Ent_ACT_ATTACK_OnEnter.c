/* OnEnter__14Ent_ACT_ATTACKFP15EntityInterface @ 800344bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: char_type, combat_mgr, flags352 (character_generated.h); named_target_uid (match/target_module.h);
   battle_mode_a, battle_mode_b (800e7c18 (combat manager +0x134 / +0x138)); navigator, steering (combat manager as in
   800e51bc). */
/* always_zero: only the constructors write it; move_style: 80269acc; move_mode: 80135100; ring: match/message_ring.h. */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. vm73: slot +0x124 of that vtable. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct G { char p0[8]; Character *characters; } G;
typedef struct TargetModule { char p0[0x24]; Character *owner; CombatManager *combat_mgr; Character *target; char p30[0x74 - 0x30]; Bits8 flags74; char p75[0x80 - 0x75]; void *named_target; int named_target_uid; char p88[0xa4 - 0x88]; int mode; } TargetModule;
typedef struct SteeringHelper { char p0[0x78]; int move_mode; } SteeringHelper;
typedef struct SquadManager { char p0[0x30]; int squad; } SquadManager;    /* match/ent_classes.h */
typedef struct O { char p0[0x20]; Character *owner; void *always_zero; char p28[0x54 - 0x28]; int target; int kind; int move_style; u32 target_squad; char p64[4]; int battle_mode_a; int battle_mode_b; } O;
extern G D_80358f58;
extern char D_8035b330[];
extern Character *sda_m7708;
extern char D_802dfbd0[];
extern SquadManager *EntityManager_get_entity_mapped(char *, int);
extern void Debug_Printf(char *, ...);
extern void Debug_FlushPrint_stub(void);
extern void CombatManager_SetTarget(CombatManager *, int, int, int);
extern void CombatManager_SetTargetCrowd(CombatManager *, u32, int, int);
extern void SetBattleMode__20CombatManagerMethodsFii(CombatManager *, int, int);

static inline MsgSlot *alloc(MsgRing *q) {
    s8 c = q->write;
    s8 orig = c;
    do {
        MsgSlot *e = &q->slot[c];
        if (e->is_free) {
            e->is_free = 0;
            e->flag = 0;
            e->listeners = 0;
            e->type = 0x800000;
            q->live++;
            q->write = c + 1;
            if (q->write == 10) q->write = 0;
            return e;
        }
        if (++c == 10) c = 0;
    } while (c != orig);
    Debug_Printf(&D_802dfbd0[0x198]);    /* "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Faile..." */
    Debug_FlushPrint_stub();
    return 0;
}

void OnEnter__14Ent_ACT_ATTACKFP15EntityInterface(O *o) {
    int st;
    TargetModule *p;
    CombatManager *ch;
    ch = o->owner->combat_mgr;
    if (o->kind == 0) {
        o->kind = 3;
        o->target = D_80358f58.characters->uid;
    }
    if (!ch) return;
    if (o->kind == 4) o->target_squad = EntityManager_get_entity_mapped(D_8035b330, o->target)->squad;
    if (o->owner->char_type == 0xe || o->owner->char_type == 0xf || o->owner->char_type == 0x4e || o->owner->char_type == 0x37) {
        if (o->kind == 1 && !o->always_zero) {
            o->kind = 2;
            o->target = sda_m7708->uid;
        } else if (o->kind == 2 && !o->always_zero) {
            o->target = sda_m7708->uid;
        }
    }
    p = ch->navigator;
    st = o->kind;
    if (p->target && p->mode != st) {
        MsgRing *q = &p->combat_mgr->ring;
        MsgSlot *e;
        if (q->posted_types & 0x800000) {
            int i;
            for (i = 0; i < 10; i++) {
                MsgSlot *f = &q->slot[i];
                if (!f->is_free && f->type == 0x800000) {
                    f->is_free = 1;
                    f->type = 1;
                    f->flag = 0;
                    q->live--;
                    break;
                }
            }
        }
        q->posted_types |= 0x800000;
        e = alloc(q);
        e->arg.sender = p->target;
        e->arg2.kind = 2;
        e->flag = 1;
    }
    p->mode = st;
    if (st != 2) p->named_target = 0;
    if (st == 0 || st == 3) p->owner->health.flags42.b4 = 0;
    else p->owner->health.flags42.b4 = 1;
    if (o->kind != 2) {
        if (o->kind != 4) {
            CombatManager_SetTarget(ch, o->target, 0, 1);
        } else if (o->target_squad) {
            CombatManager_SetTargetCrowd(ch, o->target_squad, 0, 1);
        }
    } else {
        TargetModule *p2 = ch->navigator;
        p2->named_target_uid = o->target;
        p2->named_target = 0;
    }
    SetBattleMode__20CombatManagerMethodsFii(ch, o->battle_mode_a, o->battle_mode_b);
    if (o->kind == 3) {
        TargetModule *p3 = ch->navigator;
        p3->flags74.b1 = 0;
        p3->flags74.b2 = 0;
    }
    switch (o->move_style) {
    case 0:
        ch->steering->move_mode = 1;
        break;
    case 1:
        ch->steering->move_mode = 1;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        break;
    default:
        ch->steering->move_mode = 1;
        break;
    }
}
