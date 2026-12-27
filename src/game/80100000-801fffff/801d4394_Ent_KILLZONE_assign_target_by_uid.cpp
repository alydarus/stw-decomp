/* Ent_KILLZONE_assign_target_by_uid @ 801d4394  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_assign_target_by_uid; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   801d4394 uses +0x46 as the threshold above which the user count increases the weight.
   801d41a4 calls Ent_KILLZONE_assign_target_by_uid when target_mode is 3. No original method name is known.
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   failed_count: Character +0x5fe, raised by 801d9bc8 each time 8012be0c returns 0.
   target_uid / users: compared with, and raised in, the 12-byte target entries (+4 is the uid 801d3f70 stores). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

struct Listener { virtual void notify(Character *target, f32 *time, f32 weight); };
struct Ent_SHOOTER;
struct KillzoneLink {
    Character *owner;
    Character *target;
    Listener *listener;
    Ent_SHOOTER *shooter;
    char p10[4];
    u32 target_uid;
    Character *last_target;
    char p1c;
    u8 users_at_assignment;
};
struct KillzoneTarget { Character *character; u32 uid; char p8[2]; u8 users; char pb; };
struct Ent_KILLZONE {
    char p0[0x46];
    u8 user_threshold;
    char p47;
    f32 period;
    f32 time_left;
    char p50[KILLZONE_TARGETS - 0x50];
    KillzoneTarget *targets;
    u32 target_count;
    KillzoneTarget &target_at(u32 i) { return targets[i]; }
};
extern "C" void Ent_SHOOTER_set_target(Ent_SHOOTER *shooter, Character *target, f32 *time, f32 weight);

static inline void assign(KillzoneLink *link, KillzoneTarget *entry, u8 base, f32 *time) {
    u8 users_at_assignment = entry->users;
    Character *target = entry->character;
    f32 weight;
    link->target = target;
    link->users_at_assignment = users_at_assignment;
    weight = 0.0f;
    if (users_at_assignment > base) weight = 0.25f * (int)(users_at_assignment - base) + 1.0f;
    if (link->listener) {
        if (target) {
            if (link->owner && target != link->last_target) link->owner->failed_count = 0;
            link->listener->notify(target, time, weight);
        } else {
            link->listener->notify(0, time, weight);
        }
    } else if (target) {
        Ent_SHOOTER_set_target(link->shooter, target, time, weight);
    } else {
        Ent_SHOOTER_set_target(link->shooter, 0, time, weight);
    }
}

extern "C" void Ent_KILLZONE_assign_target_by_uid(Ent_KILLZONE *killzone, KillzoneLink *link) {
    u32 i;
    if (link->owner && link->target) return;
    for (i = 0; i < killzone->target_count; i++) {
        KillzoneTarget *entry = &killzone->target_at(i);
        if (link->target_uid == entry->uid) {
            if (killzone->period > 0.0f) assign(link, entry, killzone->user_threshold, &killzone->time_left);
            else assign(link, entry, killzone->user_threshold, 0);
            killzone->target_at(i).users++;
            return;
        }
    }
}
