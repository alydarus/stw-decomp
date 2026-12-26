/* Ent_TARGET_ACQUIRE_AREA_Think @ 801d06c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   vm72: slot +0x120 of that vtable.
   AI-generated. Budgeted scan: once per frame (tick() on the stats block at D_8038f4f4 + 0x13914..0x13918)
   and while tests < budget, walks up to five entities from the iterator; the first awake AI of kind 0x1b
   checks whether the player (sda_m7708) is within 50 units in x/z (2500 squared, .sdata2 value checked) and
   visible (Character_CanSee), switching its state 3 <-> 4 and starting animation 0xd3 when it loses sight.
   GC 801d07ec/f4/f8 writes xyz to sp+0xc/10/14. Xbox 11f3f2..401 passes a local destination to 1ad760 and measures that result. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    void set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"

struct Order {
    char p0[0x18];
    int kind;
    char p1c[0x58 - 0x1c];
    u8 awake;
    char p59[0x78 - 0x59];
    int state;
};

/* functions of this file on the shared Character */
struct Ent : Character {
    void play(int id)
    {
        walk_activity = id;
        walk_state = 0;
    }
};

struct Iterator {
    Character **entries;
    u32 x04;
    int count;
    u32 index;
    int visited;
    u8 reset;
};

struct Ent_TARGET_ACQUIRE_AREA {
    char p0[0x44];
    Iterator iter;
};

struct Stats {
    char p0[0x13904];
    u16 tests;
    char p13906[0x1390c - 0x13906];
    u16 budget;
    char p1390e[0x13914 - 0x1390e];
    s16 frame;
    s16 last;
    u8 done;
};

extern "C" Stats D_8038f4f4;
extern "C" Character *sda_m7708;
extern "C" int CharacterList_Next(Iterator *, Character **);
extern "C" int Character_CanSee(const Character *, const Character *, u8);

static inline u8 tick(Stats *g)
{
    if (g->done)
        return 0;
    if (g->frame == g->last + 1) {
        g->last = g->last + 1;
        g->done = 1;
    }
    g->frame++;
    return g->done;
}

extern "C" void Think__23Ent_TARGET_ACQUIRE_AREAFv(Ent_TARGET_ACQUIRE_AREA *o)
{
    Character *e;
    Order *a;
    if (!tick(&D_8038f4f4) || !(D_8038f4f4.tests < D_8038f4f4.budget))
        return;
    if (o->iter.reset) {
        o->iter.visited = 0;
        o->iter.index = 0;
        o->iter.reset = 0;
    }
    int n = o->iter.count;
    if (n > 5)
        n = 5;
    for (; n > 0; n--) {
        if ((u8)CharacterList_Next(&o->iter, &e))
            return;
        a = e->order_cur;
        if (a->kind == 0x1b && a->awake) {
            Character *pl = sda_m7708;
            int seen = 0;
            V3 displacement;
            V3 *d = &displacement;
            d->set(pl->pos.x - e->pos.x, pl->pos.y - e->pos.y, pl->pos.z - e->pos.z);
            if (d->x * d->x + d->z * d->z < 2500.0f)
                seen = Character_CanSee(e, pl, 0);
            if ((u8)seen && a->state == 3) {
                a->state = 4;
            } else if (!(u8)seen && a->state == 4) {
                a->state = 3;
                ((Ent *)e)->play(0xd3);
            }
            return;
        }
    }
}
