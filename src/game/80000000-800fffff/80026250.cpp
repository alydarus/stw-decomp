/* 80026250 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Test__4BlowFUc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.flags234 */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Matrix { float m[4][4]; };
/* the matrix of a fighter without a model */
extern Matrix D_8034de30;
/* one of the moves of a model */
enum { OWN_WEAPON = 0x3c };
static inline int HitVolume(const AnimClip *clip) { return clip->meta.impact.type == 1 ? clip->meta.impact.weapon : OWN_WEAPON; }
struct Model {
    char p0[4];
    int boneCount;
    char p8[4];
    AnimClip *anim_data[0x40];
    char p10c[0x624 - 0x10c];
    u8 boneOf[0x24];    /* for each place of a body */
};
/* where a weapon can hit: three points (0x8005ab0c, 0x8005ab3c) */
struct HitPoints { float v[4][4]; };
struct Weapon { int kind; };
struct Character;
struct Activity {
    Bits flags;
    Bits flags_lo;
    void End() {
        flags.b1 = 1;
        flags.b4 = 1;
        flags_lo.b3 = 1;
    }
};
struct Character {
    char p0[0xc4];
    int type;    /* 0: the player */
    char pc8[0x188 - 0xc8];
    Model *model;
    Matrix *bone;
    char p190[0x1ac - 0x190];
    int move;
    char p1b0[0x234 - 0x1b0];
    Bits flags234;
    char p235[0x24c - 0x235];
    Activity activity;
    char p24e[0x570 - 0x24e];
    Character **around;
    char p574[0x580 - 0x574];
    int aroundCount;
    char p584[0x588 - 0x584];
    Character **near;
    char p58c[0x598 - 0x58c];
    int nearCount;
    char p59c[0x5f4 - 0x59c];
    Weapon weapon;
    const Matrix *Bone(int number) const {
        if (!model) return &D_8034de30;
        s8 place = number;
        u8 index = place;
        if (place < 0x23) index = model->boneOf[place];
        if (index >= model->boneCount) index = model->boneOf[0];
        return &bone[index];
    }
};
extern "C" {
extern int D_80351b98[];    /* the place of a body that holds a weapon, for each kind */
void WeaponVolume_world_points_single(Weapon *, HitPoints *, const Matrix *);
void WeaponVolume_world_points(Weapon *, int volume, HitPoints *, const Matrix *);
u8 CombatActivity_HitObjects(void *, Character *, HitPoints *);
u8 Character_HitTestWeapon(Character *, HitPoints *, int *where, Character *by);
u8 Character_IsWeaponClash(Character *, Character *by);
void Character_PlayWeaponClashSound(Character *by, Character *);
void Activities_StartImpactInAirFrom(Activity *, Character *by, int, int);
void Activities_StartBlockImpact(Activity *);
void Character_SpawnWeaponClashFlash(Character *, Character *by);
int Character_TakeMeleeHit(Character *, Character *by, void *);    /* takes the blow */
}
/* one blow of a fighter */
struct Blow {
    enum { MOST = 5 };
    char p0[4];
    Character *fighter;
    char p8[0x18 - 8];
    Character *target;
    char p1c[4];
    Character *contacted[MOST];
    u8 contact_count;
    char p35[3];
    u8 blocked;
    u8 kills;
    Bits x3a;
    char p3b[0x4c - 0x3b];
    char trail[4];
    u8 HasContacted(Character *f) const {
        for (int i = 0; i < contact_count; i++) {
            if (contacted[i] == f) return 1;
        }
        return 0;
    }
    u8 Test(u8 flags);
};
/* looks for fighters that the weapon touches now; 1: hit something */
u8 Blow::Test(u8 flags) {
    u8 touched = 0;
    int count = 1;
    u8 allAround = 0;
    Character *f = fighter;
    if (fighter->type == 0) {
        switch (fighter->move) {
        case 0x40:
        case 0x4b:
            if (target && x3a.b4) count = 1;
            else count = 0;
            break;
        case 0x3a:
        case 0x61:
            break;
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3b:
            count = MOST;
            break;
        }
    } else if (flags & 0x10) {
        count = MOST;
        /* ORIGINAL FAULT: with 5 or more people around, allAround stays 0 and the list of enemies is used in place of everybody. */
        if (fighter->aroundCount < MOST) {
            count = f->aroundCount;
            allAround = 1;
        }
    } else if (flags & 0x40) {
        count = MOST;
        if (f->nearCount < MOST) count = f->nearCount;
    }
    HitPoints points;
    int volume = HitVolume(f->model->anim_data[f->move]);
    if (volume == OWN_WEAPON) WeaponVolume_world_points_single(&f->weapon, &points, f->Bone(D_80351b98[f->weapon.kind]));
    else WeaponVolume_world_points(&f->weapon, volume, &points, f->Bone(D_80351b98[volume]));
    if (fighter->type == 0 || !target) touched = CombatActivity_HitObjects(trail, fighter, &points);
    Character *other;
    for (int i = 0; i < count; i++) {
        if (count == 1 && target && x3a.b4) other = target;
        else if (allAround) other = fighter->around[i];
        else if (i < fighter->nearCount) other = fighter->near[i];
        else other = 0;
        if (!other) break;
        if (HasContacted(other)) continue;
        if (other->flags234.b1 && fighter->move != 0x40 && fighter->move != 0x4b) continue;
        int where;
        if (other->model && contact_count < MOST && Character_HitTestWeapon(other, &points, &where, fighter)) {
            touched = 1;
            contacted[contact_count] = other;
            contact_count++;
            if (Character_IsWeaponClash(other, fighter)) {
                blocked++;
                Character_PlayWeaponClashSound(fighter, other);
                Activity *activity = &other->activity;
                activity->End();
                if (other->flags234.b0) Activities_StartImpactInAirFrom(activity, fighter, 0xf, 0);
                else Activities_StartBlockImpact(activity);
                if (fighter->type == 0 || other->type == 0) Character_SpawnWeaponClashFlash(other, fighter);
            } else {
                int result = Character_TakeMeleeHit(other, fighter, 0);
                if (result == 0) blocked++;
                else if (result == 2) kills++;
            }
        }
    }
    return touched;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo));
SAME_LAYOUT(Character, AT(Character, type, Shared_Character, char_type) && AT(Character, model, Shared_Character, anim.skeleton) && AT(Character, bone, Shared_Character, anim.bone_matrices) &&
    AT(Character, move, Shared_Character, anim.clip_id) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, activity, Shared_Character, activity) &&
    AT(Character, around, Shared_Character, nearby.items) && AT(Character, aroundCount, Shared_Character, nearby_count) && AT(Character, near, Shared_Character, enemies.items) &&
    AT(Character, nearCount, Shared_Character, enemy_count) && AT(Character, weapon, Shared_Character, weapon_kind));
SAME_LAYOUT(Blow, AT(Blow, fighter, Shared_ActivityData, owner));
