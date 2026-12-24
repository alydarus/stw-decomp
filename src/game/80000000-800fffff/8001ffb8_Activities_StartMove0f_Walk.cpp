/* 8001ffb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartMove0f_Walk; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The slot layout is the one of the matched siblings 8001ee8c, 8001ef08 and 8001f080; the Character fields are the ones of 80017ab8 (targetPos, anim.set->entries) and 80018078 (flags308). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimSet { char p0[0xc]; void *entries[388]; };
struct AnimPlayer { char p0[0xa8]; AnimSet *set; };
struct Character { char p0[0xe0]; AnimPlayer anim; char p18c[0x2e4 - 0x18c]; Vec4 targetPos; char p2f4[0x308 - 0x2f4]; Bits flags308; };
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct ActivitySlot { char storage[0x80]; Character *owner; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Activity_80017e34 : Activity { Activity_80017e34(Character *, int id, int animId, u8, u8, f32, f32); virtual ~Activity_80017e34(); };    /* constructor 0x80017e34 */
extern "C" int sda_m6630;
extern "C" int Rng_int(void *, int);
extern "C" void fn_80022bb8(void *, int);
extern "C" void Activities_StartMove0f_Walk(ActivitySlot *slot, const Vec4 *target, f32 radius) {
    int animId;
    delete (Activity *)slot->storage;
    {
        Character *c = slot->owner;
        c->targetPos.x = target->x;
        c->targetPos.y = target->y;
        c->targetPos.z = target->z;
        c->targetPos.w = target->w;
        c->flags308.b5 = 1;
    }
    do {
        animId = Rng_int(&sda_m6630, 5) + 0xb;    /* one of the walk animations 0xb..0x10 */
    } while (!slot->owner->anim.set->entries[animId]);
    new (slot->storage) Activity_80017e34(slot->owner, 0xf, animId, 1, 0, radius, 0.3f);
    fn_80022bb8(slot->storage, 0);
}
