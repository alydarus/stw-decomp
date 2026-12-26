/* 80176ee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__16Ent_KEY_SEQUENCEFP1X */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct EntityInterface { virtual void *get(); };
extern char D_8035b330[];
struct Ent_KEY_SEQUENCE;
extern "C" void EntityManager_trigger(void *, int, Ent_KEY_SEQUENCE *);
extern "C" void Entity_trigger_target_as_self(Ent_KEY_SEQUENCE *);
struct Ent_KEY_SEQUENCE {
    virtual void v0(); virtual void v1(); virtual void v2();
    int x4, x8, xc, x10;
    void **x14;
    u32 x18;
    int x1c;
    int x20;
    u8 b24;
    char p25[3];
    u32 x28;
    u8 b2c;
    void Trigger(EntityInterface *x);
};
void Ent_KEY_SEQUENCE::Trigger(EntityInterface *x) {
    void *e = x14[x28];
    b2c = b2c & (x->get() == e);
    x28++;
    if (b2c == 0 && (b24 == 0 || x28 == x18)) {
        EntityManager_trigger(D_8035b330, x20, this);
        v2();
    } else if (b2c != 0 && x28 == x18) {
        Entity_trigger_target_as_self(this);
        v2();
    }
}
