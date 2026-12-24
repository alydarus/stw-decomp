/* Order_803311FC_react @ 801d90c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Squad reaction order (vtable 0x803311fc, built by 801d8e9c on the Class_v803145bc constructor 8002ea68; stored
   at Character +0x560) reacting to event k from character b. The reaction comes from the previous order's table
   when this order is current, else from the current order's, falls back to +0x54 and to this order's own table.
   Events 3 and 4 need b within 30 units and not mostly above or below. Reactions 0..2 and 4 only call 801d9530,
   5 refuses, 10 calls 800e78bc for a living character, 3 sets +0x54, 6 and 7/9 set the timer +0x64; unless refused
   the order then takes over:
   previous order saved, order switched with Character_SetOrder (notify 0, bl at 801d9384) and message 0x800000 posted on
   the target's combat manager ring with the target as sender, value 2.
   Evidence and grey choices:
   - Every order has int[6] at +0x2c and u16[6] at +0x44: the order constructor 8002ed34 fills them in a loop of
     six (1 and 0), so they live in the shared order base (Order); +0x130 returns the order itself (8002e3c8), hence
     the cast to Order when saving the previous one.
   - Ring and slot layout as the published combat-manager post 801dfcc8 (ring at CombatManager +8, navigator +0x104
     with the target at +0x2c, w6_types.h); release and post written as inlines; the diagnostic string is the
     unit's pool entry "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", as in 80085800.
   - fn_800e78bc takes bool (cntlzw/srwi of t == 9 at 801d92d4..e4); Order_trigger_target takes the u16 table entry as is.
   - The navigator pointer is reloaded after the store through its +0x24 object (801d94f4), and dz is squared into
     its own register (fmuls f2,f1,f1) while dx and dy are squared in place.
   - Rng generator D_80479650 = r13-0x6630 (struct Rnd as in 8004fe54). .sdata2: 8047d6e4 = 0.0, 8047d6e8 = 900.0,
     8047d6e0 = 2.5, 8047d6ec = 1e-4 (the unit's pool keeps 2.5 first).
   - Ring full (original behaviour, kept as in the DOL): after the diagnostic 8007bad8 and the stub 8007bb7c, which
     returns, the slot is 0 (801d94b4) and the three stores go through it (801d94c4..cc). The same path is in all 81
     DOL functions that post on these 10-slot rings, 46 of them catalogued exact and clean (e.g. 801e2a90). */
#include "include/character_hit_800468e0.h"

struct Character;
struct Slot { Character *sender; int arg; u8 isfree; u8 flag; u8 p[2]; int type; int listeners; };
struct Ring { Slot slot[10]; u32 pending; u8 pad[9]; u8 live; s8 write; };
struct CombatManager;
struct Navigator {
    char p0[0x24];
    Character *x24;
    CombatManager *x28;
    Character *target;
    char p30[0x74 - 0x30];
    Flags8 f74;
    char p75[0x80 - 0x75];
    int x80;
    char p84[0xa4 - 0x84];
    int xa4;
};
struct CombatManager {
    u8 x0;
    char p1[7];
    Ring ring;
    char pe0[0x104 - 0xe0];
    Navigator *navigator;
};
struct Progress { char p0[0x10]; f32 x10; };
struct Stats { char p0[0x63]; s8 x63; };
struct Order;
struct Character : Class_v80316cf0 {
    V3 pos;
    char p20[0xbc - 0x20];
    Progress *progress;
    char pc0[4];
    int char_type;
    char pc8[0x310 - 0xc8];
    Stats *stats;
    char p314[0x352 - 0x314];
    Flags8 f352;
    char p353[0x53c - 0x353];
    Order *order_cur;
    char p540[0x548 - 0x540];
    CombatManager *combat_mgr;
};
struct Order : Class_v803145bc {
    char p14[0x20 - 0x14];
    Character *owner;
    char p24[0x2c - 0x24];
    int reaction[6];
    u16 reaction_arg[6];
    int x50;
};
struct Reaction : Order {
    int mode;
    int kind;
    Order *prev;
    Character *target;
    f32 x64;
};
struct Rnd { u32 seed; };
extern Rnd D_80479650;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803024a8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
void Order_trigger_target(Reaction *r, u16 arg);
void Order_803311FC_set_navigator_target(Reaction *r);
u8 fn_800e78bc(CombatManager *m, Character *c, bool f);
f32 Rng_float(Rnd *rng);
void Character_SetOrder(Character *c, Order *next, u8 notify);
void Debug_Printf(const char *, ...);
void fn_8007bb7c(void);
}

static inline Slot *ring_alloc(Ring *r, int type) {
    s8 i = r->write;
    s8 start = i;
    do {
        Slot *s = &r->slot[i];
        if (s->isfree) {
            s->isfree = 0;
            s->flag = 0;
            s->listeners = 0;
            s->type = type;
            r->live++;
            r->write = i + 1;
            if (r->write == 10)
                r->write = 0;
            return s;
        }
        if (++i == 10)
            i = 0;
    } while (i != start);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}

static inline void ring_release(Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        Slot *s = &r->slot[k];
        if (s->isfree == 0 && s->type == type) {
            s->isfree = 1;
            s->type = 1;
            s->flag = 0;
            r->live--;
            break;
        }
    }
}

