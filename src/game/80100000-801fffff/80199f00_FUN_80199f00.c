/* FUN_80199f00 @ 80199f00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80199fd4 (SpriteStore::Fill) appends one sprite per page to all at +0xc. 8019a4c4 walks its active indices. */
#include "match/ctx.h"

typedef struct Group Group;
typedef struct { u8 data[0x10]; } SpriteList;

typedef struct {
    u8 ready;
    int groups;
    Group *group;
    SpriteList all;
} SpriteStore;

void fn_8019a4c4(SpriteList *);

void fn_80199f00(SpriteStore *store) {
    fn_8019a4c4(&store->all);
}
