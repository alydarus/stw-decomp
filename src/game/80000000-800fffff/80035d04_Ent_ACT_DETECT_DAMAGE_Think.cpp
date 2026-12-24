/* Ent_ACT_DETECT_DAMAGE_Think @ 80035d04  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; starting draft: upstream context clean draft); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Override of the pure entity slot +0x120 (DOL vtable 0x803127e8 + 0x120 holds 80035d04; Xbox partner 0x95600, thiscall,
   same control flow; Xbox offsets: Character 0x20e/0x20b/0x20a/0x3a0/0x3aa/0x23c/0x400/0x604/0xdc = GC 0x236/0x233/0x232/
   0x310/0x31a/0x254/0x370/0x53c/0xc4).
   Evidence for the shapes:
   - Character+0x310 is the embedded Health (include/include/character_generated.h): stats pointer at +0, hp at +0xa,
     BattleStats max_health at +0x52 (read with lha, so signed here). hp = stats->max_health is a Health method on Xbox
     (0xa09e0 does it on ecx = Health); written as a Health inline, the owner pointer is reloaded once as in the DOL.
   - +0x233: 0x40 = DEAD (character_generated.h); is_dead() is the only accessor of that bit. The 0x20 bit is copied as
     bool (both sides converted with addic/subfe at 0x80035da8..0x80035db8, src compared with dst).
   - +0x232 alliance: compared signed (cmpw at 0x80035de8) with the owner's value loaded first; Character_SetAllianceGroup takes an int.
   - Activity at Character+0x24c (gc_types.h): u16 flags, id at +8 (0x47/0x48/0x8f); Xbox ORs 0x812 into the flag word
     (bits 1, 4, 11) in one statement; GC sets them byte by byte through one Activity method (set_0812), which also
     keeps the owner pointer in one register as the DOL does (0x80035eec..0x80035f14).
   - copy_alliance: the owner value is read before the source value (0x80035dd8..0x80035de4); the Xbox compares the
     same two bytes before calling 0xa6040 (= Character_SetAllianceGroup, int argument: movzx/push).
   - The DOL tests char_type != 1 twice (0x80035f70..0x80035f78); the Xbox build folds it into one compare.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - EntityInterface / CharacterOrder: the entity interface read from the DOL vtables 0x80316cf0 and 0x803145bc (Xbox
     0x281d80 / 0x293d00), each slot with the body the DOL installs; same list as Actbf_ExplosiveDeath_find_target. Called here on
     Character+0x53c: +0x138, +0x13c, +0x144 (virtual calls through r12, which a function-pointer table does not give).
   - Callee shapes (#14): fn_80036020 returns a byte (only caller tests clrlwi. at 0x80035d28; Xbox test al,al);
     Character_GetAimTarget returns a pointer (compared unsigned with the owner at 0x80035f38); Activities_StartFollowHostBone/Activities_StartFollowEntity receive
     the Activity, an entity and the address of this+0x68 and forward them to fn_80014214; they read the owner word
     at Activity+0x80 (Character+0x2cc). 
   Review evidence: Slot +0x138 forwards r5 to Character_ApplyDamage (s16) at 8002ec94..9c. The caller loads the last argument from the Character field at 80035e5c. */
/* Field names: bone: the part of the host that 80014214 follows; hit_count: Health +0x33; destroyed: set when the detector reaches its death activities 0x47 and 0x48 */
/* Class: the loader switch of 80067ad0 sends entity type 95 to 8026d174, which builds this class (vtable
   803127e8); the Xbox build names type 95 ET_ACT_DETECT_DAMAGE; its think refills the health and reads the last
   hitter. Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has
   no owning character". */
//CPP
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

struct V;
#include "include/entity_iface_803145bc.h"


