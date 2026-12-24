/* ActiveCharacters_UpdateSpawnedThisFrame @ 8005cf8c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build)
   Clean rewrite of a machine-tuned match. Xbox partner 0x8e7e0 (method of the pool): three passes over the
     ordered index list (+0x14, count +0x1c) into the 0xea0-byte entities (+8); the first clears bit 0 of +0x233
     and both reload the entity base (+8) before each call, as the GC does (8005cfd0).
   Grey call, Vec<T> with a reference operator[]: the two 0xc-byte containers at +8 and +0x14 (data, unread
     word, count) and the DOL entity address formed as base + k*0xea0 before the +0x233 field (8005cfc0..8005cfcc);
     a raw pointer folds 0x233 into the index (lbzx/stbx). Same shape as the fixed array of 8017bdf8 / 8024d0d8.
   The bit clear is an inline method of the entity: the Xbox stores it through the entity address (0x8e806). */
#include "match/ctx.h"

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O {
    char p0[0x233];
    Bits f233;
    char p234[0xea0 - 0x234];
    void clear_b0() { f233.b0 = 0; }
};
template <class T> struct Vec {
    T *data;
    int x4;
    int count;
    T &operator[](int i) { return data[i]; }
};
struct Pool {
    char p0[8];
    Vec<O> ents;
    Vec<int> order;
};

extern "C" void Character_UpdatePhysics(O *o);
extern "C" void Character_ResolveWorldCollision(O *o);
extern "C" void PostUpdate__9CharacterFv(O *o);

extern "C" void ActiveCharacters_UpdateSpawnedThisFrame(Pool *p) {
    int i, j, n;
    for (i = 0; i < p->order.count; i++) {
        int k = p->order[i];
        p->ents[k].clear_b0();
        Character_UpdatePhysics(&p->ents[k]);
    }
    for (j = 0; j < p->order.count; j++) Character_ResolveWorldCollision(&p->ents[p->order[j]]);
    for (n = 0; n < p->order.count; n++) PostUpdate__9CharacterFv(&p->ents[p->order[n]]);
}
