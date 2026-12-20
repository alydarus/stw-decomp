/* 801238ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801238ac */
//CPP
#include "match/ctx.h"

// variant 0: u32 start = hash(key) % t->siz / 
struct Str { int p; };
extern "C" u16 *fn_80008ab0(Str *);
extern "C" u16 fn_80008d00(Str *);
extern "C" u8 fn_80008ac0(Str *, void *);
struct Ent { int k; int v; };
struct HT {
    u32 size; Ent *ents; int pad; Str empty;
};
static inline u32 hash(Str *key) {
    u32 h = 0;
    const u16 *c = fn_80008ab0(key);
    int n = fn_80008d00(key);
    u16 *p = (u16 *)&h;
    for (int i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
extern "C" int *fn_801238ac(HT *t, Str *key) {
    u32 start = hash(key) % t->size;
    u32 i;
    u32 j;
    for (i = start; i < t->size; i++) {
        if (fn_80008ac0(key, &t->ents[i])) return &t->ents[i].v;
        if (fn_80008ac0(&t->empty, &t->ents[i])) return 0;
    }
    for (j = 0; j < start; j++) {
        if (fn_80008ac0(key, &t->ents[j])) return &t->ents[j].v;
        if (fn_80008ac0(&t->empty, &t->ents[j])) return 0;
    }
    return 0;
}

