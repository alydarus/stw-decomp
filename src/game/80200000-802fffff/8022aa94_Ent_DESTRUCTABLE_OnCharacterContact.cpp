/* X::f(const Y *, float) @ 8022aa94  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Slot +0x154 of the GC vtable 0x8033acb8; the class and method names come from the catalogue symbol OnCharacterContact__16Ent_DESTRUCTABLEFPC9Characterf.
 * When y is of kind 0x3e, the counter at +0x34 is set, the entry selected by +0x44 in the 0x1c-byte table held by
 * the small-data object r13-0x64a0 has byte +9 clear and t > 0.1f, it calls slot +0x148 with the result of slot
 * +0xfc and y; if +0x34 is then clear it calls Ent_DESTRUCTABLE_SetBreakDelay(this, y, 0.0f). Always returns 1. Xbox twin 0x11d460 has
 * the same tests and the two calls (0x11d4a1, 0x11d4aa).
 * Virtual slots, all from the DOL: 0x8033acb8 keeps the layout of the entity interface 0x80316cf0 up to +0x11c
 * (same or overridden entries), so the class derives from the shared EntityInterface of PR #69; +0xfc is its
 * GetHealth() (the override 8022b6a8 returns the word at +0x34). The slots it adds from +0x120 to +0x148 are declared
 * with the shapes of their bodies (catalogue signatures): 8022b198, 8022b438, 8022b500 take only this; 8022b6d0
 * returns 2; 8022a594, 8022a5f0, 8022a64c return an int; 8022aee4 and 8022af08 take only this; 8022a440 is
 * float (O *, const V3 *, V4 *); 8022ab4c compares its second argument unsigned (cmplwi r4 / cmplw r4, r0 at
 * 8022ab54, 8022ab78) and passes the third to 8022aed8.
 * Grey decision: the table byte is read through an inline returning its address. Evidence: the DOL folds +9 into
 * the scaled index and loads with lbzx from the table base (0x8022aad0/0x8022aad4); plain indexing adds the base
 * first and loads with lbz 9. The small-data object is the one defined by __sinit_b_8022b71c_cpp (master); only
 * its first word, the table pointer, is read here. Literals checked: r2-0x3a54 = 0.1f, r2-0x3a60 = 0.0f. */
#include "match/ctx.h"
#include "include/game/table_804792e0.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct V3;
struct V4;


struct E_8033ac10 {
    char p0[9];
    u8 x9;
    char pa[0x1c - 0xa];
};


static inline u8 *address_x9(E_8033ac10 *e) { return &e->x9; }

struct Ent_DESTRUCTABLE;
extern "C" void SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(Ent_DESTRUCTABLE *x, const Character *y, f32 t);

struct Ent_DESTRUCTABLE : EntityInterface {
    virtual void vf120();                     /* +120 8022b198 */
    virtual void vf124();                     /* +124 8022b438 */
    virtual void vf128();                     /* +128 8022b500 */
    virtual int vf12c();                      /* +12c 8022b6d0: returns 2 */
    virtual int vf130();                      /* +130 8022a594 */
    virtual int vf134();                      /* +134 8022a5f0 */
    virtual int vf138();                      /* +138 8022a64c */
    virtual void vf13c();                     /* +13c 8022aee4 */
    virtual void vf140();                     /* +140 8022af08 */
    virtual f32 vf144(const V3 *, V4 *);      /* +144 8022a440 */
    virtual void vf148(u32 n, const Character *y);    /* +148 8022ab4c */
    char p14[0x34 - 0x14];
    u32 x34;
    char p38[0x44 - 0x38];
    int x44;
    int OnCharacterContact(const Character *y, f32 t);
};

int Ent_DESTRUCTABLE::OnCharacterContact(const Character *y, f32 t)
{
    if (y->activity.data.id == 0x3e && x34 != 0 && *address_x9(&sda_m64a0.x0[x44]) == 0 && t > 0.1f) {
        vf148(GetHealth(), y);
        if (x34 == 0) {
            SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(this, y, 0.0f);
        }
    }
    return 1;
}
