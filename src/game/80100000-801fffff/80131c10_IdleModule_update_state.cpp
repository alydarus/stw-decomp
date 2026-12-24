/* 80131c10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_update_state */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
typedef unsigned char u8;
typedef unsigned short u16;

typedef enum { ANIM_NONE = -1, ANIM_0 } AnimId;

typedef struct { char pad[0x2c]; void *target; } Tracker;
typedef struct {
    char pad[0x28];
    CombatManager *actor;
    Character *animator;
    Tracker *tracker;
    char pad34[8];
    void *target;
    char pad40[4];
    Character *slot;
    unsigned slotSerial;
    unsigned state;
    char pad50[4];
    short wantedAnim;
    char pad56[2];
    int pending;
} Task;

extern "C" void IdleModule_wait_for_taunt(Task *t);
extern "C" void IdleModule_choose_state(Task *t);
extern "C" void IdleModule_set_state(Task *t, int force);

static inline AnimId wanted(Task *t) { return (AnimId)t->wantedAnim; }
static inline AnimId current(Character *a) { return (AnimId)a->activity.data.id; }

extern "C" void IdleModule_update_state(Task *t)
{
    if (t->slot && t->slotSerial != t->slot->uid)
        t->slot = 0;

    switch (t->state) {
    case 0:
        return;
    case 1:
        IdleModule_wait_for_taunt(t);
        break;
    case 3:
        if (!t->slot)
            IdleModule_choose_state(t);
        break;
    case 4:
    case 5:
        if (t->actor->owner->activity.data.flags.half.f2 || wanted(t) != current(t->animator))
            IdleModule_set_state(t, 1);
        break;
    case 6:
        if (t->target != t->tracker->target)
            t->target = t->tracker->target;
        IdleModule_set_state(t, 1);
        break;
    case 7:
        if (t->pending)
            IdleModule_set_state(t, 1);
        break;
    case 8:
        break;
    }
}
