/* 80199f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80199f24; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80199fd4 (SpriteStore::Fill) allocates pageNumber, sprite and flags per group. 8019a390 indexes the sprites and bitmap. */
#include "match/ctx.h"

typedef struct {
    u32 key;
    int sprites;
    int pages;
    int used;
    int x10;
    u32 *pageNumber;
    void *sprite;
    u8 *flags;
} Group;

typedef struct { u8 data[0x10]; } SpriteList;

typedef struct {
    u8 ready;
    int groups;
    Group *group;
    SpriteList all;
} SpriteStore;

extern char D_8038B774[];
Group *fn_80197f18(Group *, s16);
void fn_8019a618(SpriteList *);
void fn_800a9508(char *, int);
void fn_802c2f6c(void *, Group *(*)(Group *, s16));

void fn_80199f24(SpriteStore *store) {
    int i, j;

    fn_8019a618(&store->all);
    for (i = 0; i < store->groups; i++) {
        for (j = 0; j < store->group[i].pages; j++) {
            fn_800a9508(D_8038B774, store->group[i].pageNumber[j]);
        }
    }
    if (store->group) {
        fn_802c2f6c(store->group, fn_80197f18);
        store->group = 0;
    }
}
