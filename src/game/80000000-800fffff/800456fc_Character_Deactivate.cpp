/* Character_Deactivate @ 800456fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Shuts a Character down: activity restarted with bits 0x812 and a frame wait of -1, the current order told to
   leave (+0x128(this, 0)) and stopped (+0x94), per-type count and alliance group 0x13, queued orders released,
   AI manager and the five order objects deleted, squad slot and power state handed back.
   Xbox partner 0xa9f00 has the same call order; three of its out-of-line helpers are inlined here:
   - Character::clear_queue = Xbox 0xa7c00: unsigned index against the signed byte count, owner (+0x20) = 0 and
     Xbox slot +0x8c (GC +0x94) on each queued order, then the vector is freed and the count cleared;
   - Character::delete_orders = Xbox 0xa5380: deletes +0x540, +0x544, +0x54c, +0x560, +0x550 in this order through
     the destructor slot (Xbox +0x74, GC +0x7c, flag 1) and clears order_cur (+0x53c);
   - release_power = Xbox 0xa4a80 (cdecl): signed-char search of the 5-entry pool D_803500b0, one flag byte each in
     sda_m7f80 (r13-0x7f80 = 0x80477d00).
   Evidence for types: the objects at +0x540/+0x54c/+0x560 are built by 8002ed34/8002a6b0/801d8e9c on the
   CharacterOrder constructor 8002ea68 and get the Character at +0x20; vtable 0x803145bc has its own destructor
   8002e324 at +0x7c (declared in include/entity_iface_803145bc.h). +0x550 is only ever deleted through +0x7c, the
   EntityInterface destructor slot. ActiveCharacters (D_80358f58) keeps an int per CharacterType at +0x350 (index
   char_type, 0..0x56; Xbox decrements [type*4+0x30f290]). CombatManager_dtor gets 1 in r4 (80045904). The HitActivity
   pointer is used for the bits and the restart, as in 80053b04. Field names follow character_generated.h; the
   sub-object at +0x450 is passed to 800e309c (slot byte +0x94) and 8008ad54 (bits +0x76, Character at +0x8c).
   Sizes: the animation reader at +0xe0 is 0xe0 bytes (Tm::set, 8003c23c, uses it up to +0xdc); the block at +0x610
   is 16 bytes (8004942c reads +4/+8/+0xc and clears all three).
   Call name: 80045a88 and 80045ab4 call 801ed9a8, whose catalogue symbol f__1TFv is a file-local type name shared
   by seven rows, so it is called by its address name, like every other caller of those seven (e.g. 801ed858,
   the function just before it, declares PowerState_reset). */
/* Field names: player_input (80044474); cell_link, prev_cell (80044474, 80049390: cell of the 40 x 40 grid);
   path_active, path_last_point (800ecdbc); path (Path::SetActive 8008ad54). */
#include "include/character_hit_800468e0.h"
#include "include/shared/limits.h"

struct Anim;
struct ActorAnimView {
    char p0[0xe0];
    void SetSkeleton(Skeleton *a);
};
struct Character;
struct S450 {
    char p0[0x76];
    Flags8 f76;
    Flags8 f77;
    char p78[0x8c - 0x78];
    Character *owner;
    int target;
    s8 slot;
    char p95[0xa8 - 0x95];
};
struct CombatManager;
struct Character : EntityInterface {
    char p14[0xc0 - 0x14];
    PowerState *power;
    int char_type;
    char pc8[0xe0 - 0xc8];
    ActorAnimView anim;
    char p1c0[0x232 - 0x1c0];
    u8 alliance_group;
    Flags8 f233;
    Flags8 f234;
    char p235[0x23b - 0x235];
    Flags8 f23b;
    char p23c[0x24c - 0x23c];
    HitActivity activity;
    char p2d0[0x310 - 0x2d0];
    Health health;
    char p354[0x450 - 0x354];
    S450 path;
    char p4f8[0x4fa - 0x4f8];
    u8 path_last_point;
    u8 path_active;
    char p4fc[0x520 - 0x4fc];
    void *squad;
    char p524[0x530 - 0x524];
    s8 queue_n;
    char p531[3];
    CharacterOrderState **queue;
    char p538[4];
    CharacterOrderState *order_cur;
    CharacterOrder *order_idle;
    CharacterOrder *order_next;
    CombatManager *combat_mgr;
    CharacterOrder *player_input;
    EntityInterface *order_unused;
    char p554[0x560 - 0x554];
    CharacterOrder *reaction_table;
    char p564[0x5d1 - 0x564];
    Flags8 f5d1;
    char p5d2[0x60c - 0x5d2];
    int prev_cell;
    char cell_link[0x10];

    void clear_queue();
    void delete_orders();
};
struct ActiveCharacters {
    char p0[POOL_AT(0x350)];
    int per_type[0x57];
};

extern PowerState D_803500b0[5];
extern s8 sda_m7f80[5];
extern ActiveCharacters D_80358f58;
extern char D_803c1b50[];
extern char D_8038f4f4[];
extern char D_803c6124[];
extern char D_8035b330[];
extern "C" {
void Character_ClearUseObject(Character *c);
void Character_RemoveFromTriggers(Character *c);
void Tactics_NotifyAttackersTargetGone(Health *h);
void KindCharacterList_Remove(void *o, Character *c);
void Activities_StartFrameWaitInactive(HitActivity *a, int frames);
void SoundSystem_StopCharacterVoice(Character *c);
void PathSlots_Release(char *t, S450 *o);
void SetActive__4PathFb(S450 *o, u8 on);
void Character_SetAllianceGroup(Character *c, int group);
void CellLink_Remove(char *o);
void OrderArray_Clear(CharacterOrderState ***v);
CombatManager *CombatManager_dtor(CombatManager *m, int flag);
void WeaponTrails_StopTemporary(void *o, Character *c);
void WeaponTrails_Stop(void *o, Character *c);
void reset__10PowerStateFv(PowerState *p);
void Squad_RemoveCharacter(void *o, Character *c);
void EntityManager_forget_pickup_owner(void *o, Character *c);
void Character_MarkInactive(Character *c);
}

