/* Ent_TYPE_2_Trigger @ 80171f40  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C0F4. Constructor 0x80171d28 clears actor at +0x84,
 * 0x80172440 removes it and 0x80172008 delegates GetPosition to it. */
//CPP
#include "match/ctx.h"

struct Actor {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};

struct Entity_8032C0F4 {
    char pad[0x84];
    Actor *actor;
};

extern "C" void fn_80171f40(Entity_8032C0F4 *self) {
    if (self->actor) {
        self->actor->v4();
    }
}
