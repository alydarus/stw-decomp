/* 80195584 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartFlamethrower; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/ctx.h"

/* flamethrower (+0x1f88): 80192a3c builds it as effect type 19, which 80193aec names "flamethrower"; the debug overlay
   8019ad50 prints its counts as "Flamethrowers", and its loader 801c2464 is in "flamethrowing_effects.cpp". */
/* Starts an effect and puts it into the first free slot of the effect table.
   The effect comes back by value (801c2938 is a pool that returns the 12-byte struct).
   Add() is one function of the table: the same code ends the starters between 80194d78 and 80197dfc, for example 80196074.
   Array is the class of 80194014: the original adds the index to the table first and keeps 0xc and 0x7dc apart. */
struct Settings { void *owner; short x4; short x6; float x8; int xc; float x10; };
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
    char p1f4c[0x1f88 - 0x1f4c];
    void *flamethrower;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect spawn__18FlamethrowerEffectFPv(void *, const Settings *);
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
static const Settings defaults = { 0, 40, 200, 21.0f, 30, 0.97f };
extern "C" int SpriteEffectsManager_StartFlamethrower(SpriteEffectsManager *o, void *owner) {
    if (o->flamethrower && MAX_EFFECT_HANDLES - o->count >= 1) {
        Settings s = defaults;
        s.owner = owner;
        const Effect &e = spawn__18FlamethrowerEffectFPv(o->flamethrower, &s);
        if (e.system) return o->Add(&e);
    }
    return -1;
}
