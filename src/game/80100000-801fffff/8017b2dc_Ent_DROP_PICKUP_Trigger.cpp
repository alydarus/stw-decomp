/* Trigger__15Ent_DROP_PICKUPFP15EntityInterface @ 8017b2dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. Slot +0x18 (EntityInterface::Trigger, include/entity_iface_803145bc.h) of the vtable
 * 0x8032de10 (8032de28 holds 8017b2dc). When the other entity has a character (slot +0xb0, called twice as in the DOL)
 * and Rng_int(100) does not exceed +0x14: if the entity at +0x28 is set and its slot +0xd8 (u8, clrlwi. at 8017b364)
 * is clear, it is moved to the other's position (slot +0x98) and enabled; otherwise, with +0x1c set, the character's
 * position (or the slot +0x98 one) goes to EntityManager_spawn_pickup unless the character has bit 0x40 of +0x233 and (+0x20 is
 * clear or +0x237 is set), in which case Character_AddDeathDrop gets +0x1c/+0x18. It always ends in 800666e8 (this, other),
 * which fires the trigger id at +4.
 * - Shape from the Xbox partner 0x12c540: the same two calls of the character slot (0xa8 on Xbox).
 * - The position copies go float by float through f0 (sequential, a non-const source): V has its own operator=
 *; the three trail entries are written field by field, so the 0xb4 offset stays in the
 *   stores (8017b3bc); assigning whole entries puts it in the address (133 words). */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct V {
    f32 x, y, z, w;
    V &operator=(const V &s) { x = s.x; y = s.y; z = s.z; w = s.w; return *this; }
};


struct Ent_8017b2dc : EntityInterface {
    char pad14[0x1c - 0x14];
    V pos;
    char pad2c[0xb4 - 0x2c];
    V part_pos[3];
    void place_at(const V *p)
    {
        pos = *p;
        for (int i = 0; i < 3; i++) {
            part_pos[i].x = p->x;
            part_pos[i].y = p->y;
            part_pos[i].z = p->z;
            part_pos[i].w = p->w;
        }
    }
};

struct Ent_8032de10 : EntityInterface {
    u32 chance;      /* percent */
    int life_time;
    int type;
    u8 by_player;    /* a dead character drops it only when the player killed it */
    char pad21[0x28 - 0x21];
    Ent_8017b2dc *pickup;
};

extern int sda_m6630;
extern char D_8035b330[];
extern "C" {
u32 Rng_int(int *rng, int n);
void Entity_set_enabled(EntityInterface *e, int en);
void Character_AddDeathDrop(Character *c, int a, int b);
int EntityManager_spawn_pickup(char *mgr, EntityInterface *e, const V *v, int k, int c, void *f, u8 d, int g, const V *w);
void Entity_trigger_target_with_sender(EntityInterface *self, EntityInterface *other);
}

extern "C" void Trigger__15Ent_DROP_PICKUPFP15EntityInterface(Ent_8032de10 *t, EntityInterface *e)
{
    if (e != 0 && e->GetCharacter() != 0) {
    Character *c = (Character *)e->GetCharacter();
    if (Rng_int(&sda_m6630, 100) <= t->chance) {
        if (t->pickup != 0 && !t->pickup->IsNull()) {
            t->pickup->place_at(e->GetPosition());
            Entity_set_enabled(t->pickup, 1);
        } else if (t->type != 0) {
            u8 go = 1;
            V at;
            if (c != 0) {
                at = (*(V *)&c->pos);
                if (c->flags233.b1 && (t->by_player == 0 || c->kill_flag != 0)) {
                    Character_AddDeathDrop(c, t->type, t->life_time);
                    go = 0;
                }
            } else {
                at = *e->GetPosition();
            }
            if (go) {
                EntityManager_spawn_pickup(D_8035b330, e, &at, t->type, t->life_time, 0, 0, 0, 0);
            }
        }
    }
    Entity_trigger_target_with_sender(t, e);
    }
}
