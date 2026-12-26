/* Ent_SOUND_INSTANCE_Think @ 8017ddbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x12fc90. With bit 0x20 of +0x24 set (Xbox bit 0x04): copy the base vector +0x2c to +0x3c
 * (V4::operator= 0x1ad6f0, component by component here) and, when the spread +0x28 is not zero, first draw
 * r = Rng_int(spread * 2) and lower x, y and z by the unsigned spread + r (Xbox 0x12fcb1..0x12fcfb); hand the vector
 * to the controller at +0x20 (slot +0x14 with 0) and clear the bit. With bit 0x40 set (Xbox 0x02): without a
 * controller, or once the counter +0x4c reached 20 and neither controller slot +0x20 nor +0x24 answers, disable this
 * entity (Entity_set_enabled(this, 0), then Entity_trigger_target_as_self); otherwise the controller's slot +0x18 gets the
 * vector first and the counter counts up.
 * Controller class: the initialiser 8017dc94 passes &this->x20 to the factory Sound_BuildEffectList (bl at 8017dce0), which
 * builds only classes whose destructors end on the base vtable 0x803250d4 (8 slots; e.g. 8015739c stores 80324f94
 * then 803250d4). The base bodies fix the slots this file does not call: +0x08 801565e8 is the deleting destructor
 * (destroys the child at +4 through its +0x08 with 1, deletes when the short flag is positive); +0x0c 80156560
 * returns 0 and the overrides 80157cc0/80157394 return the word at +8 (a pointer); +0x10 801565b0 and +0x1c 80156528
 * only forward this to the child's same slot, and the overrides 80157b54/80156e78 read nothing but this. The four
 * called slots take what the calls pass (GC +0x14 with r4 = this+0x3c and r5 = 0, +0x18 with r4 = this+0x3c, +0x20
 * and +0x24 tested as bytes; Xbox +0xc, +0x10, +0x18, +0x1c; overrides 80157420/8015778c take the vector, 80156f44,
 * 80156b28, 80157bf8 return a bit).
 * The spread + r sum is repeated per component: the DOL reloads +0x28 and converts the sum three times (8017de28,
 * 8017de48, 8017de68). Entity_trigger_target_as_self is published with an int parameter; the call passes this (8017df5c).
 * The 0x4330 conversion has no xoris, so the sum is unsigned (Xbox 0x12fce0 adds 2^32 when negative).
 * GC 8017dc94 passes +0x20 to the controller factory 8018383c. GC 8017ddbc uses its vector,
 * spread and counter (+0x4c, incremented up to 20). GC 8032e180 links the state handlers. */
//CPP
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &src) { x = src.x; y = src.y; z = src.z; w = src.w; return *this; }
};

struct Class_v803250d4 {
    virtual ~Class_v803250d4();          /* +08 801565e8 */
    virtual void *vf0c();                /* +0c 80156560 */
    virtual void vf10();                 /* +10 801565b0 */
    virtual void vf14(V4 *v, int n);     /* +14 801564b8 */
    virtual void vf18(V4 *v);            /* +18 801564f0 */
    virtual void vf1c();                 /* +1c 80156528 */
    virtual bool vf20();                 /* +20 80156568 */
    virtual bool vf24();                 /* +24 80156570 */
};

struct Bits { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };

struct T8017ddbc {
    char p0[0x20];
    Class_v803250d4 *controller;
    Bits flags;
    char p25[3];
    u32 spread;
    V4 base;
    V4 position;
    u32 counter;
};

extern int sda_m6630;
extern "C" int Rng_int(int *rng, int max);
extern "C" void Entity_set_enabled(T8017ddbc *e, int en);
extern "C" void Entity_trigger_target_as_self(T8017ddbc *e);

extern "C" void Think__18Ent_SOUND_INSTANCEFv(T8017ddbc *t) {
    if (t->flags.f20) {
        if (t->spread) {
            int r = Rng_int(&sda_m6630, t->spread * 2);
            t->position = t->base;
            t->position.x -= t->spread + r;
            t->position.y -= t->spread + r;
            t->position.z -= t->spread + r;
        } else {
            t->position = t->base;
        }
        if (t->controller) t->controller->vf14(&t->position, 0);
        t->flags.f20 = 0;
    }
    if (t->flags.f40) {
        if (t->controller) {
            t->controller->vf18(&t->position);
            if (t->counter >= 20) {
                if (!t->controller->vf20() && !t->controller->vf24()) {
                    Entity_set_enabled(t, 0);
                    Entity_trigger_target_as_self(t);
                }
            } else {
                t->counter++;
            }
        } else {
            Entity_set_enabled(t, 0);
            Entity_trigger_target_as_self(t);
        }
    }
}
