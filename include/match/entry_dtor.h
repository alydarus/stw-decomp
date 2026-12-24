/* StaticModel (vtable 0x80316cc4) and Entry_800640a4 (vtable 0x80316cd0), C form for the destructors written in C.
 * Layout and names as in src/game/80000000-800fffff/800640a4_StaticModelInstance_dtor.cpp: two words, then the vtable pointer
 * at +8 (the destructors store their vtables there). Item's destructor body is empty (800641cc); Entry's
 * (800640a4) stores 0x80316cd0 and runs Item's. Deleting destructors of classes derived from Entry, and of
 * classes holding an Entry as a member, inline this chain behind null tests. */
#ifndef MATCH_ENTRY_DTOR_H
#define MATCH_ENTRY_DTOR_H

typedef struct StaticModel {
    int x0;
    int x4;
    const void *vtbl;
} StaticModel;

extern const char D_80316CC4[];
extern const char D_80316CD0[];

void fn_80268d78(void *block);    /* heap free */

static inline void Item_800641cc_dtor(StaticModel *e) {
    if (e != NULL) {
        e->vtbl = D_80316CC4;
    }
}

static inline void Entry_800640a4_dtor(StaticModel *e) {
    if (e != NULL) {
        e->vtbl = D_80316CD0;
        Item_800641cc_dtor(e);
    }
}

#endif
