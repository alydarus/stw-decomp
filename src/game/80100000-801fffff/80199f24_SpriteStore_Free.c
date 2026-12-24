/* 80199f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteStore_Free */
#include "match/ctx.h"
struct E { char pad[8]; s32 n; char pad2[8]; int *tab; char pad3[8]; };
extern char D_8038B774[];
void __dt__16SpriteStoreGroupFv();
void PageTable_Free(char *);
void SpriteManager_Free(char *, int);
void __destroy_new_array(char *, char *);
void SpriteStore_Free(char *p) {
    s32 i;
    s32 j;
    PageTable_Free(p + 0xc);
    for (i = 0; i < *(s32 *)(p + 4); i++) {
        for (j = 0; j < (*(struct E **)(p + 8))[i].n; j++) {
            SpriteManager_Free(D_8038B774, (*(struct E **)(p + 8))[i].tab[j]);
        }
    }
    if (*(u32 *)(p + 8) != 0) {
        __destroy_new_array(*(char **)(p + 8), (char *)__dt__16SpriteStoreGroupFv);
        *(s32 *)(p + 8) = 0;
    }
}
