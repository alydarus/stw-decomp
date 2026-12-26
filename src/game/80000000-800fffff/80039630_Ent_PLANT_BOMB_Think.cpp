/* Ent_PLANT_BOMB_Think @ 80039630  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GLM-5.3-Flash. Review and header edits by GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Rewrite of an identity-inline match. When either activity flag is set, restart the impact unless the current
   id is 0xd2 or the owner's char_type matches +0x5c. In either exception, finish the order.
   - Character offsets follow character_generated.h (+0xc4, +0x239, +0x24c, +0x53c). CurActivity models the
     prefix of gc_types.h's Activity, with the first flag byte split by mask and id at +8, as in 8002f780.
   - done() groups the 0x20 and 0x40 tests. GC 80039638..64 builds a 0/1 result and tests its low byte.
   - Inferred local kind. After the id guard, GC loads +0x5c before +0xc4 (8003967c/80), compares r0 with r6
     and passes that r6 at 80039694. Direct reads reverse the loads. Xbox 0x93420 likewise loads edx at
     0x93448, compares it with the owner's +0xdc at 0x9344b and pushes it at 0x93453. CSE could explain reuse.
   - finish() follows 8002f780 and the inlined ent_kill (8002ebcc) in 800337f8. Xbox 0x9346a jumps to 0x90660.
     fn_800666ac takes a pointer (800396cc..d0 passes this, 800666b8 reads 4(r3)). */
/* Field names: flags23a (character_generated.h); order_default (80044474); spawn_point (80044474 stores the class
   8032c0f4 object that made the character). */
/* Class: the loader switch of 80067ad0 sends entity type 212 to 80271d80, which builds this class (vtable
   8031212c); the Xbox build names type 212 ET_PLANT_BOMB. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
#include "include/shared/character.h"


/* functions of this file on the shared ActivityData */
struct CurActivity : ActivityData {
    bool done() const { return flags.half.f2 || flags.half.f1; }
};

struct Order;

extern "C" void Activities_StartPlantBomb(ActivityData *a, int p1, int p2, int p3);
extern "C" void Entity_trigger_target_as_self(Order *a);
extern "C" void Character_SetOrder(Character *c, void *p, u8 k);

struct Order {
    char pad0[0x1c];
    Bits8 flags;
    char pad1d[3];
    Character *owner;
    char pad24[0x50 - 0x24];
    u32 squad_filter;
    s32 place_id, trigger_id, new_type;

    void finish()
    {
        flags.b1 = 0;
        Character *c = owner;
        if (squad_filter != 0)
            c->flags239.b3 = 1;
        Entity_trigger_target_as_self(this);
        if (!flags.b1 && c->order_cur == this)
            Character_SetOrder(c, ((void *)c->order_default), 1);
    }
};
struct Ent_PLANT_BOMB : Order {
    void Think();
};

void Ent_PLANT_BOMB::Think()
{
    Character *c = owner;
    if (((const CurActivity &)c->activity.data).done()) {
        ActivityData *cur = &c->activity.data;
        if (cur->id != 0xd2) {
            s32 kind = new_type;
            if (c->char_type != kind) {
                Activities_StartPlantBomb(cur, place_id, trigger_id, kind);
                return;
            }
        }
        finish();
    }
}
