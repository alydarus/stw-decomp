/* 8001ffb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartMove0f_Walk; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080; the Character fields are the ones of 80017ab8 (targetPos, anim.set->entries) and 80018078 (flags308). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Skeleton { char p0[0xc]; void *entries[388]; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Owner;
struct Act0e_MoveTo : Activity { Act0e_MoveTo(Character *, int id, int animId, unsigned char, unsigned char, float, float); virtual ~Act0e_MoveTo(); };    /* constructor 0x80017e34 */
extern "C" int sda_m6630;
extern "C" int Rng_int(void *, int);
extern "C" void Activity_OnStarted_stub(void *, int);
extern "C" void Activities_StartMove0f_Walk(ActivitySlot *slot, const V4 *target, f32 radius) {
    int animId;
    delete (Activity *)slot->storage;
    {
        Character *c = slot->character;
        c->steer.x = target->x;
        c->steer.y = target->y;
        c->steer.z = target->z;
        c->steer.w = target->w;
        c->flags308.b2 = 1;
    }
    do {
        animId = Rng_int(&sda_m6630, 5) + 0xb;    /* one of the walk animations 0xb..0x10 */
    } while (!slot->character->anim.skeleton->entries[animId]);
    new (slot->storage) Act0e_MoveTo(slot->character, 0xf, animId, 1, 0, radius, 0.3f);
    Activity_OnStarted_stub(slot->storage, 0);
}
