/* ActiveCharacters_UpdatePostUpdateSpawns @ 8005cf8c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build)
   Clean rewrite of a machine-tuned match. Xbox partner 0x8e7e0 (method of the pool): three passes over the
     ordered index list (+0x14, count +0x1c) into the 0xea0-byte entities (+8); the first clears bit 0 of +0x233
     and both reload the entity base (+8) before each call, as the GC does (8005cfd0).
   Grey call, Vec<T> with a reference operator[]: the two 0xc-byte containers at +8 and +0x14 (data, unread
     word, count) and the DOL entity address formed as base + k*0xea0 before the +0x233 field (8005cfc0..8005cfcc);
     a raw pointer folds 0x233 into the index (lbzx/stbx). Same shape as the fixed array of 8017bdf8 / 8024d0d8.
   The bit clear is an inline method of the entity: the Xbox stores it through the entity address (0x8e806). */
#include "match/ctx.h"
#include "include/shared/character.h"

/* functions of this file on the shared Character */
struct O : Character {
    void clear_b0() { flags233.b0 = 0; }
};
template <class T> struct Vec {
    T *data;
    int x4;
    int count;
    T &operator[](int i) { return data[i]; }
};
struct Pool {
    char p0[8];
    Vec<Character> ents;
    Vec<int> spawned_in_post_update;
};

extern "C" void Character_UpdatePhysics(Character *o);
extern "C" void Character_ResolveWorldCollision(Character *o);
extern "C" void PostUpdate__9CharacterFv(Character *o);

extern "C" void ActiveCharacters_UpdatePostUpdateSpawns(Pool *p) {
    int i, j, n;
    for (i = 0; i < p->spawned_in_post_update.count; i++) {
        int k = p->spawned_in_post_update[i];
        ((O &)p->ents[k]).clear_b0();
        Character_UpdatePhysics(&p->ents[k]);
    }
    for (j = 0; j < p->spawned_in_post_update.count; j++) Character_ResolveWorldCollision(&p->ents[p->spawned_in_post_update[j]]);
    for (n = 0; n < p->spawned_in_post_update.count; n++) PostUpdate__9CharacterFv(&p->ents[p->spawned_in_post_update[n]]);
}
