/* 80193e28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_RemoveEffect */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/ctx.h"
/* Tells the system of an effect to remove it and takes it out of the table.
   release() is in this function and in 80194014 with the same code; it tests the handle again (80193e44, then 80193e84).
   Array is the class of 8006cc64: the original adds the index to the table first and keeps 0xc and 0x7dc apart (80193ea4). */
typedef unsigned char u8;
class System {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void stop(int);
};
struct Slot { int index; };
struct Effect { int type; int id; System *system; };
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) {
        T *first = item;
        return first[i];
    }
};
struct SpriteEffectsManager {
    int x0;
    int x4;
    int count;
    Array<Slot, MAX_EFFECT_HANDLES> slot;
    Array<Effect, MAX_EFFECT_HANDLES> effect;
};
extern "C" void SpriteEffectsManager_GetTypeName(SpriteEffectsManager *, Effect *, char *);
extern "C" void SpriteEffectsManager_RemoveEffect(SpriteEffectsManager *o, int *handle);
/* takes the effect out of the table: the last one moves to its place */
static inline void release(SpriteEffectsManager *o, int *handle) {
    char name[0x108];
    if (*handle == -1) return;
    int k = o->slot[*handle].index;
    Effect *e = &o->effect[k];
    SpriteEffectsManager_GetTypeName(o, e, name);
    o->count--;
    if (k != o->count) {
        Effect *last = &o->effect[o->count];
        e->id = last->id;
        e->system = last->system;
        e->type = last->type;
        o->effect[o->count].system = 0;
        for (int i = 0; i < MAX_EFFECT_HANDLES; i++) {
            if (o->count == o->slot[i].index) {
                o->slot[i].index = k;
                break;
            }
        }
    } else {
        e->system = 0;
    }
    o->slot[*handle].index = -1;
    *handle = -1;
}
void SpriteEffectsManager_RemoveEffect(SpriteEffectsManager *o, int *handle) {
    if (*handle == -1) return;
    if (o->slot[*handle].index != -1) {
        o->effect[o->slot[*handle].index].system->stop(o->effect[o->slot[*handle].index].id);
    }
    release(o, handle);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_effects_managers.h"
SAME_LAYOUT(SpriteEffectsManager, AT(SpriteEffectsManager, x4, Shared_SpriteEffectsManager, x4) &&
    AT(SpriteEffectsManager, count, Shared_SpriteEffectsManager, count) && AT(SpriteEffectsManager, slot, Shared_SpriteEffectsManager, slot) &&
    AT(SpriteEffectsManager, effect, Shared_SpriteEffectsManager, effect));
SAME_LAYOUT(Effect, AT(Effect, type, Shared_SpriteEffect, type) && AT(Effect, id, Shared_SpriteEffect, id) &&
    AT(Effect, system, Shared_SpriteEffect, system));
