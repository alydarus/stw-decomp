/* 801956f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartHydrafire; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/ctx.h"

/* hydrafire (+0x1fb8): 80192a3c builds it as effect type 31, which 80193aec names "hydrafire"; the debug overlay
   8019ad50 prints its counts as "Flamethrowers", and its loader 8027a6f8 is in "hydra_fire.cpp". */
/* Starts an effect and puts it into the first free slot of the effect table.
   The effect comes back by value (8027abcc is a pool that returns the 12-byte struct).
   Add() is one function of the table: the same code ends the starters between 80194d78 and 80197dfc, for example 80196074.
   Array is the class of 80194014: the original adds the index to the table first and keeps 0xc and 0x7dc apart. */
struct Settings { void *owner; unsigned char kind; char p5; short x6; short x8; short xa; float xc; int x10; float x14; };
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
    char p1f4c[0x1fb8 - 0x1f4c];
    void *hydrafire;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect Start__13HydrafirePoolFPv(void *, const Settings *);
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
static const Settings defaults = { 0, 0, 0, 100, 600, 0, 1.5f, 30, 0.97f };
extern "C" int SpriteEffectsManager_StartHydrafire(SpriteEffectsManager *o, void *owner, unsigned char kind) {
    if (o->hydrafire && MAX_EFFECT_HANDLES - o->count >= 1) {
        Settings s = defaults;
        s.kind = kind;
        s.owner = owner;
        const Effect &e = Start__13HydrafirePoolFPv(o->hydrafire, &s);
        if (e.system) return o->Add(&e);
    }
    return -1;
}
