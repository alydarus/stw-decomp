/* hash_find_by_key_8012434c @ 8012434c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012308c uses the same table, key comparison (80008ac0) and empty key at +0xc.
   GC 80124368/801243bc access the two hash halves as one word. GC 801243c4 assumes a nonzero size.
   GC 8012449c sets the result to NULL on a miss, then GC 801244a8 dereferences it. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef struct Str {
    int p;
} Str;

typedef struct Ent {
    Str key;
    int value;
} Ent;

typedef struct HT {
    u32 size;
    Ent *ents;
    int x8;
    Str empty;
} HT;

typedef struct {
    HT *table;
    Str key;
} Lookup;

u16 *fn_80008ab0(Str *);
u16 fn_80008d00(Str *);
u8 fn_80008ac0(Str *, Str *);

int fn_8012434c(Lookup *lookup) {
    HT *table = lookup->table;
    union { u32 word; u16 halves[2]; } hash;
    u16 *data;
    s32 i;
    u32 j, start;
    int *result;

    hash.word = 0;
    data = fn_80008ab0(&lookup->key);
    for (i = fn_80008d00(&lookup->key) - 1; i >= 0; --i) {
        u16 *half = &hash.halves[i & 1];
        *half = *half + data[i];
    }

    start = hash.word % table->size;
    for (j = start; j < table->size; ++j) {
        if (fn_80008ac0(&lookup->key, &table->ents[j].key)) {
            result = &table->ents[j].value;
            goto out;
        }
        if (fn_80008ac0(&table->empty, &table->ents[j].key)) {
            result = NULL;
            goto out;
        }
    }
    for (j = 0; j < start; ++j) {
        if (fn_80008ac0(&lookup->key, &table->ents[j].key)) {
            result = &table->ents[j].value;
            goto out;
        }
        if (fn_80008ac0(&table->empty, &table->ents[j].key)) {
            result = NULL;
            goto out;
        }
    }
    result = NULL;
out:
    return *result;
}