static inline void release_power(PowerState *p) {
    s8 i;
    for (i = 0; i < 5; i++) {
        if (&D_803500b0[i] == p) {
            reset__10PowerStateFv(&D_803500b0[i]);
            sda_m7f80[i] = 0;
            return;
        }
    }
}

inline void Character::clear_queue() {
    u32 i;
    for (i = 0; i < queue_n; i++) {
        queue[i]->owner = 0;
        queue[i]->ResetState();
    }
    OrderArray_Clear(&queue);
    queue_n = 0;
}

inline void Character::delete_orders() {
    if (order_idle) {
        delete order_idle;
        order_idle = 0;
    }
    if (order_next) {
        delete order_next;
        order_next = 0;
    }
    if (player_input) {
        delete player_input;
        player_input = 0;
    }
    if (reaction_table) {
        delete reaction_table;
        reaction_table = 0;
    }
    if (order_unused) {
        delete order_unused;
        order_unused = 0;
    }
    order_cur = 0;
}

extern "C" void Character_Deactivate(Character *c) {
    HitActivity *act;

    Character_ClearUseObject(c);
    Character_RemoveFromTriggers(c);
    Tactics_NotifyAttackersTargetGone(&c->health);
    if (c->f23b.f80)
        KindCharacterList_Remove(D_803c1b50, c);
    act = &c->activity;
    act->set_0812();
    c->f234.f80 = 0;
    c->f233.f01 = 0;
    c->f234.f02 = 0;
    Activities_StartFrameWaitInactive(act, -1);
    SoundSystem_StopCharacterVoice(c);
    if (c->order_cur) {
        c->order_cur->OnLeave(c, 0);
        c->order_cur->ResetState();
    }
    PathSlots_Release(D_8038f4f4, &c->path);
    c->path_active = 0;
    c->path_last_point = 0;
    SetActive__4PathFb(&c->path, 0);
    c->path.f76.f10 = 0;
    c->path.f76.f02 = 0;
    c->path.f76.f04 = 1;
    c->path.f77.f80 = 0;
    c->path.f76.f01 = 1;
    c->path.f77.f40 = 0;
    c->path.target = 0;
    if (c->alliance_group < 0x13) {
        D_80358f58.per_type[c->char_type]--;
        Character_SetAllianceGroup(c, 0x13);
    }
    CellLink_Remove(c->cell_link);
    c->prev_cell = 0;
    c->clear_queue();
    if (c->combat_mgr) {
        CombatManager_dtor(c->combat_mgr, 1);
        c->combat_mgr = 0;
    }
    c->delete_orders();
    c->f5d1.f40 = 0;
    if (c->f5d1.f80) {
        if (c->char_type != 0)
            WeaponTrails_StopTemporary(D_803c6124, c);
        else
            WeaponTrails_Stop(D_803c6124, c);
    }
    c->anim.SetSkeleton(0);
    if (c->power) {
        if (c->char_type != 0)
            release_power(c->power);
        else
            reset__10PowerStateFv(c->power);
    }
    c->power = 0;
    if (c->squad)
        Squad_RemoveCharacter(c->squad, c);
    if (c->f23b.f02)
        EntityManager_forget_pickup_owner(D_8035b330, c);
    Character_MarkInactive(c);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(ActorAnimView, sizeof(ActorAnimView) == sizeof(Shared_AnimPlayer));
SAME_LAYOUT(S450, AT(S450, f76, Shared_PathBody, flags76) && AT(S450, f77, Shared_PathBody, flags77) && AT(S450, owner, Shared_PathBody, owner) &&
    AT(S450, target, Shared_PathBody, target) && AT(S450, slot, Shared_PathBody, slot));
SAME_LAYOUT(Character, AT(Character, power, Shared_Character, power) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, alliance_group, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) && AT(Character, f234, Shared_Character, flags234) &&
    AT(Character, f23b, Shared_Character, flags23b) && AT(Character, activity, Shared_Character, activity) && AT(Character, health, Shared_Character, health) &&
    AT(Character, path, Shared_Character, path) && AT(Character, path_last_point, Shared_Character, path.last_point) && AT(Character, path_active, Shared_Character, path.has_goal) &&
    AT(Character, squad, Shared_Character, crowd) && AT(Character, queue_n, Shared_Character, queue_count) && AT(Character, queue, Shared_Character, queue) &&
    AT(Character, order_cur, Shared_Character, order_cur) && AT(Character, order_idle, Shared_Character, order_idle) && AT(Character, order_next, Shared_Character, order_next) &&
    AT(Character, combat_mgr, Shared_Character, combat_mgr) && AT(Character, player_input, Shared_Character, input_order) && AT(Character, order_unused, Shared_Character, order_unused) &&
    AT(Character, reaction_table, Shared_Character, reaction_table) && AT(Character, f5d1, Shared_Character, flags5d1) && AT(Character, prev_cell, Shared_Character, prev_cell) &&
    AT(Character, cell_link, Shared_Character, link));
