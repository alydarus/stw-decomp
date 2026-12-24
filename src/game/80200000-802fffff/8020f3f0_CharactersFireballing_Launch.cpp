/* CharactersFireballing_Launch @ 8020f3f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8020f454..8020f460 leave the stored value in r5 for SpriteEffectsManager_SetEffectPosition; the slot at 80194254 forwards r5 to overrides 8019f46c and 801a3460.
 * GC 8020f45c lwz r3, -0x6a54(r13) references D_8047922c. */
/* GC 8020f114 initializes indices and list. 8020f344 stores the effect handle and owner key.
   801b8c98 passes a missile starting with its position. 8020f254 reads four floats through +0x10. */
/* Structural twin: 8021ca20 (published, src/game/80200000-802fffff/8021ca20_ShrineEffects_Remove.c): the same list
   { x4 count, x8 records, xc pointers to records } and the same swap-with-last removal from the pointer list. Here the
   record (0x14 bytes) is found by the key at +0xc through the pointer list (its +0x0 is its index in x8); the value
   argument goes to +0x10, SpriteEffectsManager_SetEffectPosition gets the record's +0x4, and the function returns that word, or -1 when no record
   has the key. */
#include "match/ctx.h"

extern "C" {

typedef struct { int index; int handle; u8 pad8[4]; const void *owner; const void *position; } E8020f3f0;
typedef struct { int capacity; int live; E8020f3f0 *items; E8020f3f0 **list; } S8020f3f0;

struct S80194d78;
extern struct S80194d78 *D_8047922c;
extern void SpriteEffectsManager_SetEffectPosition(struct S80194d78 *, const int *, const void *);

static inline int find_8020f3f0(S8020f3f0 *l, const void *owner) {
    int i;
    for (i = 0; i < l->live; i++) {
        E8020f3f0 *e = l->list[i];
        if (e->owner == owner) return e->index;
    }
    return -1;
}

int CharactersFireballing_Launch(S8020f3f0 *l, const void *owner, const void *position) {
    int k = find_8020f3f0(l, owner);
    E8020f3f0 *e;
    int i;
    E8020f3f0 **a;
    E8020f3f0 *t;
    if (k != -1) {
        e = &l->items[k];
        e->position = position;
        SpriteEffectsManager_SetEffectPosition(D_8047922c, &e->handle, position);
        for (i = 0; i < l->live; i++) {
            if (l->list[i] == e) {
                l->live--;
                if (i != l->live) {
                    a = l->list;
                    t = a[l->live];
                    a[l->live] = a[i];
                    l->list[i] = t;
                }
                break;
            }
        }
        return e->handle;
    }
    return -1;
}
}
