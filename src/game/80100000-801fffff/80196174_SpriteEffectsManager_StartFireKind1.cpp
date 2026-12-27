/* 80196174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartFireKind1; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* fire (+0x1f78): 80192a3c builds it as effect type 12, which 80193aec names "fire"; the debug overlay
   8019ad50 prints its counts as "Fire", and its loader 801f9138 is in "fire_effects2.cpp".
   FireSystem::paths (+0x88): the loader 801f9138 fills entries 0 to 9, each with an object built from a count and an
   array of V4 positions (23, 23, 13, 13, 13, then quarters of one grid, then a single point).
   801fa804/801fa8b8 pass one to 801fad70/801fac44 at +0x48. 801fafcc calls it Path and uses
   801921fc to fetch an indexed XYZ offset from it, then adds the offset to the fire position. */
/* Starts an effect and puts it into the first free slot of the effect table.
   The effect comes back by value: FireEffects_spawn_v2 builds it on its own stack and copies it to the address in r3.
   Add() is one function of the table: the same code ends 24 starters between 80194d78 and 80197dfc.
   Array has operator[]: the original adds the index to the table first and keeps 0xc and 0x7dc apart, as in 80194014.
   name has the size used in 801956f0, which ends the same way. */
struct Vec4 { float x, y, z, w; };
struct Path;
struct FireSystem {
    char p0[0x88];
    Path *paths[10];
};
struct Effect { int type; int id; void *system; };
struct Slot { int index; };
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) {
        return item[i];
    }
};
struct SpriteEffectsManager {
    int x0;
    int x4;
    int count;
    Array<Slot, MAX_EFFECT_HANDLES> slot;
    Array<Effect, MAX_EFFECT_HANDLES> effect;
    char p1f4c[0x1f78 - 0x1f4c];
    FireSystem *fire;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect FireEffects_spawn_v2(FireSystem *, const Vec4 *, Path *, int, void *);
/* writes the name of the effect type into the buffer */
extern "C" void SpriteEffectsManager_GetTypeName(SpriteEffectsManager *, const Effect *, char *);
inline int SpriteEffectsManager::FreeSlot() {
    int i = 0;
    while (i < MAX_EFFECT_HANDLES && slot[i].index != -1) i++;
    return i;
}
inline int SpriteEffectsManager::Add(const Effect *e) {
    char name[0x100];
    SpriteEffectsManager_GetTypeName(this, e, name);
    int i = FreeSlot();
    if (i < MAX_EFFECT_HANDLES) {
        Effect *to = &effect[count];
        to->id = e->id;
        to->system = e->system;
        to->type = e->type;
        slot[i].index = count;
        count++;
        return i;
    }
    return -1;
}
extern "C" int SpriteEffectsManager_StartFireKind1(SpriteEffectsManager *o, const Vec4 *at, void *a) {
    if (o->fire && MAX_EFFECT_HANDLES - o->count >= 1) {
        const Effect &e = FireEffects_spawn_v2(o->fire, at, o->fire->paths[1], 1, a);
        if (e.system) return o->Add(&e);
    }
    return -1;
}

