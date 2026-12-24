/* Activity_ImpactInAir_dtor @ 800b08c0  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Activity subclass destructor (vtable 0x8031c154, then the intermediate class 0x8031c1b8 and Activity_base_dtor
 * 80022bbc). Xbox pair 0x8aee0 -> body 0x842c0, same order: optional release of the sub-object at +0x2c, owner flag
 * bits (flags234 0x40 = lying, character_generated.h; flags233 0x02 set / 0x01 cleared; flags236 0x04), 8004f4b8(owner,
 * 0) when +0x29 bit 0x40 is set, then the flags23b 0x20 bit: cleared when +0x18 is null, else 8004f7a8(owner, +0x18);
 * finally the inlined intermediate destructor (GC 0x800b0988 tests this again, as 80022bbc does at its start).
 * Grey-area call: the flags23b 0x20 test is a const predicate. Evidence: GC 0x800b0970 reloads +0x23b to clear the bit
 * right after the test's load at 0x800b0958 with no store in between; a plain bit test reuses the byte. */
#include "match/ctx.h"

typedef struct Bits_800b08c0 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits_800b08c0;

typedef struct Character_800b08c0 {
    u8 pad0[0x233];
    Bits_800b08c0 flags233;
    Bits_800b08c0 flags234;
    u8 flags235;
    Bits_800b08c0 flags236;
    u8 pad237[0x23b - 0x237];
    Bits_800b08c0 flags23b;
    u8 pad23c[0x30c - 0x23c];
    u8 state30c;
} Character_800b08c0;

typedef struct Activity_800b08c0 {
    u16 flags;
    u16 pad2;
    Character_800b08c0 *owner;
    s32 id;
    void *vtbl;
    u8 pad10[0x18 - 0x10];
    void *x18;
    u8 pad1c[0x29 - 0x1c];
    Bits_800b08c0 x29;
    u8 pad2a[2];
    u8 x2c[4];
    void *x30;
} Activity_800b08c0;

extern u8 D_8031c154[];
extern u8 D_8031c1b8[];
void FxHandle_stop(void *o);
int Character_TakeFallDamage(Character_800b08c0 *c, f32 h);
void fn_8004f7a8(Character_800b08c0 *c, void *a); /* 8004f7a8 (catalogue name "fn", not unique): owner in r3, +0x18 in r4 (reads its +0xbc) */
/* issue #14: destructor of the base Activity; called with the no-delete flag 0 in r4 (GC 0x800b09a4), unread by it */
int __dt__8ActivityFv(Activity_800b08c0 *a, int flag);

static inline int flag23b_20(const Character_800b08c0 *c)
{
    return c->flags23b.b20;
}

/* destructor of the intermediate class (vtable 0x8031c1b8), inlined: same shape as 80022bbc */
static inline void dtor_8031c1b8(Activity_800b08c0 *a)
{
    if (a != NULL) {
        a->vtbl = D_8031c1b8;
        a->owner->state30c = 0;
        __dt__8ActivityFv(a, 0);
    }
}

Activity_800b08c0 *Activity_ImpactInAir_dtor(Activity_800b08c0 *a)
{
    if (a != NULL) {
        Character_800b08c0 *c;

        a->vtbl = D_8031c154;
        if (a->x30 != NULL)
            FxHandle_stop(a->x2c);
        a->owner->flags234.b40 = 0;
        c = a->owner;
        c->flags233.b02 = 1;
        c->flags233.b01 = 0;
        a->owner->flags236.b04 = 0;
        if (a->x29.b40)
            Character_TakeFallDamage(a->owner, 0.0f);
        c = a->owner;
        if (flag23b_20(c)) {
            if (a->x18 == NULL)
                c->flags23b.b20 = 0;
            else
                fn_8004f7a8(c, a->x18);
        }
        dtor_8031c1b8(a);
    }
    return a;
}
