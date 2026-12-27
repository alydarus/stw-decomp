/* Act46_WallImpact_dtor @ 8008372c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act46_WallImpactFv; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* Character flag bytes +0x233 to +0x236 follow include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits flags233, flags234, flags235, flags236;
};
struct Activity {
    Bits flags;
    Character *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
#include "include/sound.h"
extern "C" void FxHandle_stop(FxHandle *);    /* stops the sound */
struct Act39_FallLoop : Activity {    /* vtable 0x80318234, destructor 0x8008317c */
    virtual void Update();
    virtual void AnimEnded();
    int x10, x14;
    FxHandle sound;
    virtual ~Act39_FallLoop() {
        if (sound.def) FxHandle_stop(&sound);
    }
};
struct Act46_WallImpact : Act39_FallLoop {    /* vtable 0x80318220 */
    virtual ~Act46_WallImpact();
    virtual void Update();
    virtual void AnimEnded();
};
/* EndLock of 8001022c: one owner load for both bits */
static inline void EndLock(Character *a) {
    a->flags233.b1 = 1;
    a->flags233.b0 = 0;
}
Act46_WallImpact::~Act46_WallImpact() {
    EndLock(owner);
    owner->flags234.b6 = 0;
    owner->flags234.b7 = 0;
    owner->flags236.b5 = 1;
    owner->flags236.b2 = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, flags235, Shared_Character, flags235) &&
    AT(Character, flags236, Shared_Character, flags236));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