extern "C" void Order_803311FC_react(Reaction *a, Character *b, int k) {
    Navigator *n;
    Character *w = a->owner;
    int t;
    CombatManager *m = w->combat_mgr;
    u16 arg;
    u8 proceed;
    u8 keep;

    if (k == 1 && b->char_type == 0 && b->progress->x10 > 0.0f)
        return;
    if (a->prev != 0 && a == w->order_cur) {
        t = a->prev->reaction[k];
        arg = a->prev->reaction_arg[k];
    } else {
        t = w->order_cur->reaction[k];
        arg = w->order_cur->reaction_arg[k];
    }
    if (t == 0) {
        t = a->mode;
        arg = 0;
    }
    if (t == 1) {
        t = a->reaction[k];
        arg = a->reaction_arg[k];
    }
    if (t == 2)
        return;
    if (k == 3 || k == 4) {
        f32 dx, dy, dz, d2;
        dy = w->pos.y - b->pos.y;
        dx = w->pos.x - b->pos.x;
        dy *= dy;
        dz = w->pos.z - b->pos.z;
        dx *= dx;
        d2 = dz * dz;
        if (d2 + (dx + dy) > 900.0f) {
            Order_trigger_target(a, arg);
            return;
        }
        if (dx + d2 <= dy) {
            Order_trigger_target(a, arg);
            return;
        }
    }
    proceed = 1;
    keep = 1;
    switch (t) {
    case 0:
    case 1:
    case 2:
        Order_trigger_target(a, arg);
        return;
    case 4:
        Order_trigger_target(a, arg);
        return;
    case 5:
        proceed = 0;
        break;
    case 10:
        if (w->stats->x63 > 0)
            fn_800e78bc(m, b, 1);
        return;
    case 3:
        a->mode = 3;
        break;
    case 6:
        a->x64 = 2.5f * Rng_float(&D_80479650) + 2.5f;
        if (a->mode != 3 || a->owner->order_cur != a)
            a->mode = t;
        break;
    case 7:
    case 9:
        if (!fn_800e78bc(m, b, t == 9))
            proceed = 0;
        a->x64 = 1e-4f;
        keep = 0;
        if (a->mode != 3 || a->owner->order_cur != a)
            a->mode = t;
        break;
    case 8:
        break;
    }
    a->kind = k;
    if (keep)
        a->target = b;
    if (!proceed) {
        Order_803311FC_set_navigator_target(a);
        Order_trigger_target(a, arg);
        return;
    }
    if (a->owner->order_cur != a) {
        a->prev = (Order *)a->owner->order_cur->vf130();
        Character_SetOrder(a->owner, a, 0);
        n = m->navigator;
        if (n->target != 0 && n->xa4 != 7) {
            Ring *r = &n->x28->ring;
            Slot *s;
            if (r->pending & 0x800000)
                ring_release(r, 0x800000);
            r->pending |= 0x800000;
            s = ring_alloc(r, 0x800000);
            s->sender = n->target;
            s->arg = 2;
            s->flag = 1;
        }
        n->xa4 = 7;
        n->x80 = 0;
        n->x24->f352.f08 = 1;
        n = m->navigator;
        n->f74.f40 = 0;
        n->f74.f20 = 0;
    }
    Order_trigger_target(a, arg);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Slot, AT(Slot, sender, Shared_MsgSlot, arg.sender) && AT(Slot, arg, Shared_MsgSlot, arg2.kind) && AT(Slot, isfree, Shared_MsgSlot, is_free) &&
    AT(Slot, flag, Shared_MsgSlot, flag) && AT(Slot, type, Shared_MsgSlot, type) && AT(Slot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(Slot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(Ring, AT(Ring, slot, Shared_MsgRing, slot) && AT(Ring, pending, Shared_MsgRing, posted_types) && AT(Ring, live, Shared_MsgRing, live) &&
    AT(Ring, write, Shared_MsgRing, write) && sizeof(Ring) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, x0, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring) && AT(CombatManager, navigator, Shared_CombatManager, navigator));
SAME_LAYOUT(Stats, AT(Stats, x63, Shared_BattleStats, arrow_block_skill));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, progress, Shared_Character, progress) && AT(Character, char_type, Shared_Character, char_type) &&
    AT(Character, stats, Shared_Character, health.stats) && AT(Character, f352, Shared_Character, health.flags42) && AT(Character, order_cur, Shared_Character, order_cur) &&
    AT(Character, combat_mgr, Shared_Character, combat_mgr));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Slot, AT(Slot, sender, Shared_MsgSlot, arg.sender) && AT(Slot, arg, Shared_MsgSlot, arg2.kind) && AT(Slot, isfree, Shared_MsgSlot, is_free) &&
    AT(Slot, flag, Shared_MsgSlot, flag) && AT(Slot, type, Shared_MsgSlot, type) && AT(Slot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(Slot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(Ring, AT(Ring, slot, Shared_MsgRing, slot) && AT(Ring, pending, Shared_MsgRing, posted_types) && AT(Ring, live, Shared_MsgRing, live) &&
    AT(Ring, write, Shared_MsgRing, write) && sizeof(Ring) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, x0, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring) && AT(CombatManager, navigator, Shared_CombatManager, navigator));
SAME_LAYOUT(Stats, AT(Stats, x63, Shared_BattleStats, arrow_block_skill));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, progress, Shared_Character, progress) && AT(Character, char_type, Shared_Character, char_type) &&
    AT(Character, stats, Shared_Character, health.stats) && AT(Character, f352, Shared_Character, health.flags42) && AT(Character, order_cur, Shared_Character, order_cur) &&
    AT(Character, combat_mgr, Shared_Character, combat_mgr));
