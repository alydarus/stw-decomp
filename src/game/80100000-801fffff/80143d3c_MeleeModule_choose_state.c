/* MeleeModule_choose_state @ 80143d3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* picks the next melee state through MeleeModule_set_state (the state setter) */
typedef struct Flags80143d3c {
    u8 bit7 : 1, bit6 : 1, bit5 : 1, lo : 5;
} Flags80143d3c;
typedef struct Body80143d3c {
    u8 x0[0x24c];
    Flags80143d3c activity;
} Body80143d3c;
typedef struct Actor80143d3c {
    u8 x0[0xfc];
    Body80143d3c *body;
    u8 x100[0x11c - 0x100];
    int melee_flag;
    u8 x120[0x12c - 0x120];
    int script_override;
} Actor80143d3c;
typedef struct Host80143d3c {
    u8 x0[0x30c];
    Flags80143d3c state30c;
} Host80143d3c;
typedef struct Target80143d3c {
    u8 x0[0x3c];
    Flags80143d3c order_flags;
} Target80143d3c;    /* target_module.h */
typedef struct Melee80143d3c {
    u8 x0[0x28];
    Actor80143d3c *actor;
    Host80143d3c *host;
    Target80143d3c *target;
    u8 x34[0x3c - 0x34];
    u32 foe;
    u8 x40[4];
    int state;
    u8 x48[0x64 - 0x48];
    u8 flags64;
    Flags80143d3c flags65;
    u8 x66[2];
    int return_state;
} Melee80143d3c;
int MeleeModule_set_state(Melee80143d3c *, int);
static inline u8 IsBusy(Body80143d3c *body) {
    u8 busy = 1;
    if (!body->activity.bit5) {
        if (!body->activity.bit6) {
            busy = 0;
        }
    }
    return busy;
}
void MeleeModule_choose_state(Melee80143d3c *m) {
    Actor80143d3c *actor;
    if (m->foe == 0 || (m->flags64 & 1)) {
        MeleeModule_set_state(m, 1);
        return;
    }
    if (m->flags65.bit7) {
        switch (m->actor->script_override) {
        case 2:
            MeleeModule_set_state(m, 2);
            return;
        case 1:
            MeleeModule_set_state(m, 7);
            return;
        }
        m->flags65.bit7 = 0;
    }
    actor = m->actor;
    if (actor->melee_flag != 1) {
        if (m->state != 1) {
            MeleeModule_set_state(m, 0);
        }
        return;
    }
    if (m->target->order_flags.bit7) {
        MeleeModule_set_state(m, 9);
        return;
    }
    if (m->host->state30c.bit7 && !IsBusy(actor->body)) {
        MeleeModule_set_state(m, 10);
        return;
    }
    if (m->return_state != 3) {
        MeleeModule_set_state(m, m->return_state);
    } else {
        MeleeModule_set_state(m, 3);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Body80143d3c, AT(Body80143d3c, x0, Shared_Character, vtbl) && AT(Body80143d3c, activity, Shared_Character, activity));
SAME_LAYOUT(Host80143d3c, AT(Host80143d3c, x0, Shared_Character, vtbl) && AT(Host80143d3c, state30c, Shared_Character, state30c));
