/* Activity_ImpactInAir_dtor @ 800b08c0  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Activity subclass destructor (vtable 0x8031c154, then the intermediate class 0x8031c1b8 and Activity_base_dtor
 * 80022bbc). Xbox pair 0x8aee0 -> body 0x842c0, same order: optional release of the sub-object at +0x2c, owner flag
 * bits (flags234 0x40 = lying, character_generated.h; flags233 0x02 set / 0x01 cleared; flags236 0x04), 8004f4b8(owner,
 * 0) when +0x29 bit 0x40 is set, then the flags23b 0x20 bit: cleared when +0x18 is null, else 8004f7a8(owner, +0x18);
 * finally the inlined intermediate destructor (GC 0x800b0988 tests this again, as 80022bbc does at its start).
 * Grey-area call: the flags23b 0x20 test is a const predicate. Evidence: GC 0x800b0970 reloads +0x23b to clear the bit
 * right after the test's load at 0x800b0958 with no store in between; a plain bit test reuses the byte. */
/* Field names: striker, flags29 and the sound as in 800af5b0 */
#include "match/ctx.h"
#include "include/shared/character.h"


extern "C" {
void FxHandle_stop(void *o);
int Character_TakeFallDamage(Character *c, f32 h);
void Character_TakeKnockdownDamage(Character *c, void *a); /* 8004f7a8 (catalogue name "fn", not unique): owner in r3, +0x18 in r4 (reads its +0xbc) */
}
static inline int flag23b_20(const Character *c)
{
    return c->flags23b.b2;
}
struct ImpactBase : Activity {    /* 0x800b7034 */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~ImpactBase() { WHOLE_BYTE(owner->state30c) = 0; }
};
struct Activity_ImpactInAir : ImpactBase {
    u8 pad10[0x18 - 0x10];
    void *striker;
    u8 pad1c[0x29 - 0x1c];
    Bits8 flags29;
    u8 pad2a[2];
    u8 sound[4];
    void *sound_def;
    virtual ~Activity_ImpactInAir();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Activity_ImpactInAir::~Activity_ImpactInAir()
{
    Character *c;
    if (sound_def != NULL)
        FxHandle_stop(sound);
    owner->flags234.b1 = 0;
    c = owner;
    c->flags233.b6 = 1;
    c->flags233.b7 = 0;
    owner->flags236.b5 = 0;
    if (flags29.b1)
        Character_TakeFallDamage(owner, 0.0f);
    c = owner;
    if (flag23b_20(c)) {
        if (striker == NULL)
            c->flags23b.b2 = 0;
        else
            Character_TakeKnockdownDamage(c, striker);
    }
}
