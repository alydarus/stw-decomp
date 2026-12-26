/* Ent_STOPWATCH_ctor @ 801f565c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c names type 117 ET_STOPWATCH. Its factory calls this constructor (8026df30), then
   801f57ec (8026df50), which allocates stopwatch times and targets (80303602/12) and loads COUNTDOWN_5..0. */
/* Constructor with its three base constructors inlined: the vtable pointer goes 80314708, 80316cf0 (the entity
   base, as in Character's constructor), 8031b858, then 803320c8. Xbox 0x131800 (the pair) clears the same
   fields in the same order (+4 .. +0x10, the two flag bits of +0x12, then +0x1c, +0x18, +0x14, +0x44 .. +0x50,
   the six words from +0x2c and the byte +0x55). The destructor 801f5704 / Xbox 0x131850 deletes the six objects
   at +0x2c and frees the buffers at +0x44 and +0x4c. GC bitfields count from the top bit: 0x80 and 0x40 of +0x12. */
/* GC 8026dee8 allocates 0x58 bytes and 8026df34 consumes the constructor result in r3. Xbox 0x131800 returns this in eax. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Flags_801f565c {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 rest : 6;
};

struct Child_801f565c;

struct Ent_STOPWATCH {
    void *vtbl;
    s16 target_id;
    u16 uid;
    int x8;
    int parent;
    s16 set_control_id;
    Flags_801f565c ent_flags;
    int prev;
    int next;
    u8 in_update_list;
    u8 pad1d[0x2c - 0x1d];
    Child_801f565c *countdown[6];
    void *times;
    int timeCount;
    void *targets;
    int targetCount;
    u8 pad54;
    u8 blinking;
};

extern "C" {
extern u8 D_80314708[];
extern u8 D_80316cf0[];
extern u8 __vt__16UpdateListEntity[];
extern u8 __vt__13Ent_STOPWATCH[];
}

static inline void base0_ctor_801f565c(Ent_STOPWATCH *t) {
    t->vtbl = D_80314708;
}

static inline void entity_ctor_801f565c(Ent_STOPWATCH *t) {
    base0_ctor_801f565c(t);
    t->vtbl = D_80316cf0;
    t->target_id = 0;
    t->uid = 0;
    t->x8 = 0;
    t->parent = 0;
    t->set_control_id = 0;
    t->ent_flags.m80 = 1;
    t->ent_flags.m40 = 1;
}

static inline void base2_ctor_801f565c(Ent_STOPWATCH *t) {
    entity_ctor_801f565c(t);
    t->vtbl = __vt__16UpdateListEntity;
    t->in_update_list = 0;
    t->next = 0;
    t->prev = 0;
}

extern "C" Ent_STOPWATCH *__ct__13Ent_STOPWATCHFv(Ent_STOPWATCH *t) {
    base2_ctor_801f565c(t);
    t->vtbl = __vt__13Ent_STOPWATCH;
    t->times = 0;
    t->timeCount = 0;
    t->targets = 0;
    t->targetCount = 0;
    for (int i = 0; i < 6; i++) {
        t->countdown[i] = 0;
    }
    t->blinking = 0;
    return t;
}
