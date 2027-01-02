/* 801517d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Act97_Hydra151FP9CharacterUcUcSci; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
#include "include/anim_ids.h"

/* A head of the hydra has been hit. It flinches, each further hit more than the one before; a hit of a power move, or one that is told so (severed),
   cuts it off: the neck stays as a character of its own and the head bursts. A headless neck that is hit again can be destroyed for good. Every
   hit throws pickups of power towards the player's side, one for 59 points of damage, and health when he is short of it.
   slot: number of the head. Written from: activity constructor, id 0x97.
   The flag bits are set in Activity's initialiser list: that is what gives lhz/rlwimi/sth (a store in the body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef float f32;
typedef struct { u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 weapon; } ClipFlags;
typedef struct Skeleton { char p[4]; int bone_count; char p8[4]; AnimClip *anim_data[(0x624 - 0xc) / 4]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p[0x54]; struct Bits8 f54; } HydraHead;
typedef struct { char p[0x30c]; HydraHead *q; } HeadAt;
typedef struct { HydraHead *p; } HeadPointer;
typedef struct {
    char p[0xcc];
    V4 goal[8];
    char p14c[0x1cc - 0x14c];
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x30c - 0x20c];
    HydraHead *x30c[8];
} HydraHeads;
/* base of all "activity" objects: five flag bits set in the initialiser list, owner, type id, vtable at 0xc */
struct Act97_Hydra151 : Activity {
    f32 x10;
    f32 x14;
    s8 x18;
    Act97_Hydra151(Character *head, u8 severed, u8 destroyed, s8 slot, int damage);
    virtual void d0();
};
typedef struct { char p[0xc2]; u8 xc2; } DebugOptions;
typedef struct { char p[0x2d1c]; u16 x2d1c; } BattleTable;
typedef struct { char p[ENTITY_MANAGER_AT(0x3ee8)]; u16 x3ee8; } DB3;
typedef struct { char p[0x44]; char gibs[4]; } WorldEffects;
extern "C" {
extern char D_803af484[], D_80448bc0[];
extern DebugOptions D_803a64dc;
extern BattleTable D_803c2e54;
extern DB3 D_8035b330;
extern M44 D_803a89d0;
extern M44 D_8034c0fc;
extern int D_80351b98[];
extern s8 sda_m7939;
extern int sda_m6630;
extern Character *sda_m7708;
extern WorldEffects *sda_m69c0;
HydraHeads *HydraHeads_Get(void);
u8 PowerState_is_lightning_active(void *);
void HydraHeads_RequestNextHead(HydraHeads *, int);
void HydraHeads_DestroyAll(HydraHeads *);
void HydraHeads_DestroyHead(HydraHeads *, u8);
void HydraHeads_EndStrain(HydraHeads *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Hints_SetBossSituation(char *, int);
void SoundEvents_PlayAt(char *, int, f32 *);
void Character_ChangeType(Character *, int, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
f32 fabsf_ptr(f32 *);
f32 Rng_float(int *);
u16 Rng_int(int *, int);
double cos(double);

double sin(double);
void EntityManager_spawn_pickup(DB3 *, Character *, V4 *, int, int, void *, int, int, V4 *);
int HydraGibs_Start(void *, Character *, int, f32);
}
static inline float FrameTime(int n) { return 0.05f * (float)n; }
static inline void StartClip(Character *character, int clip, u8 loop) {
    if (character->anim.flags.b0) ActorAnimView_CaptureBlendPose(&character->anim);
    character->anim.clip_id = clip;
    character->anim.time = 0.0f;
    character->anim.speed = 1.0f;
    character->anim.frame = (int)(character->anim.time / 0.05f);
    character->anim.flags.b0 = loop;
    if (loop) {
        character->anim.loop_start = character->anim.time;
        character->anim.loop_end_frame = character->anim.frame + 2;
        character->anim.loop_length = FrameTime(character->anim.loop_end_frame) - character->anim.loop_start;
    }
    MatrixBlock_StartClip(&character->anim, &character->anim);
}
static inline int RoundToInt(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)RoundToInt(n / 6.2831855f); }
static inline float Cos(float a) { return (float)cos(a); }
static inline float Sin(float a) { return (float)sin(a); }
static inline void RotateY(V4 *v, float ang) {
    float x = v->x;
    float c = Cos(ang);
    float s = Sin(ang);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
/* facing b plus a random offset of +-45 degrees */
static inline float SprayYaw(float facing) { return 1.57f * Rng_float(&sda_m6630) + facing - 0.785f; }
static inline M44 *HeadBone(const Character *character) {
    u8 index;
    if (character->anim.skeleton == 0) return &D_803a89d0;
    index = character->anim.skeleton->bone_map[6];
    if (index >= character->anim.skeleton->bone_count) index = character->anim.skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
static inline M44 *BoneMatrix(const Character *character, int place) {
    Skeleton *skeleton = character->anim.skeleton;
    u8 index;
    s8 mapped;
    if (skeleton == 0) return &D_803a89d0;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = skeleton->bone_map[mapped];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
static inline M44 *InitIdentity(void) {
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f; D_8034c0fc.m[0][1] = 0.0f; D_8034c0fc.m[0][2] = 0.0f; D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f; D_8034c0fc.m[1][1] = 1.0f; D_8034c0fc.m[1][2] = 0.0f; D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f; D_8034c0fc.m[2][1] = 0.0f; D_8034c0fc.m[2][2] = 1.0f; D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f; D_8034c0fc.m[3][1] = 0.0f; D_8034c0fc.m[3][2] = 0.0f; D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    return &D_8034c0fc;
}
static inline u8 IsHeadlessNeck(Character *character) { int type = character->char_type; u8 result = 0; if (type == CT_HYDRA_HEADLESS_NECK || type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) result = 1; return result; }
static inline u8 IsMotherHead(Character *character) { int type = character->char_type; u8 result = 0; if (type == CT_HYDRA_MOTHERHEAD || type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) result = 1; return result; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
enum { OWN_WEAPON = 0x3c };
Act97_Hydra151::Act97_Hydra151(Character *head, u8 severed, u8 destroyed, s8 slot, int damage) : Activity(head, 0x97) {
    u8 severs;
    u8 bursts;
    s8 pickups;
    s8 number;
    float unset; /* ORIGINAL READS UNSET VALUE: never written, stored to place.w / toPlayer.w by set4 (fix for PC port) */
    Skeleton *skeleton;
    head->state30c.b0 = 1;
    head->flags308.b2 = 0;
    f2 = 0;
    f1 = 0;
    head->flags234.b0 = 1;
    head->hang_time = 0;
    head->flags236.b6 = 1;
    head->flags233.b7 = 0;
    head->flags236.b2 = 0;
    x18 = slot;
    number = x18;
    {
        HeadAt *headAt = (HeadAt *)((HeadPointer *)HydraHeads_Get() + number);
        HydraHead *entity = headAt->q;
        bursts = 0;
        entity->f54.b2 = 0;
        pickups = damage / 59;
        severs = severed;
        entity->f54.b3 = 1;
        entity->f54.b4 = 0;
    }
    x14 = 1.5f;
    if ((head->anim.clip_id == ANIM_FRAZZLED_BY_POWER_MOVE || PowerState_is_lightning_active(((void *)sda_m7708->power))) && (sda_m7708->state30c.b1 || D_803a64dc.xc2)) severs = 1;
    /* the neck without a head dies, and with the neck of the mother head the whole hydra */
    if (destroyed && IsHeadlessNeck(head)) {
        pickups = 0;
        HydraHeads_RequestNextHead(HydraHeads_Get(), 1);
        if (IsMotherHead(head)) {
            HydraHeads_DestroyAll(HydraHeads_Get());
        } else {
            HydraHeads_DestroyHead(HydraHeads_Get(), x18);
            HydraHeads_EndStrain(HydraHeads_Get());
        }
        goto tail;
    }
    /* only hurt: the next stronger clip of four. The points of the weapon are worked out and not used. */
    if (!severs) {
        Character *player = sda_m7708;
        M44 weapon;
        AnimClip *clip = player->anim.skeleton->anim_data[player->anim.clip_id];
        int volume;
        if (clip->meta.impact.type == 1) volume = clip->meta.impact.weapon; else volume = OWN_WEAPON;
        if (volume == OWN_WEAPON) {
            WeaponVolume_world_points_single(&player->weapon_kind, &weapon, BoneMatrix(player, D_80351b98[player->weapon_kind]));
        } else {
            WeaponVolume_world_points(&player->weapon_kind, volume, &weapon, BoneMatrix(player, D_80351b98[volume]));
        }
        InitIdentity();
        if (IsMotherHead(head)) pickups = 10;
        switch (head->anim.clip_id) {
        case ANIM_IMPACT_1_FRONT1:
            StartClip(head, ANIM_IMPACT_1_FRONT2, 1);
            goto tail;
        case ANIM_IMPACT_1_FRONT2:
            StartClip(head, ANIM_IMPACT_1_FRONT3, 1);
            goto tail;
        case ANIM_IMPACT_1_FRONT3:
            StartClip(head, ANIM_IMPACT_1_FRONT4, 1);
            pickups = 3;
            goto tail;
        }
        HydraHeads_RequestNextHead(HydraHeads_Get(), 0);
        if (sda_m7708->anim.clip_id <= 0x34) {     /* one of his first four attacks, or none (ATTACK4) */
            StartClip(head, ANIM_IMPACT_1_FRONT1, 1);
        } else {
            if (pickups <= 4) pickups = 4;
            StartClip(head, ANIM_IMPACT_1_FRONT4, 1);
        }
    } else {
        /* cut off */
        bursts = 1;
        if (!PowerState_is_lightning_active(((void *)sda_m7708->power))) pickups = 6;
        if (!IsHeadlessNeck(head)) {
            Hints_SetBossSituation(D_80448bc0, 1);
            if (head->char_type == CT_HYDRA) {
                SoundEvents_PlayAt(D_803af484, 0x6b, &head->pos.x);
                Character_ChangeType(head, CT_HYDRA_HEADLESS_NECK, 0);
            } else if (head->char_type == CT_HYDRA_MOTHERHEAD) {
                Character_ChangeType(head, CT_HYDRA_MOTHERHEAD_HEADLESS_NECK, 0);
                SoundEvents_PlayAt(D_803af484, 0x6c, &head->pos.x);
            }
        }
        HydraHeads_EndStrain(HydraHeads_Get());
        HydraHeads_RequestNextHead(HydraHeads_Get(), 1);
        StartClip(head, ANIM_IMPACT_2_FRONT2, 0);
    }
tail:
    /* the pickups, if the player is less than 12 units away in z: from the head, at his height, the way the head faces and up to 45 degrees beside it */
    {
        V4 place, toPlayer;
        M44 *bone = HeadBone(head);
        float boneX, boneY, boneZ;
        Character *player;
        boneZ = bone->m[2][3];
        boneY = bone->m[1][3];
        boneX = bone->m[0][3];
        player = sda_m7708;
        set4(&place, boneX, boneY, boneZ, unset);
        place.y = HeadBone(player)->m[1][3];
        set4(&toPlayer, player->pos.x - place.x, player->pos.y - place.y, player->pos.z - place.z, unset);
        if (fabsf_ptr(&toPlayer.z) < 12.0f) {
            s8 i;
            u16 health, mostHealth;
            for (i = 0; i < pickups; i++) {
                V4 velocity;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 0.75f;
                RotateY(&velocity, wrap(SprayYaw(head->yaw)));
                EntityManager_spawn_pickup(&D_8035b330, head, &place, PICKUP_TYPE_POWER_SMALL, 10, 0, 1, 0, &velocity);
            }
            /* the less health he has, the more likely; x3ee8 is what the health pickups that lie about would give him (8006a8f0) */
            health = sda_m7708->health.hp + D_8035b330.x3ee8;
            mostHealth = (float)D_803c2e54.x2d1c;
            if (health < mostHealth && Rng_int(&sda_m6630, (mostHealth * 3) >> 1) > health) {
                V4 velocity;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 0.75f;
                {
                    f32 yaw = head->yaw;
                    RotateY(&velocity, wrap(SprayYaw(yaw)));
                }
                EntityManager_spawn_pickup(&D_8035b330, head, &place, PICKUP_TYPE_HEALTH_SMALL, 10, 0, 1, 0, &velocity);
            }
        }
    }
    /* where the head wants to be: 4 units further in z */
    {
        f32 x, y, z, w;
        HydraHeads *heads;
        z = head->pos.z;
        z += 4.0f;
        x = head->pos.x;
        y = head->pos.y;
        w = head->pos.w;
        number = x18;
        heads = HydraHeads_Get();
        heads->goal[number].x = x;
        heads->goal[number].y = y;
        heads->goal[number].z = z;
        heads->goal[number].w = w;
        heads->goal_radius[number] = 10.0f;
        heads->goal_limit[number] = 1000.0f;
    }
    x10 = -1.0f;
    skeleton = head->anim.skeleton;
    if (bursts) {
        u8 index;
        if (skeleton == 0) index = 0;
        else {
            index = skeleton->bone_map[6];
            if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
        }
        HydraGibs_Start(sda_m69c0->gibs, head, (s8)index, 1.0f);
    }
}
