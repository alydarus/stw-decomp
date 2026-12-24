/* SquadList_Find @ 8014638c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int a; u32 k; char pad[0x18]; };
/* index of the entry with this key (+4) in the table (entries, -, count) */
typedef struct KeyTable {
    struct E *ents;
    u8 x4[4];
    u32 count;
} KeyTable;
int SquadList_Find(KeyTable *t, u32 key, int *out) { u32 n = t->count; struct E *e = t->ents; int i; for (i = 0; i < n; i++) { if (e[i].k == key) { if (out) *out = i; return 1; } } if (out) *out = -1; return 0; }
