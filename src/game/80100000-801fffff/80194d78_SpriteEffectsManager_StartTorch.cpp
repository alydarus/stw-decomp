/* 80194d78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartTorch; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* torch (+0x1f68): 80192a3c builds it as effect type 6, which 80193aec names "torch"; the debug overlay
   8019ad50 prints its counts as "Torches", and its loader 800dcd00 is in "torch_effects.cpp". */
/* Starts an effect and puts it into the first free slot of the effect table.
   The float goes on to 800dd374, which reads it at 800dd3b0.
   The effect comes back by value: TorchEffects_Add builds it on its own stack and copies it to the address in r3.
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
    char p1f4c[0x1f68 - 0x1f4c];
    void *torch;
    int FreeSlot();
    int Add(const Effect *e);
};
extern "C" Effect TorchEffects_Add(void *, const Vec4 *, float);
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
extern "C" int SpriteEffectsManager_StartTorch(SpriteEffectsManager *o, const Vec4 *at, float size) {
    if (o->torch && MAX_EFFECT_HANDLES - o->count >= 1) {
        const Effect &e = TorchEffects_Add(o->torch, at, size);
        if (e.system) return o->Add(&e);
    }
    return -1;
}