struct BattleStats { char p0[0x52]; short max_health; };
struct Health {
    BattleStats *stats;
    char p4[6];
    short hp;
    char pc[0x33 - 0xc];
    s8 hit_count;
    char p34[0x44 - 0x34];
    void reset_hp() { hp = stats->max_health; }
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1, f8 : 1, f9 : 1, f10 : 1, f11 : 1, : 4;
    char p2[6];
    int id;
    char pc[0x80 - 0xc];
    void set_0812() { f1 = 1; f4 = 1; f11 = 1; }
};
struct F233 { u8 f80 : 1, dead : 1, f20 : 1, : 5; };
struct F236 { u8 : 2, f20 : 1, f10 : 1, : 2, f02 : 1, : 1; };
struct Character : EntityInterface {
    char p14[0xc4 - 0x14];
    int char_type;
    char pc8[0x232 - 0xc8];
    u8 alliance;
    F233 f233;
    char p234[2];
    F236 f236;
    char p237[0x24c - 0x237];
    Activity activity;
    char p2cc[0x310 - 0x2cc];
    Health health;
    char p354[0x370 - 0x354];
    Character *last_hitter;
    char p374[0x53c - 0x374];
    CharacterOrder *order_cur;
    bool is_dead() const { return f233.dead; }
    bool f233_20() const { return f233.f20; }
};
struct O {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    void *entity;
    Character *character;
    void *object;
    u8 bone;
    char p65[3];
    char place[0x8c - 0x68];
    int hit_count;
    u8 destroyed;
};

extern Character *sda_m7708;
extern "C" {
u8 fn_80036020(O *o);
void Character_SetAllianceGroup(Character *c, int t);
void Character_MarkInactive(Character *c);
void Activities_StartFollowHostBone(Activity *t, Character *p1, int p2, char *p3);
void Activities_StartFollowEntity(Activity *t, void *p1, char *p2);
void *Character_GetAimTarget(Character *c);    /* any entity, not only a character (80054e20) */
}

static inline void copy_alliance(Character *dst, Character *src) {
    int cur = dst->alliance;
    int g = src->alliance;
    if (g != cur) {
        Character_SetAllianceGroup(dst, g);
    }
}

extern "C" void Ent_ACT_DETECT_DAMAGE_Think(O *o) {
    if (o->entity == 0 && !fn_80036020(o)) {
        return;
    }
    o->owner->f236.f02 = 1;
    o->owner->health.reset_hp();
    if (o->character) {
        if (o->character->f236.f20) {
            o->owner->f236.f20 = 1;
        } else {
            o->owner->f236.f20 = 0;
        }
        if (o->character->f233_20() != o->owner->f233_20()) {
            o->owner->f233.f20 = o->character->f233_20();
        }
        copy_alliance(o->owner, o->character);
        if (o->character->is_dead() || o->character->f233.f80) {
            Character_MarkInactive(o->owner);
        } else if ((o->character->char_type == 1 || o->character->char_type == 0x43) && o->owner->activity.id == 0x47) {
            o->owner->last_hitter = sda_m7708;
            o->character->order_cur->OnDamage(sda_m7708, 0, 6, o->owner);
            o->owner->health.hp = 1;
            o->destroyed = 1;
        } else {
            if ((o->character->char_type == 1 || o->character->char_type == 0x43) && o->owner->activity.id == 0x48) {
                o->owner->last_hitter = sda_m7708;
                o->character->order_cur->OnDamage(sda_m7708, 0, 5, o->owner);
                o->destroyed = 1;
            }
            if (o->owner->activity.id != 0x8f) {
                o->owner->activity.set_0812();
                Activities_StartFollowHostBone(&o->owner->activity, o->character, o->bone, o->place);
            }
        }
        if (Character_GetAimTarget(sda_m7708) == o->owner) {
            o->character->order_cur->OnDetectorAimedAt();
        }
        if (o->owner->f236.f10 && o->character->char_type != 1 && o->character->char_type != 1) {
            o->character->order_cur->UpdateDetector(o->owner, o->bone);
        }
    } else if (o->object) {
        Character_SetAllianceGroup(o->owner, 9);
        o->hit_count = o->owner->health.hit_count;
        if (o->owner->activity.id != 0x8f) {
            o->owner->activity.set_0812();
            Activities_StartFollowEntity(&o->owner->activity, o->object, o->place);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, max_health, Shared_BattleStats, max_health));
SAME_LAYOUT(Health, AT(Health, stats, Shared_Health, stats) && AT(Health, hp, Shared_Health, hp) && AT(Health, hit_count, Shared_Health, hit_count));
SAME_LAYOUT(Activity, AT(Activity, id, Shared_ActivityData, id));
SAME_LAYOUT(Character, AT(Character, char_type, Shared_Character, char_type) && AT(Character, alliance, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, f236, Shared_Character, flags236) && AT(Character, activity, Shared_Character, activity) && AT(Character, health, Shared_Character, health) &&
    AT(Character, last_hitter, Shared_Character, health.last_hitter) && AT(Character, order_cur, Shared_Character, order_cur));
