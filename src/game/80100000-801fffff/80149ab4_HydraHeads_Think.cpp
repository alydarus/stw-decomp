/* 80149ab4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_Think__FP1O */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;
/* only the virtual functions of an entity; its members are in the shared header */
struct EntityCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual bool busy();
};
struct Y { char p[0x20]; Character *x20; };
struct O {
    char p0[0x20]; Bits8 x20; char p21[0x28 - 0x21]; unsigned int x28; f32 x2c, x30; char p34[4]; unsigned int x38; char p3c[0x20e - 0x3c];
    u8 x20e; char p20f[2]; u8 x211; char p212[0x2e3 - 0x212]; u8 x2e3; char p2e4[0x2ec - 0x2e4]; Character *x2ec[8];
    Y *x30c[16]; void *x34c; Character *x350;
};
struct R { int x; };
extern R sda_m6630;
extern Character *sda_m7708;
extern f32 D_80360434[3];
extern char D_8035b330[];
extern char D_802fbc98[];
extern "C" u8 Entity_parent_allows(O *);
extern "C" void HydraHeads_UpdateAttackSlots(O *);
extern "C" void HydraHeads_UpdateRailcam(O *);
extern "C" void fn_8014a9ec(O *, int);
extern "C" void HydraHeads_SetAllFlailing(O *);
extern "C" void HydraHeads_SendAllDown(O *, int);
extern "C" u8 HydraHeads_NoneAttackingOrStraining(O *);
extern "C" void fn_8014a830(O *);
extern "C" u8 fn_8014a8a4(O *);
extern "C" Entity *EntityManager_find_by_name(void *, char *, int);
extern "C" void EntityManager_trigger(void *, int, O *);
extern "C" void Ent_ACT_HYDRA_HEAD_raise(void *);
extern "C" u8 Ent_ACT_HYDRA_HEAD_can_act(void *);
extern "C" void HydraHeadEntity_start_breath_attack(void *);
extern "C" u8 HydraHeads_TryMotherHeadAttack(O *);
extern "C" u8 HydraHeads_IsMotherHeadBelow15(O *);
extern "C" u8 HydraHeads_IsMotherHeadBelow30(O *);
extern "C" void HydraHeads_TryHeadAttack(O *);
extern "C" void HydraHeads_MoveHeads(O *);
extern "C" s8 HydraHeads_PickAimTarget(O *);
extern "C" f32 Rng_float(R *);
void HydraHeads_Think(O *o) {
    if (!Entity_parent_allows(o)) return;
    HydraHeads_UpdateAttackSlots(o);
    HydraHeads_UpdateRailcam(o);
    switch (o->x38) {
    case 1:
        return;
    case 0:
        fn_8014a9ec(o, 0);
        break;
    case 3:
        HydraHeads_SetAllFlailing(o);
        break;
    case 0xd:
        HydraHeads_SendAllDown(o, 0);
        break;
    case 6:
        if (HydraHeads_NoneAttackingOrStraining(o)) {
            fn_8014a830(o);
            o->x38 = 7;
        }
        break;
    case 7:
        fn_8014a830(o);
        if (fn_8014a8a4(o)) {
            HydraHeads_SendAllDown(o, 0);
            o->x38 = 8;
            o->x30 = 0.0f;
        }
        break;
    case 8:
        o->x30 += D_80360434[1];
        if (o->x30 > 1.5f) {
            Entity *p = EntityManager_find_by_name(D_8035b330, D_802fbc98 + 0x327, 1);
            if (p && !((EntityCalls *)p)->busy()) EntityManager_trigger(D_8035b330, p->uid, o);
            o->x38 = 9;
            Ent_ACT_HYDRA_HEAD_raise(o->x34c);
        }
        break;
    case 9:
        if (o->x350->activity.data.flags.half.f2) o->x38 = 0xa;
        break;
    case 0xb:
        if (!HydraHeads_NoneAttackingOrStraining(o)) break;
        o->x30 = 0.0f;
        o->x38 = 0xc;
    case 0xc:
        fn_8014a830(o);
        o->x30 += D_80360434[1];
        if (fn_8014a8a4(o) || o->x30 > 1.0f) {
            HydraHeads_SendAllDown(o, 0);
            o->x38 = 0xa;
        }
        break;
    case 0xa:
        HydraHeads_SendAllDown(o, 0);
        if (Ent_ACT_HYDRA_HEAD_can_act(o->x34c)) {
            u8 n = o->x20e;
            u8 ok = 1;
            u8 i;
            for (i = 0; i < n; i++) {
                Character *q = o->x30c[i]->x20;
                if (q->activity.data.id == 0x94 && q->anim.clip_id != 0xe6) ok = 0;
            }
            if (ok) {
                HydraHeadEntity_start_breath_attack(o->x34c);
                o->x38 = 0xd;
                o->x20.b1 = 1;
            }
        }
        break;
    case 0xe:
        if (!HydraHeads_NoneAttackingOrStraining(o)) break;
        o->x30 = 0.0f;
        o->x38 = 0xf;
    case 0xf:
        fn_8014a830(o);
        o->x30 += D_80360434[1];
        if (fn_8014a8a4(o) || o->x30 > 1.0f) {
            HydraHeads_SendAllDown(o, 0);
            o->x38 = 0x10;
        }
        break;
    case 0x10:
        if (HydraHeads_TryMotherHeadAttack(o)) o->x38 = 2;
        break;
    case 2:
        if (o->x2e3 && HydraHeads_IsMotherHeadBelow15(o)) {
            o->x2c = 0.0f;
            if (!o->x20.b1 && Rng_float(&sda_m6630) < 0.25f) {
                o->x38 = 0xb;
                break;
            }
            o->x38 = 0xe;
            break;
        }
        if (o->x2e3 && HydraHeads_IsMotherHeadBelow30(o) && o->x28 > 3) {
            o->x2c = 0.0f;
            o->x38 = 0xb;
            break;
        }
        if (o->x2e3 && o->x28 >= 0x14 - (o->x211 >> 1)) {
            o->x38 = 0xb;
            break;
        }
        HydraHeads_TryHeadAttack(o);
        break;
    case 4:
    case 5:
        break;
    }
    HydraHeads_MoveHeads(o);
    {
        s8 i = HydraHeads_PickAimTarget(o);
        Character *p = o->x2ec[i];
        Character *g = sda_m7708;
        g->flags5d0.b0 = 1;
        g->aim_target = p;
        if (p) g->aim_target_uid = p->uid;
    }
}
