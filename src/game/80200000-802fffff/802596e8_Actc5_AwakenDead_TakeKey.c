/* 802596e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc5_AwakenDead_TakeKey */
#include "match/ctx.h"
#include "include/shared/character.h"
/* two lists of keys with a "used" byte each; marks the first unused entry that holds `key` */
typedef struct { ActivityData base; char p10[0x20 - 0x10]; u8 usedA[6]; u8 usedB[6]; int *keysA; int *keysB; s8 countA, countB; } O;
int Actc5_AwakenDead_TakeKey(O *o, int key) {
    s8 i;
    s8 n = o->countA;
    s8 j;
    s8 m;
    for (i = 0; i < n; i++) {
        if (o->usedA[i] == 0 && key == o->keysA[i]) {
            o->usedA[i] = 1;
            return 1;
        }
    }
    m = o->countB;
    for (j = 0; j < m; j++) {
        if (o->usedB[j] == 0 && key == o->keysB[j]) {
            o->usedB[j] = 1;
            return 1;
        }
    }
    return 0;
}
