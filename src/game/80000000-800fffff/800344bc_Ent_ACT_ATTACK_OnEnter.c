/* OnEnter__14Ent_ACT_ATTACKFP15EntityInterface @ 800344bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: char_type, combat_mgr, flags352 (character_generated.h); named_target_uid (match/target_module.h);
   battle_mode_a, battle_mode_b (800e7c18 (combat manager +0x134 / +0x138)); navigator, steering (combat manager as in
   800e51bc). */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. vm73: slot +0x124 of that vtable. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct E { u32 x0; int x4; u8 x8; u8 x9; char pa[2]; u32 xc; u32 x10; } E;
typedef struct Q { E e[10]; u32 posted; u32 xcc; u32 xd0; s8 cur; u8 cnt; s8 start; } Q;
typedef struct G { char p0[8]; Character *x8; } G;
typedef struct TargetModule { char p0[0x24]; Character *owner; char *combat_mgr; u32 target; char p30[0x74 - 0x30]; Bits8 flags74; char p75[0x80 - 0x75]; int x80; int named_target_uid; char p88[0xa4 - 0x88]; int mode; } TargetModule;
typedef struct SteeringHelper { char p0[0x78]; int x78; } SteeringHelper;
typedef struct R { char p0[0x30]; int x30; } R;
typedef struct O { char p0[0x20]; Character *owner; void *x24; char p28[0x54 - 0x28]; int target; int kind; int x5c; u32 target_squad; char p64[4]; int battle_mode_a; int battle_mode_b; } O;
extern G D_80358f58;
extern char D_8035b330[];
extern Character *sda_m7708;
extern char D_802dfbd0[];
extern R *EntityManager_get_entity_mapped(char *, int);
extern void Debug_Printf(char *, ...);
extern void Debug_FlushPrint_stub(void);
extern void CombatManager_SetTarget(CombatManager *, int, int, int);
extern void CombatManager_SetTargetCrowd(CombatManager *, u32, int, int);
extern void SetBattleMode__20CombatManagerMethodsFii(CombatManager *, int, int);

static inline E *alloc(Q *q) {
    s8 c = q->start;
    s8 orig = c;
    do {
        E *e = &q->e[c];
        if (e->x8) {
            e->x8 = 0;
            e->x9 = 0;
            e->x10 = 0;
            e->xc = 0x800000;
            q->cnt++;
            q->start = c + 1;
            if (q->start == 10) q->start = 0;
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
        o->target = D_80358f58.x8->uid;
    }
    if (!ch) return;
    if (o->kind == 4) o->target_squad = EntityManager_get_entity_mapped(D_8035b330, o->target)->x30;
    if (o->owner->char_type == 0xe || o->owner->char_type == 0xf || o->owner->char_type == 0x4e || o->owner->char_type == 0x37) {
        if (o->kind == 1 && !o->x24) {
            o->kind = 2;
            o->target = sda_m7708->uid;
        } else if (o->kind == 2 && !o->x24) {
            o->target = sda_m7708->uid;
        }
    }
    p = ch->navigator;
    st = o->kind;
    if (p->target && p->mode != st) {
        Q *q = (Q *)(p->combat_mgr + 8);
        E *e;
        if (q->posted & 0x800000) {
            int i;
            for (i = 0; i < 10; i++) {
                E *f = &q->e[i];
                if (!f->x8 && f->xc == 0x800000) {
                    f->x8 = 1;
                    f->xc = 1;
                    f->x9 = 0;
                    q->cnt--;
                    break;
                }
            }
        }
        q->posted |= 0x800000;
        e = alloc(q);
        e->x0 = p->target;
        e->x4 = 2;
        e->x9 = 1;
    }
    p->mode = st;
    if (st != 2) p->x80 = 0;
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
        p2->x80 = 0;
    }
    SetBattleMode__20CombatManagerMethodsFii(ch, o->battle_mode_a, o->battle_mode_b);
    if (o->kind == 3) {
        TargetModule *p3 = ch->navigator;
        p3->flags74.b1 = 0;
        p3->flags74.b2 = 0;
    }
    switch (o->x5c) {
    case 0:
        ch->steering->x78 = 1;
        break;
    case 1:
        ch->steering->x78 = 1;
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
        ch->steering->x78 = 1;
        break;
    }
}
