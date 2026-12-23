/* FUN_8019d648 @ 8019d648  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019d244 passes +0x10 to 80199fd4 (SpriteStore::Fill) and 80199f00 accesses the embedded list. */
#include "match/ctx.h"

typedef struct {
    u8 data[0x1c];
} SpriteStore;

typedef struct {
    u8 pad[0x10];
    SpriteStore store;
} O8019d244;

void fn_80199f00(SpriteStore *);

void fn_8019d648(O8019d244 *obj) {
    fn_80199f00(&obj->store);
}
