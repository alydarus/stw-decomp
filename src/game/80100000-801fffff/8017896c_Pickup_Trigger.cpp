/* 8017896c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_Trigger */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"

/* 8017896c item pickup (CL178). D_803a7ed0: master_options (+0x69, kinds 35..59) and gallery_pages (+0x82, kinds 60..62, three per level):
 * exact siblings read the same bases (8006b3f4 D_803a7ed0[i + 0x69], 800f21b8 / 800f1e80). */
static inline void set3__(float *v, float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 b7:1, b6:1, b5:1, b4:1, b3:1, b2:1, b1:1, b0:1; } BF;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x2c]; unsigned int arrows; char q[0xd0 - 0x30]; char score[1]; } XB;    /* PlayerProgress */
typedef struct { char p[0x18]; short max_power, power; } XC;
typedef struct { char p[0x52]; short max_health; } X310;
typedef struct O {
    char p[0x14]; V4 pos; char q[0xbc - 0x24]; XB *progress; XC *power; int char_type;
    char r[0x233 - 0xc8]; BF flags233; char s[0x23a - 0x234]; BF flags23a; char t[0x24c - 0x23b]; char activity[4];
    char u[0x310 - 0x250]; X310 *stats; char v[0x31a - 0x314]; short hp; char w[0x614 - 0x31c]; void *cell;
    char x_[0xe50 - 0x618]; char highlight[4];
} O;
struct Ent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual O *get();
};
typedef struct { char p[4]; u16 target_id; char q[0x18 - 6]; unsigned int type; char r[0xb0 - 0x1c]; u8 is_orb; char s[3]; float part_x, part_y, part_z; } S;    /* Pickup */
typedef struct { char p[0x2cdc]; u8 a[1]; } T1;
typedef struct { char p[0x69]; u8 master_options[0x19]; u8 gallery_pages[0x2a]; } T2;
extern T1 D_803c2e54;
#define T(i) ((u8 *)&D_803c2e54)[(i) + 0x2cdc]
extern T2 D_803a7ed0;
extern char D_803af484[];
extern char D_8035b330[];
extern O *sda_m7708;
extern int sda13_m7508;
extern char *sda_m69c0;
extern const float sda2_m5814, sda2_m5810;
extern "C" void SoundSystem_PlayAt(int, V4 *, int);
extern "C" void SoundSystem_Play2D(int);
extern "C" void Health_Add(X310 **, int);
extern "C" void Activity_NotifyPickup(void *);
extern "C" void Highlight_StartGreenFlash(void *);
extern "C" void Highlight_StartBlueFlash(void *);
extern "C" void SoundSystem_PlayStreamAt(int, V4 *);
extern "C" void SoundEvents_PlayOnCharacter(char *, int, O *);
extern "C" void PowerState_add_power(XC *, int);
extern "C" void Ares_ReviveBody(O *);
extern "C" void Character_FlamingArrows(O *);
extern "C" void Character_RagePickup(O *);
extern "C" u8 PlayerProgress_GetKeys(XB *);
extern "C" void GridElement_enter_key_triggers(void *);
extern "C" void PlayerProgress_AddKey(XB *);
extern "C" void Character_Invisible(O *);
extern "C" void Character_StartDamageBoost(O *);
extern "C" void Character_StartTimer4(O *);
extern "C" void Character_StartTimer5(O *);
extern "C" void Score_AddXp(char *, int, int, int, int, int, int);
extern "C" void PlayerProgress_AddSecret(XB *);
extern "C" void EntityManager_trigger(char *, int, Ent *);
extern "C" void Entity_set_enabled(S *, int);
extern "C" void MagicDusts_Start(char *, V4 *, int, float, float);
extern "C" void Trigger__6PickupFP15EntityInterface(S *s, Ent *e) {
    O *o;
    V4 pos;
    V4 v;
    if (e && (o = e->get()) && !o->flags233.b6) {
        V4 *op = &o->pos;
        pos.x = op->x;
        pos.y = op->y;
        pos.z = op->z;
        pos.w = op->w;
        switch (s->type) {
        case 1: case 2: case 3:
            if (!o->flags23a.b6) {
                if (o->hp < o->stats->max_health) {
                    SoundSystem_PlayAt(0x31, &o->pos, 0);
                    if (o == sda_m7708 && o->hp + T(s->type) >= o->stats->max_health) SoundSystem_Play2D(0x4e);
                }
                {
                    Health_Add(&o->stats, (short)T(s->type));
                    Activity_NotifyPickup(o->activity);
                    Highlight_StartGreenFlash(o->highlight);
                }
            }
            break;
        case 4: case 5: case 6:    /* ORIGINAL FAULT: the rage pickups only play a sound. */
            SoundSystem_PlayStreamAt(0x6a, &o->pos);
            break;
        case 7: case 8: case 9:
            if (o->char_type == CT_ROMAN_PRIEST) SoundEvents_PlayOnCharacter(D_803af484, 0x10, o);
            if (o->power->power < o->power->max_power) {
                SoundSystem_PlayAt(0x32, &o->pos, 0);
                if (o == sda_m7708 && o->power->power + T(s->type) >= o->power->max_power) SoundSystem_Play2D(0x4c);
            }
            {
                PowerState_add_power(o->power, T(s->type));
                Activity_NotifyPickup(o->activity);
                Highlight_StartBlueFlash(o->highlight);
            }
            break;
        case 33: case 34:
            Ares_ReviveBody(o);
            break;
        case 10: case 11: case 12: {
            XB *xb;
            SoundSystem_PlayStreamAt(0x6b, &o->pos);
            xb = o->progress;
            xb->arrows += T(s->type);
            if (xb->arrows > 0x1e) xb->arrows = 0x1e;
            break;
        }
        case 13: case 14: case 15: {
            XB *xb;
            SoundSystem_PlayStreamAt(0x6c, &o->pos);
            xb = o->progress;
            xb->arrows += T(s->type);
            if (xb->arrows > 0x1e) xb->arrows = 0x1e;
            Character_FlamingArrows(o);
            break;
        }
        case 16:
            SoundSystem_PlayStreamAt(0x6a, &o->pos);
            Character_RagePickup(o);
            break;
        case 24:
            SoundSystem_PlayStreamAt(0x6d, &o->pos);
            if (!PlayerProgress_GetKeys(o->progress)) GridElement_enter_key_triggers(o->cell);
            PlayerProgress_AddKey(o->progress);
            break;
        case 25:
            SoundSystem_PlayStreamAt(0x6f, &o->pos);
            Character_Invisible(o);
            break;
        case 26:
            SoundSystem_PlayStreamAt(0x70, &o->pos);
            Character_StartDamageBoost(o);
            break;
        case 27:
            SoundSystem_PlayStreamAt(0x6e, &o->pos);
            Character_StartTimer4(o);
            break;
        case 20:
            SoundSystem_PlayStreamAt(0x6e, &o->pos);
            Character_StartTimer5(o);
            break;
        case 29:
            SoundSystem_PlayStreamAt(0x66, &pos);
            Score_AddXp(sda_m7708->progress->score, 0, 0x1f4, 0x3d, 0, 0, 0);
            break;
        case 30:
            SoundSystem_PlayStreamAt(0x67, &pos);
            Score_AddXp(sda_m7708->progress->score, 1, 0x1f4, 0x3e, 0, 0, 0);
            break;
        case 31:
            SoundSystem_PlayStreamAt(0x68, &pos);
            Score_AddXp(sda_m7708->progress->score, 2, 0x1f4, 0x3f, 0, 0, 0);
            break;
        case 32:
            SoundSystem_PlayStreamAt(0x69, &pos);
            Score_AddXp(sda_m7708->progress->score, 3, 0x1f4, 0x40, 0, 0, 0);
            break;
        case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44:
        case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54:
        case 55: case 56: case 57: case 58: case 59: {
            SoundSystem_PlayStreamAt(0x69, &pos);
            PlayerProgress_AddSecret(sda_m7708->progress);
            int k = s->type - 35;
            if (D_803a7ed0.master_options[k] == 0 || D_803a7ed0.master_options[k] == 3) {
                D_803a7ed0.master_options[k] = 3;
                Score_AddXp(sda_m7708->progress->score, 3, 0x1f4, 0x58, 0, 0, 0);
            } else {
                Score_AddXp(sda_m7708->progress->score, 3, 0x64, 0x58, 0, 0, 0);
            }
            break;
        }
        case 60: case 61: case 62: {
            u8 *q;
            int k;
            SoundSystem_PlayStreamAt(0x71, &pos);
            PlayerProgress_AddSecret(sda_m7708->progress);
            k = (sda13_m7508 - 1) * 3 + s->type - 60;
            if (D_803a7ed0.gallery_pages[k] == 0) {
                D_803a7ed0.gallery_pages[k] = 3;
                Score_AddXp(sda_m7708->progress->score, 3, 0x1f4, 0x57, 0, 0, 0);
            } else {
                Score_AddXp(sda_m7708->progress->score, 3, 0x64, 0x57, 0, 0, 0);
            }
            break;
        }
        }
    }
    if (s->target_id) EntityManager_trigger(D_8035b330, s->target_id, e);
    if (!s->is_orb) {
        Entity_set_enabled(s, 0);
        set3__((float *)&v.x, s->part_x + sda2_m5814, s->part_y + sda2_m5810, s->part_z + sda2_m5814);
        MagicDusts_Start(sda_m69c0 + 0x1c8, &v, 0, sda2_m5814, sda2_m5814);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(X310, AT(X310, max_health, Shared_BattleStats, max_health));
SAME_LAYOUT(O, AT(O, pos, Shared_Character, pos) && AT(O, progress, Shared_Character, progress) && AT(O, power, Shared_Character, power) &&
    AT(O, char_type, Shared_Character, char_type) && AT(O, flags233, Shared_Character, flags233) && AT(O, s, Shared_Character, flags234) &&
    AT(O, flags23a, Shared_Character, flags23a) && AT(O, t, Shared_Character, flags23b) && AT(O, activity, Shared_Character, activity) &&
    AT(O, u, Shared_Character, activity.data.owner) && AT(O, stats, Shared_Character, health.stats) && AT(O, v, Shared_Character, health.owner) &&
    AT(O, hp, Shared_Character, health.hp) && AT(O, w, Shared_Character, health.shield_strength) && AT(O, cell, Shared_Character, link.cell) &&
    AT(O, x_, Shared_Character, link.prev));
