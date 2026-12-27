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
struct HeadEntity { char p[0x20]; Character *host; };
struct HydraHeads {
    char p0[0x20]; Bits8 flags20; char p21[0x28 - 0x21]; unsigned int attack_count; f32 attack_timer, state_time; char p34[4]; unsigned int state; char p3c[0x20e - 0x3c];
    u8 head_count; char p20f[2]; u8 destroyed_heads; char p212[0x2e3 - 0x212]; u8 mother_raised; char p2e4[0x2ec - 0x2e4]; Character *head[8];
    HeadEntity *head_entity[16]; void *mother_entity; Character *mother;
};
struct R { int x; };
extern R sda_m6630;
extern Character *sda_m7708;
extern f32 D_80360434[3];
extern char D_8035b330[];
/* texts of the shared header; they open the strings of this unit at 0x802fbc98 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[19] = {
    "HHM_STARTING", "HHM_DEAD", "HHM_NORMAL", "HHM_HYDRA_HIT_BY_POWER", "Hit",
    "ALL_HYDRA_HIDE_WHILE_PLAYERS_POPS_ONE_HEAD", "HHM_MOTHER_AWAITING_EMERGING",
    "HHM_MOTHER_AWAITING_EMERGING_PART_2", "HHM_MOTHER_AWAITING_EMERGING_DAUGHTERS_HIDING", "HHM_MOTHER_EMERGING",
    "HHM_BREATH_ATTACK_STARTING", "HHM_BREATH_ATTACK_WAITING", "HHM_BREATH_ATTACK_WAITING_PART2",
    "HHM_BREATH_ATTACKING", "HHM_MOTHER_ATTACK_STARTUP", "HHM_MOTHER_ATTACK_WAITING", "HHM_MOTHER_ATTACKING",
    "NUM_HHM_STATUSES", "??????",
};
extern "C" u8 Entity_parent_allows(HydraHeads *);
extern "C" void HydraHeads_UpdateAttackSlots(HydraHeads *);
extern "C" void HydraHeads_UpdateRailcam(HydraHeads *);
extern "C" void HydraHeads_RequestNextHead(HydraHeads *, int);
extern "C" void HydraHeads_SetAllFlailing(HydraHeads *);
extern "C" void HydraHeads_SendAllDown(HydraHeads *, int);
extern "C" u8 HydraHeads_NoneAttackingOrStraining(HydraHeads *);
extern "C" void HydraHeads_HoldAll(HydraHeads *);
extern "C" u8 HydraHeads_AllHeldOrDown(HydraHeads *);
extern "C" Entity *EntityManager_find_by_name(void *, char *, int);
extern "C" void EntityManager_trigger(void *, int, HydraHeads *);
extern "C" void Ent_ACT_HYDRA_HEAD_raise(void *);
extern "C" u8 Ent_ACT_HYDRA_HEAD_can_act(void *);
extern "C" void HydraHeadEntity_start_breath_attack(void *);
extern "C" u8 HydraHeads_TryMotherHeadAttack(HydraHeads *);
extern "C" u8 HydraHeads_IsMotherHeadBelow15(HydraHeads *);
extern "C" u8 HydraHeads_IsMotherHeadBelow30(HydraHeads *);
extern "C" void HydraHeads_TryHeadAttack(HydraHeads *);
extern "C" void HydraHeads_MoveHeads(HydraHeads *);
extern "C" s8 HydraHeads_PickAimTarget(HydraHeads *);
extern "C" f32 Rng_float(R *);
void HydraHeads_Think(HydraHeads *o) {
    if (!Entity_parent_allows(o)) return;
    HydraHeads_UpdateAttackSlots(o);
    HydraHeads_UpdateRailcam(o);
    switch (o->state) {
    case 1:
        return;
    case 0:
        HydraHeads_RequestNextHead(o, 0);
        break;
    case 3:
        HydraHeads_SetAllFlailing(o);
        break;
    case 0xd:
        HydraHeads_SendAllDown(o, 0);
        break;
    case 6:
        if (HydraHeads_NoneAttackingOrStraining(o)) {
            HydraHeads_HoldAll(o);
            o->state = 7;
        }
        break;
    case 7:
        HydraHeads_HoldAll(o);
        if (HydraHeads_AllHeldOrDown(o)) {
            HydraHeads_SendAllDown(o, 0);
            o->state = 8;
            o->state_time = 0.0f;
        }
        break;
    case 8:
        o->state_time += D_80360434[1];
        if (o->state_time > 1.5f) {
            Entity *p = EntityManager_find_by_name(D_8035b330, "_MM_HYDRA_MOTHERHEAD_APPEARS", 1);
            if (p && !((EntityCalls *)p)->busy()) EntityManager_trigger(D_8035b330, p->uid, o);
            o->state = 9;
            Ent_ACT_HYDRA_HEAD_raise(o->mother_entity);
        }
        break;
    case 9:
        if (o->mother->activity.data.flags.half.f2) o->state = 0xa;
        break;
    case 0xb:
        if (!HydraHeads_NoneAttackingOrStraining(o)) break;
        o->state_time = 0.0f;
        o->state = 0xc;
    case 0xc:
        HydraHeads_HoldAll(o);
        o->state_time += D_80360434[1];
        if (HydraHeads_AllHeldOrDown(o) || o->state_time > 1.0f) {
            HydraHeads_SendAllDown(o, 0);
            o->state = 0xa;
        }
        break;
    case 0xa:
        HydraHeads_SendAllDown(o, 0);
        if (Ent_ACT_HYDRA_HEAD_can_act(o->mother_entity)) {
            u8 n = o->head_count;
            u8 ok = 1;
            u8 i;
            for (i = 0; i < n; i++) {
                Character *q = o->head_entity[i]->host;
                if (q->activity.data.id == 0x94 && q->anim.clip_id != 0xe6) ok = 0;
            }
            if (ok) {
                HydraHeadEntity_start_breath_attack(o->mother_entity);
                o->state = 0xd;
                o->flags20.b1 = 1;
            }
        }
        break;
    case 0xe:
        if (!HydraHeads_NoneAttackingOrStraining(o)) break;
        o->state_time = 0.0f;
        o->state = 0xf;
    case 0xf:
        HydraHeads_HoldAll(o);
        o->state_time += D_80360434[1];
        if (HydraHeads_AllHeldOrDown(o) || o->state_time > 1.0f) {
            HydraHeads_SendAllDown(o, 0);
            o->state = 0x10;
        }
        break;
    case 0x10:
        if (HydraHeads_TryMotherHeadAttack(o)) o->state = 2;
        break;
    case 2:
        if (o->mother_raised && HydraHeads_IsMotherHeadBelow15(o)) {
            o->attack_timer = 0.0f;
            if (!o->flags20.b1 && Rng_float(&sda_m6630) < 0.25f) {
                o->state = 0xb;
                break;
            }
            o->state = 0xe;
            break;
        }
        if (o->mother_raised && HydraHeads_IsMotherHeadBelow30(o) && o->attack_count > 3) {
            o->attack_timer = 0.0f;
            o->state = 0xb;
            break;
        }
        if (o->mother_raised && o->attack_count >= 0x14 - (o->destroyed_heads >> 1)) {
            o->state = 0xb;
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
        Character *p = o->head[i];
        Character *g = sda_m7708;
        g->flags5d0.b0 = 1;
        g->aim_target = p;
        if (p) g->aim_target_uid = p->uid;
    }
}
