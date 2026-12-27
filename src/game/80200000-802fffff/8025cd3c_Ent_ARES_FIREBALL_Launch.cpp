/* Ent_ARES_FIREBALL_Launch @ 8025cd3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Ent_ARES_FIREBALL start: clears +0x3c, calls Entity_add_to_update_list, takes the leader position and yaw
   (sda_m62a8->leader, two separate reads of the global as in the DOL), records a trail point and stores the owner.
   GC 8025cda4..cec4 and 8025ca00..cb20 implement the same 73 instructions with different object registers and branch encodings:
   the yaw is read back right after the store, the point is added on the first call or
   when the stored point is 0.5 away in x/z, every fourth tick WorldFires_Start is called with the yaw.
   As an inline the yaw reload and the shared zero in r4 come out by themselves (no volatile, no pragma);
   `i` declared before `add` and `n` as int give the DOL registers (A/B: 4 and 11 words without each).
   The head test compares the incremented index with the old one, exactly as the DOL does (cmplw after clrlwi).
   .sdata2 values checked in the DOL: 0.0, 0.25, 1.0.
   Xbox 9ba6b..7b supplies scale, position, kind, zero and yaw to 151c40. GC 802131ec/f4 returns a word or -1. */
/* GC 80258354 and 8025aaac place Band::leader at +0xc8.
   GC 8025c588 adds frame time at +0x34 and checks +0x3c before advancing the trail.
   8025cee0 sets that flag at the time limit, leaving the points to expire. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct Band {
    char p0[0xc8];
    Character *leader;
};

struct Ent_ARES_FIREBALL {
    char p0[0x20];
    V4 pos;
    f32 yaw;
    f32 elapsed;
    Character *owner;
    u8 stopped;
    char p3d[3];
    V4 point[50];
    f32 time[50];
    u16 head;
    char p42a[2];
    u8 tick;
    u8 wrapped;
    u8 started;
};

extern "C" Band *sda_m62a8;
extern "C" char *sda_m69c0;
extern "C" f32 D_80360434[];
extern "C" void Entity_add_to_update_list(Ent_ARES_FIREBALL *);
extern "C" int WorldFires_Start(void *, V4 *, int, void *, f32, f32);

static inline void record(Ent_ARES_FIREBALL *t)
{
    u16 i;
    u8 add = 0;
    f32 h = t->yaw;
    if (!t->started) {
        t->wrapped = 0;
        t->head = 0;
        t->started = 1;
        add = 1;
        t->tick = 4;
    } else {
        i = t->head;
        V4 *p = &t->point[i];
        f32 dz = p->z - t->pos.z;
        f32 dx = p->x - t->pos.x;
        if (dx * dx + dz * dz >= 0.25f) {
            add = 1;
        } else {
            int n = i + 1;
            t->head = n;
            if ((u16)n >= i) {
                t->head = 0;
                t->wrapped = 1;
            }
        }
    }
    if (add) {
        t->point[t->head] = t->pos;
        t->time[t->head] = D_80360434[0];
    }
    t->tick++;
    if (t->tick >= 4) {
        WorldFires_Start(sda_m69c0 + 0x188, &t->pos, 6, 0, 1.0f, h);
        t->tick = 0;
    }
}

extern "C" void Ent_ARES_FIREBALL_Launch(Ent_ARES_FIREBALL *t, Character *owner)
{
    t->stopped = 0;
    Entity_add_to_update_list(t);
    t->elapsed = 0.0f;
    t->pos = sda_m62a8->leader->pos;
    t->yaw = sda_m62a8->leader->yaw;
    record(t);
    t->owner = owner;
}
