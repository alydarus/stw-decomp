/* Ent_TARGET_ACQUIRE_AREA_dtor @ 801d0c48  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d0c48; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d08c0 adds and removes characters in the +0x70 map from ET_PURSUE_AREA, distinct from +0x5c in 801d0594.
   80066998 tests the parent at +0xc. The role of the other cleared word at +8 is unknown.
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. The members at +0x44, +0x5c and +0x70 are the list and the two maps the
   constructor 80272b18 builds. */
#include "match/ctx.h"
/* a destructor written out in C: the member objects at +0x70, +0x5c and +0x44 are destroyed (each with the
   this != 0 checks of an inlined destructor), then the base class tables are put back in turn, and the
   object is freed (Memory_Free) when the flag is positive */
typedef struct Handle801d0c48 {
    int x0;
    int x4;
} Handle801d0c48;
typedef struct List801d0c48 {
    int x0;
    int x4;
} List801d0c48;
typedef struct Slot801d0c48 {
    List801d0c48 list;
    Handle801d0c48 handle;
    int x10;
} Slot801d0c48;
typedef struct Ent_TARGET_ACQUIRE_AREA {
    void *vtbl;
    int x4;
    int x08;
    int parent;
    char x10[0x44 - 0x10];
    List801d0c48 characters;
    char x4c[0x5c - 0x4c];
    Slot801d0c48 targets;
    Slot801d0c48 pursue_targets;
} Ent_TARGET_ACQUIRE_AREA;
extern char D_80316CF0[];
extern char D_8031B858[];
extern char D_803301E8[];
extern char D_80330458[];
void PtrArray_Free_character_b(List801d0c48 *);
void Free__10IndexArrayFv(Handle801d0c48 *);
void Memory_Free(Ent_TARGET_ACQUIRE_AREA *);
static inline void Slot_dtor(Slot801d0c48 *slot) {
    if (slot != 0) {
        if (&slot->handle != 0) {
            Free__10IndexArrayFv(&slot->handle);
        }
        if (&slot->list != 0) {
            PtrArray_Free_character_b(&slot->list);
        }
    }
}
Ent_TARGET_ACQUIRE_AREA *Ent_TARGET_ACQUIRE_AREA_dtor(Ent_TARGET_ACQUIRE_AREA *obj, s16 flags) {
    if (obj != 0) {
        obj->vtbl = D_80330458;
        Slot_dtor(&obj->pursue_targets);
        Slot_dtor(&obj->targets);
        if (&obj->characters != 0) {
            if (&obj->characters != 0) {
                PtrArray_Free_character_b(&obj->characters);
            }
        }
        if (obj != 0) {
            obj->vtbl = D_803301E8;
            if (obj != 0) {
                obj->vtbl = D_8031B858;
                if (obj != 0) {
                    obj->vtbl = D_80316CF0;
                    obj->x08 = 0;
                    obj->parent = 0;
                }
            }
        }
        if (flags > 0) {
            Memory_Free(obj);
        }
    }
    return obj;
}
