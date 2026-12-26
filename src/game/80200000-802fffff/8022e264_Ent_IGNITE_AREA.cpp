/* Ent_IGNITE_AREA @ 8022e264 .. 8022e4e7  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   The rest of the class (8022dfe4 to 8022e1f0) is in files of its own. As in its source file the static initialiser of the shared header constants
   and the table entry of the second base class (8022e4e0: this - 0x14, on to 8022e1b8) stand last. Class table 8033b798. */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
#include "include/shared/header_statics.h"

struct Character;
/* what a character is doing (vtable 0x80311d24) */
struct Order : EntityInterface {
    char p14[0x20 - 0x14];
    Character *owner;
};
extern "C" {
void Character_SetOrder(Character *, Order *, u8);
void Entity_set_enabled(EntityInterface *, int);
}

struct Part_8033b8b8 { virtual void OnActionImpact() = 0; };
struct Ent_IGNITE_AREA : EntityInterface, Part_8033b8b8 {
    char p18[0x2c - 0x18];
    Order *order;
    Character *target;              /* 0x30 who lights it */
    u8 lit;                         /* 0x34 8022e1b8 sets it, 8022e1f0 then refuses */
    virtual void Start();
    virtual void OnActionImpact();              /* 8022e1b8 */
    virtual void Stop();
    virtual void Trigger(EntityInterface *);
    virtual ~Ent_IGNITE_AREA();                 /* 8022e058 */
    virtual u8 *Load(u8 *);
    virtual u8 *Save(u8 *, int *);
    virtual u8 CanUse(void *);                  /* 8022e1f0 */
};

void Ent_IGNITE_AREA::Start() { lit = 0; }

void Ent_IGNITE_AREA::Stop() {
    target = 0;
    order->ResetState();
    order->owner = 0;
}

void Ent_IGNITE_AREA::Trigger(EntityInterface *by) {
    if (by) {
        Character *c = (Character *)by->GetCharacter();
        if (c) {
            order->ResetState();
            order->owner = c;
            Character_SetOrder(c, order, 1);
            target = c;
        }
    }
}

/* an area that was lit stays switched off */
u8 *Ent_IGNITE_AREA::Load(u8 *from) {
    lit = *from != 0;
    if (lit) Entity_set_enabled(this, 0);
    return from + 1;
}

/* *room is the space left in the buffer */
u8 *Ent_IGNITE_AREA::Save(u8 *to, int *room) {
    *room -= 1;
    *to = lit;
    return to + 1;
}
