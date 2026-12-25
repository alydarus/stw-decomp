/* Ent_DOOR_Start @ 8023d260  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC door table 8033d2b8 has 8023d604 and 8023d648 at +0x1c/+0x20.
   8023d09c halts the same 0xa4-byte rigid bodies and resets the flags.
   8023d350 tests +0xa2 to force closing. 8023d6a4/8023d6f4 count
   occupants at +0xa8. */
//CPP
#include "match/ctx.h"

struct Sound {
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual u8 v20();
};

struct RigidBody {
    char pad0[8];
    Sound *sound;
    char padC[0x54 - 0xc];
    u8 active, moving;
    char pad56[0xa4 - 0x56];
};

struct RigidBodies {
    RigidBody *body;
    int count;
    int x8[8];
};

struct Ent_DOOR {
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual void v20();

    char pad4[0x98 - 4];
    int openBody, closeBody;
    u8 open, moving, forceClose;
    char padA3[0xa8 - 0xa3];
    u32 inside;
};

extern "C" {
extern RigidBodies D_8038D280;
u8 Entity_is_enabled_with_parents(Ent_DOOR *);
void RigidBody_Reset(RigidBody *);
}

extern "C" void Start__8Ent_DOORFv(Ent_DOOR *door)
{
    RigidBody *close;

    door->open = 0;
    door->moving = 0;
    door->forceClose = 0;
    door->inside = 0;
    RigidBody_Reset(&D_8038D280.body[door->openBody]);

    close = &D_8038D280.body[door->closeBody];
    close->active = 0;
    close->moving = 0;
    if (close->sound) {
        if (close->sound->v20())
            close->sound->v1c();
    }
    if (Entity_is_enabled_with_parents(door))
        door->v1c();
    else
        door->v20();
}
