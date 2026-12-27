/* Ent_SHOOTER_EnabledChanged @ 801d4a80  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHOOTER_EnabledChanged; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   shooter: the ET_SHOOTER object; its slots +0x1c..+0x28 (801d4a00..801d4a60, vtable 80330b7c) call this.
   Fields: +0x34 the id of the killzone, +0x44 that entity (8006a218 looks it up by id), +0x38 / +0x3c the target mode and
   uid handed to the link; the loader 8026df6c fills +0x24, +0x34..+0x3c, +0x54 and +0x58 from its record.
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   picks_target (+0x1e): 801d41a4 gives a target only to the links that have it; 801d42a4 tells the others about the first one. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef struct KillzoneLink KillzoneLink;
typedef struct {
    char p0[0x44];
    u16 countdown;
    char p46[KILLZONE_LINKS - 0x46];
    KillzoneLink **links;
    u32 link_count;
} Ent_KILLZONE;
typedef struct {
    char p0[0x20];
    u32 wait;
    char p24[0x34 - 0x24];
    int killzone_id;
    int target_mode;
    int target_uid;
    char p40[4];
    Ent_KILLZONE *killzone;
    char p48[0x50 - 0x48];
    u8 shot_count;
} Ent_SHOOTER;
struct KillzoneLink {
    void *owner;
    void *target;
    void *listener;
    Ent_SHOOTER *shooter;
    Ent_KILLZONE *killzone;
    int target_uid;
    void *last_target;
    u8 target_mode;
    u8 users_at_assignment;
    u8 picks_target;
    u8 in_use;
};
typedef struct { char p0[8]; Character *character; } Globals;
typedef struct { char p0[0x40]; } EntityManager;
extern EntityManager D_8035b330;
extern KillzoneLink D_803cac8c[MAX_CHARACTERS];
extern Globals D_80358f58;
extern u8 Entity_is_enabled_with_parents(Ent_SHOOTER *shooter);
extern Ent_KILLZONE *EntityManager_get_entity_mapped(EntityManager *manager, int id);
extern void Ent_KILLZONE_remove_shooter(Ent_KILLZONE *killzone, Ent_SHOOTER *shooter);
extern void Ent_SHOOTER_clear_target(Ent_SHOOTER *shooter);

static inline KillzoneLink *alloc_link(void) {
    KillzoneLink *link;
    int i;
    for (i = 0; i < MAX_CHARACTERS; i++) {
        link = &D_803cac8c[i];
        if (link->in_use == 0) {
            link->in_use = 1;
            return link;
        }
    }
    return 0;
}
static inline void add_shooter(Ent_KILLZONE *killzone, Ent_SHOOTER *shooter, int target_mode, int target_uid) {
    if (killzone->link_count != MAX_CHARACTERS) {
        KillzoneLink *link = alloc_link();
        KillzoneLink **slot;
        link->owner = 0;
        link->listener = 0;
        link->killzone = killzone;
        link->target = 0;
        link->last_target = 0;
        link->shooter = shooter;
        link->picks_target = 1;
        link->target_mode = target_mode;
        link->users_at_assignment = 0;
        if (link->target_mode == 0) {
            link->target_mode = 3;
            link->target_uid = D_80358f58.character->uid;
        } else {
            link->target_uid = target_uid;
        }
        slot = &killzone->links[killzone->link_count++];
        if (slot) *slot = link;
        killzone->countdown = 0;
    }
}
void Ent_SHOOTER_EnabledChanged(Ent_SHOOTER *shooter) {
    if (Entity_is_enabled_with_parents(shooter)) {
        shooter->killzone = EntityManager_get_entity_mapped(&D_8035b330, shooter->killzone_id);
        add_shooter(shooter->killzone, shooter, shooter->target_mode, shooter->target_uid);
        shooter->wait = 0;
        shooter->shot_count = 0;
    } else {
        if (shooter->killzone) Ent_KILLZONE_remove_shooter(shooter->killzone, shooter);
        Ent_SHOOTER_clear_target(shooter);
    }
}
