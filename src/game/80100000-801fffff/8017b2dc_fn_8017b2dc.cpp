/* fn_8017b2dc @ 8017b2dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. Slot +0x18 (Class_v80316cf0::vf018, include/entity_iface_803145bc.h) of the vtable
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

struct V {
    f32 x, y, z, w;
    V &operator=(const V &s) { x = s.x; y = s.y; z = s.z; w = s.w; return *this; }
};

struct Bits_8017b2dc { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };

struct Char_8017b2dc {
    char pad0[0x14];
    V pos;
    char pad24[0x233 - 0x24];
    Bits_8017b2dc flags233;
    char pad234[3];
    u8 kill_flag;
};

struct Ent_8017b2dc : Class_v80316cf0 {
    char pad14[0x1c - 0x14];
    V x1c;
    char pad2c[0xb4 - 0x2c];
    V xb4[3];
    void place_at(const V *p)
    {
        x1c = *p;
        for (int i = 0; i < 3; i++) {
            xb4[i].x = p->x;
            xb4[i].y = p->y;
            xb4[i].z = p->z;
            xb4[i].w = p->w;
        }
    }
};

struct Ent_8032de10 : Class_v80316cf0 {
    u32 x14;
    int x18;
    int x1c;
    u8 x20;
    char pad21[0x28 - 0x21];
    Ent_8017b2dc *x28;
};

extern int sda_m6630;
extern char D_8035b330[];
extern "C" {
u32 Rng_int(int *rng, int n);
void Entity_set_enabled(Class_v80316cf0 *e, int en);
void Character_AddDeathDrop(Char_8017b2dc *c, int a, int b);
int EntityManager_spawn_pickup(char *mgr, Class_v80316cf0 *e, const V *v, int k, int c, int f, u8 d, int g, const V *w);
void Entity_trigger_target(Class_v80316cf0 *self, Class_v80316cf0 *other);
}

extern "C" void fn_8017b2dc(Ent_8032de10 *t, Class_v80316cf0 *e)
{
    if (e != 0 && e->vf0b0() != 0) {
    Char_8017b2dc *c = (Char_8017b2dc *)e->vf0b0();
    if (Rng_int(&sda_m6630, 100) <= t->x14) {
        if (t->x28 != 0 && !t->x28->vf0d8()) {
            t->x28->place_at(e->vf098());
            Entity_set_enabled(t->x28, 1);
        } else if (t->x1c != 0) {
            u8 go = 1;
            V at;
            if (c != 0) {
                at = c->pos;
                if (c->flags233.b6 && (t->x20 == 0 || c->kill_flag != 0)) {
                    Character_AddDeathDrop(c, t->x1c, t->x18);
                    go = 0;
                }
            } else {
                at = *e->vf098();
            }
            if (go) {
                EntityManager_spawn_pickup(D_8035b330, e, &at, t->x1c, t->x18, 0, 0, 0, 0);
            }
        }
    }
    Entity_trigger_target(t, e);
    }
}
