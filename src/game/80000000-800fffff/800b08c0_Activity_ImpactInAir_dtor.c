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


typedef struct Activity_800b08c0 {
    ActivityData base;
    u8 pad10[0x18 - 0x10];
    void *striker;
    u8 pad1c[0x29 - 0x1c];
    Bits8 flags29;
    u8 pad2a[2];
    u8 sound[4];
    void *sound_def;
} Activity_800b08c0;

u8 D_8031c154[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 128, 11, 8, 192, 128, 10, 245, 176, 128, 10, 253, 16 };
extern u8 D_8031c1b8[];
void FxHandle_stop(void *o);
int Character_TakeFallDamage(Character *c, f32 h);
void Character_TakeKnockdownDamage(Character *c, void *a); /* 8004f7a8 (catalogue name "fn", not unique): owner in r3, +0x18 in r4 (reads its +0xbc) */
/* issue #14: destructor of the base Activity; called with the no-delete flag 0 in r4 (GC 0x800b09a4), unread by it */
int __dt__8ActivityFv(Activity_800b08c0 *a, int flag);

static inline int flag23b_20(const Character *c)
{
    return c->flags23b.b2;
}

/* destructor of the intermediate class (vtable 0x8031c1b8), inlined: same shape as 80022bbc */
static inline void dtor_8031c1b8(Activity_800b08c0 *a)
{
    if (a != NULL) {
        a->base.vtbl = D_8031c1b8;
        WHOLE_BYTE(a->base.owner->state30c) = 0;
        __dt__8ActivityFv(a, 0);
    }
}

Activity_800b08c0 *Activity_ImpactInAir_dtor(Activity_800b08c0 *a)
{
    if (a != NULL) {
        Character *c;

        a->base.vtbl = D_8031c154;
        if (a->sound_def != NULL)
            FxHandle_stop(a->sound);
        a->base.owner->flags234.b1 = 0;
        c = a->base.owner;
        c->flags233.b6 = 1;
        c->flags233.b7 = 0;
        a->base.owner->flags236.b5 = 0;
        if (a->flags29.b1)
            Character_TakeFallDamage(a->base.owner, 0.0f);
        c = a->base.owner;
        if (flag23b_20(c)) {
            if (a->striker == NULL)
                c->flags23b.b2 = 0;
            else
                Character_TakeKnockdownDamage(c, a->striker);
        }
        dtor_8031c1b8(a);
    }
    return a;
}
