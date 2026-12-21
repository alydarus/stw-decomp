/* 801cc51c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801cc51c; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cc26c uses the charge target and stage hold/full marks. 801cba40 reads clip length at +8. 801cc740 resets phase at +0x18. */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    float length;
    char gap[0x31 - 0xc];
    u8 hold, full;
} Stage;

typedef struct {
    char pad[0xc];
    Stage *list[0x184];
} Stages;

typedef struct {
    char pad[0xe0];
    char anim[0x188 - 0xe0];
    Stages *stages;
    char gap[0x194 - 0x18c];
    int frame;
    float time, rate;
    char pad1a0[0xc];
    int stage;
    u8 looping : 1;
} Unit;

typedef struct {
    char pad[6];
    u16 uid;
} Target;

typedef struct {
    char pad[4];
    Unit *who;
    char gap[8];
    Target *target;
    u32 targetId;
    int phase;
    char pad1c[4];
    float elapsed;
    char pad24;
    u8 b7 : 1, b6 : 1, b5 : 1;
} Charge;

typedef struct { float now, step; char pad[8]; } Clock;

extern Clock D_80360434;
extern char D_803d5988[];
extern void fn_801cc26c(Charge *);
extern float fn_801f70f8(char *);
extern void fn_801f70a0(char *, Unit *, Target *);
extern void fn_8007b3ec(char *);
extern void fn_800abb38(char *, char *);

static inline void setA(Unit *unit, int id, u32 frame, float rate, u8 loop) {
    float time = 0.05f * (float)frame;
    if (unit->looping) fn_8007b3ec(unit->anim);
    unit->stage = id;
    unit->time = time;
    unit->rate = rate;
    unit->frame = (int)(unit->time / 0.05f);
    unit->looping = loop;
    fn_800abb38(unit->anim, unit->anim);
}

void fn_801cc51c(Charge *charge) {
    if (charge->target && charge->targetId != charge->target->uid) {
        charge->target = NULL;
    }
    switch (charge->phase) {
    case 0:
        break;
    case 2:
        fn_801cc26c(charge);
        break;
    case 1:
        if (!charge->b5) {
            Unit *unit = charge->who;
            float remaining = unit->stages->list[unit->stage]->length - 0.75f - unit->time;
            if (remaining <= fn_801f70f8(D_803d5988)) {
                charge->b5 = 1;
                if (charge->target) fn_801f70a0(D_803d5988, charge->who, charge->target);
            }
        }
        break;
    case 3: {
        Stage *stage = charge->who->stages->list[charge->who->stage];
        Unit *unit;
        u8 hold;

        charge->elapsed += D_80360434.step;
        unit = charge->who;
        hold = stage->hold;
        if (unit->time >= 0.05f * (float)hold && unit->time >= 0.05f * (float)stage->full && charge->elapsed < 2.0f) {
            int id = unit->stage;
            setA(unit, id, hold, 1.0f, 0);
        }
        break;
    }
    }
}
