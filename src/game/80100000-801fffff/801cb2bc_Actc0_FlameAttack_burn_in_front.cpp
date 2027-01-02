/* Actc0_FlameAttack_burn_in_front @ 801cb2bc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra, from the public context draft); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h; the combat manager by its use in 801e3e8c
   (message ring, frame time, modules). */
/* Xbox pair 0x6c9e0: d = e->pos - p (0x1ad760), d2 = d.mag2() (0x1ad530), thresholds, d.normalize() (0x1ad8b0), then the XZ dot, as in the exact twin 801ca6f4. */
/* The cell query takes the radius immediately after the position (Xbox 0x6ca8b stores it between the list and the position), as declared in 801ca6f4. */
/* Callees declared as the binary shows (issue #14): 80127128 reads its argument at +0x24/+0x3c; 80134e9c reads r3 at +0x24/+0x5c, stores r4 at +0x5c and f1 at +0x80. */
/* GC 801ca418..801ca420: the sole direct caller tests the low byte. The call at 801cb60c uses 8004f044 for its side effects (void in signatures_800.csv). */
/* GC 801cb4c8 and 801cb5f8 both branch on the distance threshold, before and after the normalisation. */
/* hostile() is the alliance-table inline of the exact 80284404 and 801cf1ac; Xbox 0x6cbd5 shifts 1 by e+0x20a and indexes the table with the other's byte. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"

/* Members in the order of their Xbox bodies: 0x1ad190 constructor, 0x1ad530 mag2, 0x1ad760 difference, 0x1ad8b0 normalize. */
struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 mag2() const { return x * x + y * y + z * z; }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/game_enums.h"
#define SHARED_OWN_V3
struct Character;
struct SteeringHelper { char p0[0x5c]; Character *look_target; char p60[5]; Bits8 flags65; char p66[0x80 - 0x66]; f32 look_time; };    /* match/steering_helper.h */
struct TargetModule;
typedef struct Skeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; s8 bone_map; char p625[0x62d - 0x625]; u8 bone_map9; } Skeleton;
typedef struct Cell { char p0[0x100]; Character *head; } Cell;
typedef struct O { ActivityData activity; char p10[0x28 - 0x10]; f32 reach; } O;    /* out of is_fire_lane_clear 801ca6f4: where the wall is, -1 none */
extern u32 D_8038ca98[];
static inline unsigned hostile(int a, int b) { return (1u << a) & D_8038ca98[(u8)b]; }
extern s8 sda_m68d4;
extern f32 sda_m68d8;
extern u8 sda_m7068[2];
extern void *sda_m7538;
extern "C" void Character_TakeFireDamage(Character *, Character *);
extern "C" void Grid_GetCellsInRadius(void *, const Vec4 *, f32, Cell **, int, u8 *);
extern "C" void TargetModule_suspend(TargetModule *);
extern "C" void SteeringHelper_look_at(SteeringHelper *, Character *, f32);
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 rx(f32 x, f32 z, f32 cosine, f32 sine) { return x * cosine + z * sine; }
static inline f32 rz(f32 x, f32 z, f32 cosine, f32 sine) { return x * -sine + z * cosine; }
static inline s8 cur(Skeleton *skeleton) {
    u8 index;
    if (skeleton == 0) {
        index = 0;
    } else {
        index = skeleton->bone_map9;
        if (index >= skeleton->bone_count) index = skeleton->bone_map;
    }
    return index;
}
/* true for those the burner does not mind burning: enemies, and weak ones of his own side except another Infernus (the same test as in 801ca6f4) */
static inline u8 expendable(Character *other, Character *self) {
    if (!hostile(other->alliance_group, self->alliance_group)) {
        if (other->char_type == CT_PRAE_INFERNUS) return 0;
        if (!other->state30c.b0 && other->health.hp > 100) return 0;
    }
    return 1;
}
/* Burns everyone in front of the muzzle, friends as well: within 9 units, not behind the wall, and nearly straight ahead (wider for the near ones).
   Those just beside the flame are made to look at the burner or get a warning flag. Returns whether too many friends were hit: then the caller stops. */
