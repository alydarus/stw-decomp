/* Ent_KILLZONE_add_link @ 801d3c24  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_add_link; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   801d3c24 sets +0x58 for a listener that receives the selected owner in 801d42a4.
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   picks_target (+0x1e): 801d41a4 gives a target only to the links that have it; 801d42a4 tells the others about the first one.
   failed_count: Character +0x5fe, raised by 801d9bc8 each time 8012be0c returns 0.
   The listener is the second base of the ET_ACT_KILLZONE order (801d9d20). D_80358f58+8 is a Character; +6 its uid. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

struct Ent_KILLZONE;
struct Listener {
    virtual void notify(Character *target, f32 *time, f32 weight);
    virtual u8 target_mode();
    virtual int target_uid();
    virtual u8 picks_target();
};
struct KillzoneLink {
    Character *owner;
    Character *target;
    Listener *listener;
    void *shooter;
    Ent_KILLZONE *killzone;
    int target_uid;
    Character *last_target;
    u8 target_mode;
    u8 users_at_assignment;
    u8 picks_target;
    u8 in_use;
};
struct Ent_KILLZONE {
    char p0[0x44];
    u16 countdown;
    char p46[0x4c - 0x46];
    f32 time_left;
    char p50[0x58 - 0x50];
    u8 has_owner_listener;
    char p59[KILLZONE_LINKS - 0x59];
    KillzoneLink **links;
    u32 link_count;
};
struct Globals { char p0[8]; Character *character; };
extern "C" KillzoneLink D_803cac8c[MAX_CHARACTERS];
extern "C" Globals D_80358f58;

static inline KillzoneLink *alloc_link() {
    int i;
    for (i = 0; i < MAX_CHARACTERS; i++) {
        KillzoneLink *link = &D_803cac8c[i];
        if (link->in_use == 0) {
            link->in_use = 1;
            return link;
        }
    }
    return 0;
}

extern "C" void Ent_KILLZONE_add_link(Ent_KILLZONE *killzone, Character *owner, Listener *listener) {
    KillzoneLink *link;
    KillzoneLink **slot;
    if (killzone->link_count >= MAX_CHARACTERS) return;
    link = alloc_link();
    link->owner = owner;
    link->listener = listener;
    link->killzone = killzone;
    link->target = 0;
    link->last_target = 0;
    link->shooter = 0;
    if (owner) owner->failed_count = 0;
    link->users_at_assignment = 0;
    if (listener) {
        link->picks_target = listener->picks_target();
        link->target_mode = listener->target_mode();
        link->target_uid = listener->target_uid();
        if (link->target_mode == 0) {
            link->target_mode = 3;
            link->target_uid = D_80358f58.character->uid;
        }
    } else {
        link->picks_target = 0;
    }
    slot = &killzone->links[killzone->link_count++];
    if (slot) *slot = link;
    if (listener && killzone->time_left > 0.0f && !listener->picks_target()) {
        killzone->has_owner_listener = 1;
        listener->notify(0, &killzone->time_left, 0.0f);
    }
    killzone->countdown = 0;
}
