/* 80131c10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80131c10__FP4Task */
//CPP
#include "match/ctx.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
typedef unsigned char u8;
typedef unsigned short u16;

typedef enum { ANIM_NONE = -1, ANIM_0 } AnimId;

typedef struct { char pad[0x24c]; u8 a : 1, b : 1, busy : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } Body;
typedef struct { char pad[0xfc]; Body *body; } Actor;
typedef struct { char pad[0x254]; AnimId current; } Animator;
typedef struct { char pad[0x2c]; void *target; } Tracker;
typedef struct { char pad[6]; u16 serial; } Slot;
typedef struct {
    char pad[0x28];
    Actor *actor;
    Animator *animator;
    Tracker *tracker;
    char pad34[8];
    void *target;
    char pad40[4];
    Slot *slot;
    unsigned slotSerial;
    unsigned state;
    char pad50[4];
    short wantedAnim;
    char pad56[2];
    int pending;
} Task;

extern "C" void fn_80131d00(Task *t);
extern "C" void fn_80131fc8(Task *t);
extern "C" void fn_80131e6c(Task *t, int force);

static inline AnimId wanted(Task *t) { return (AnimId)t->wantedAnim; }
static inline AnimId current(Animator *a) { return a->current; }

extern "C" void fn_80131c10(Task *t)
{
    if (t->slot && t->slotSerial != t->slot->serial)
        t->slot = 0;

    switch (t->state) {
    case 0:
        return;
    case 1:
        fn_80131d00(t);
        break;
    case 3:
        if (!t->slot)
            fn_80131fc8(t);
        break;
    case 4:
    case 5:
        if (t->actor->body->busy || wanted(t) != current(t->animator))
            fn_80131e6c(t, 1);
        break;
    case 6:
        if (t->target != t->tracker->target)
            t->target = t->tracker->target;
        fn_80131e6c(t, 1);
        break;
    case 7:
        if (t->pending)
            fn_80131e6c(t, 1);
        break;
    case 8:
        break;
    }
}