extern "C" u8 Actc0_FlameAttack_burn_in_front(O *attack) {
    Character *self;
    f32 angle;
    f32 cosine;
    f32 sine;
    f32 forwardX;
    f32 forwardZ;
    f32 muzzleX;
    f32 muzzleY;
    f32 muzzleZ;
    M44 *bone;
    Vec4 middle;
    Cell *cells[9];
    u8 cellCount;
    int allowed;
    u8 i;
    allowed = 0;
    self = attack->activity.owner;
    if (self->health.hp < 100) allowed = 3;
    angle = self->yaw;
    cosine = cos(angle);
    sine = sin(angle);
    forwardX = rx(0.0f, 1.0f, cosine, sine);
    forwardZ = rz(0.0f, 1.0f, cosine, sine);
    self = attack->activity.owner;
    {
        M44 *bones = self->anim.bone_matrices;
        Skeleton *skeleton = self->anim.skeleton;
        bone = &bones[cur(skeleton)];
    }
    muzzleX = bone->m[0][3];
    muzzleY = bone->m[1][3];
    muzzleZ = bone->m[2][3];
    if (!sda_m68d4) {
        sda_m68d4 = 1;
        sda_m68d8 = -0.25f;
    }
    angle = sda_m68d8;
    {
        f32 yaw = self->yaw;
        f32 turnCosine = cos(yaw);
        f32 turnSine = sin(yaw);
        f32 z = 0.0f;
        f32 distance = 4.5f;
        f32 aheadX = forwardX * distance;
        f32 aheadZ = forwardZ * distance;
        muzzleY = muzzleY + z;
        muzzleX = muzzleX + rx(z, angle, turnCosine, turnSine);
        muzzleZ = muzzleZ + rz(z, angle, turnCosine, turnSine);
        middle.x = muzzleX + aheadX;
        middle.y = muzzleY + z;
        middle.z = muzzleZ + aheadZ;
    }
    Grid_GetCellsInRadius(sda_m7538, &middle, 5.5f, cells, 9, &cellCount);
    for (i = 0; i < cellCount; i++) {
        Character *other;
        for (other = cells[i]->head; other != 0; other = other->link.next) {
            f32 narrowest, dot;
            if (other == attack->activity.owner) continue;
            if (other->flags233.b1) continue;
            V3 toOther = (*(V3 *)&other->pos) - V3(muzzleX, muzzleY, muzzleZ);
            f32 squared = toOther.mag2();
            if (attack->reach > 0.0f && squared > attack->reach * attack->reach) continue;
            if (squared < 81.0f) {
                if (squared < 2.25f) {
                    narrowest = 0.1f;
                } else if (squared < 6.25f) {
                    narrowest = 0.34f;
                } else {
                    narrowest = 0.95f;
                }
                toOther.normalize();
                dot = toOther.x * forwardX + toOther.z * forwardZ;
                if (squared < 81.0f && dot > narrowest) {
                    Character_TakeFireDamage(other, attack->activity.owner);
                    if (!expendable(other, attack->activity.owner)) {
                        if (other->char_type == CT_PRAE_INFERNUS) allowed = -1;
                        else allowed--;
                    }
                } else {
                    CombatManager *manager = other->combat_mgr;
                    if (manager) {
                        Character *burner;
                        if (dot > 0.8f || (squared < 4.0f && dot > 0.0f)) {
                            burner = attack->activity.owner;
                            if (manager->active != 0 && ((void *)manager->owner->power) == 0) {
                                u8 held = 0;
                                if (sda_m7068[1] || sda_m7068[0]) held = 1;
                                if (!held) {
                                    SteeringHelper_look_at(manager->steering, burner, 0.2f);
                                    TargetModule_suspend(manager->navigator);
                                }
                            }
                        } else if (dot > 0.65f || (squared < 16.0f && dot > 0.0f)) {
                            manager->steering->flags65.b6 = 1;
                        }
                    }
                }
            }
        }
    }
    return allowed < 0;
}
