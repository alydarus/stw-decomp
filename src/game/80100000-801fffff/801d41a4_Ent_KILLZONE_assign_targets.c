/* Ent_KILLZONE_assign_targets @ 801d41a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_assign_targets; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   801d3c24 sets +0x58 for a listener that receives the selected owner in 801d42a4.
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   +0xa of a target entry is the user count 801d388c lowers and 801d4394 / 801d45fc raise. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0xa]; u8 users; char pb; } KillzoneTarget;
typedef struct { char p[0x1c]; u8 target_mode; char p1d; u8 picks_target; } KillzoneLink;
typedef struct { char p[0x44]; short countdown; char p46; u8 user_limit; char p48[8]; struct Character *link_owner; char p54[4]; u8 has_owner_listener; char p59[KILLZONE_LINKS - 0x59]; KillzoneLink **links; u32 link_count; char p30c[KILLZONE_TARGETS - (KILLZONE_LINKS + 8)]; KillzoneTarget *targets; u32 target_count; } Ent_KILLZONE;
extern const int sda_m6878;
extern void Ent_KILLZONE_assign_target_by_uid(Ent_KILLZONE *, KillzoneLink *);
extern void Ent_KILLZONE_assign_least_used_target(Ent_KILLZONE *, KillzoneLink *);
extern void Ent_KILLZONE_notify_followers(Ent_KILLZONE *);
void Ent_KILLZONE_assign_targets(Ent_KILLZONE *killzone) {
    u32 i;
    u32 j;
    killzone->countdown = sda_m6878;
    if (killzone->target_count) {
        killzone->user_limit = 200;
        for (i = 0; i < killzone->target_count; i++) {
            if (killzone->targets[i].users < killzone->user_limit) killzone->user_limit = killzone->targets[i].users;
        }
        killzone->user_limit += 2;
        for (j = 0; j < killzone->link_count; j++) {
            KillzoneLink *link = killzone->links[j];
            if (link->picks_target) {
                if (link->target_mode == 3) Ent_KILLZONE_assign_target_by_uid(killzone, link);
                else Ent_KILLZONE_assign_least_used_target(killzone, link);
            }
        }
        if (killzone->has_owner_listener && killzone->link_owner == 0) Ent_KILLZONE_notify_followers(killzone);
    }
}
