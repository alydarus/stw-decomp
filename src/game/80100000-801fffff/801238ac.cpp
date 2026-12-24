/* 801238ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801238ac */
//CPP
#include "match/ctx.h"

// variant 0: u32 start = hash(key) % t->siz / 
struct Str { int p; };
extern "C" u16 *fn_80008ab0(Str *);
extern "C" u16 WString_Length(Str *);
extern "C" u8 WString_Equals(Str *, void *);
struct Ent { int k; int v; };
struct HT {
    u32 size; Ent *ents; int pad; Str empty;
};
static inline u32 hash(Str *key) {
    u32 h = 0;
    const u16 *c = fn_80008ab0(key);
    int n = WString_Length(key);
    u16 *p = (u16 *)&h;
    for (int i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
extern "C" int *fn_801238ac(HT *t, Str *key) {
    u32 start = hash(key) % t->size;
    u32 i;
    u32 j;
    for (i = start; i < t->size; i++) {
        if (WString_Equals(key, &t->ents[i])) return &t->ents[i].v;
        if (WString_Equals(&t->empty, &t->ents[i])) return 0;
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(key, &t->ents[j])) return &t->ents[j].v;
        if (WString_Equals(&t->empty, &t->ents[j])) return 0;
    }
    return 0;
}

