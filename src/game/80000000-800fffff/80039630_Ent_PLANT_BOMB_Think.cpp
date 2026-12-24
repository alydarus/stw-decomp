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
/* Field names: flags23a (character_generated.h); order_default (80044474); spawner (80044474 stores the class
   8032c0f4 object that made the character). */
/* Class: the loader switch of 80067ad0 sends entity type 212 to 80271d80, which builds this class (vtable
   8031212c); the Xbox build names type 212 ET_PLANT_BOMB. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"

struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct CurActivity {
    Bits flags;
    char pad1[7];
    s32 id;
    bool done() const { return flags.b20 || flags.b40; }
};

struct Ent_PLANT_BOMB;
struct Character {
    char pad0[0xc4];
    s32 char_type;
    char spawner[0x239 - 0xc8];
    Bits flags239;
    char flags23a[0x24c - 0x23a];
    CurActivity activity;
    char pad258[0x53c - 0x258];
    Ent_PLANT_BOMB *order_cur;
    char pad540[0x554 - 0x540];
    void *order_default;
};

extern "C" void Activities_StartPlantBomb(CurActivity *a, int p1, int p2, int p3);
extern "C" void Entity_trigger_self(Ent_PLANT_BOMB *a);
extern "C" void Character_SetOrder(Character *c, void *p, u8 k);

struct Ent_PLANT_BOMB {
    char pad0[0x1c];
    Bits flags;
    char pad1d[3];
    Character *owner;
    char pad24[0x50 - 0x24];
    u32 x50;
    s32 x54, x58, x5c;

    void finish()
    {
        flags.b40 = 0;
        Character *c = owner;
        if (x50 != 0)
            c->flags239.b10 = 1;
        Entity_trigger_self(this);
        if (!flags.b40 && c->order_cur == this)
            Character_SetOrder(c, c->order_default, 1);
    }
    void Think();
};

void Ent_PLANT_BOMB::Think()
{
    Character *c = owner;
    if (c->activity.done()) {
        CurActivity *cur = &c->activity;
        if (cur->id != 0xd2) {
            s32 kind = x5c;
            if (c->char_type != kind) {
                Activities_StartPlantBomb(cur, x54, x58, kind);
                return;
            }
        }
        finish();
    }
}
