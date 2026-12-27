/* 80161e30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func KindCharacterList_Remove */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { void *p; u8 b; char pad[3]; } E;
typedef struct { E e[MAX_WIDE_CHARACTERS]; u8 n; } O;
void KindCharacterList_Remove(O *o, Character *t) {
    int i;
    t->flags23b.b0 = 0;
    for (i = 0; i < o->n; i++) {
        if (o->e[i].p == t) {
            o->n--;
            for (; i < o->n; i++) {
                o->e[i].p = o->e[i + 1].p;
                o->e[i].b = o->e[i + 1].b;
            }
            return;
        }
    }
}
