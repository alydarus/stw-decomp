/* 80197dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartSparks; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* sparks (+0x1f98): 80192a3c builds it as effect type 8, which 80193aec names "sparks"; the debug overlay
   8019ad50 prints its counts as "Sparks", and its loader 801fe014 is in "spark_effects.cpp". */
/* Starts an effect and puts it into the first free slot of the effect table.
   The effect comes back by value: SparkEffects_spawn builds it on its own stack and copies it to the address in r3.
   Add() is one function of the table: the same code ends 24 starters between 80194d78 and 80197dfc.
   Array has operator[]: the original adds the index to the table first and keeps 0xc and 0x7dc apart, as in 80194014.
   name has the size used in 801956f0, which ends the same way. */
struct Vec4 { float x, y, z, w; };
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
    char p1f4c[0x1f98 - 0x1f4c];
    void *sparks;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect SparkEffects_spawn(void *, const void *, int, const Vec4 *);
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
extern "C" int SpriteEffectsManager_StartSparks(SpriteEffectsManager *o, const void *owner, int kind, const Vec4 *at) {
    if (o->sparks && MAX_EFFECT_HANDLES - o->count >= 1) {
        const Effect &e = SparkEffects_spawn(o->sparks, owner, kind, at);
        if (e.system) return o->Add(&e);
    }
    return -1;
}

