/* 80107490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_IsNameUsed */
//CPP
#include "match/ctx.h"

#pragma bool on
#include "match/ctx.h"
struct Str { int p; };
extern "C" u16 *c_str__10UNI_STRINGFv(Str *);
extern "C" u16 len__10UNI_STRINGCFv(Str *);
extern "C" u8 WString_Equals(Str *, void *);
struct Ent { int k; int v; };
struct HT {
    u32 size; Ent *ents; int pad; Str empty; int pad2;
};
struct O { char pad[0x14]; HT t[10]; };
static inline u32 hash(Str *key) {
    u32 h = 0;
    const u16 *c = c_str__10UNI_STRINGFv(key);
    int n = len__10UNI_STRINGCFv(key);
    u16 *p = (u16 *)&h;
    for (int i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
static inline int *find(HT *t, Str *key) {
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
extern "C" bool Script_IsNameUsed(O *o, Str *key) {
    bool r = find(&o->t[0], key) != 0;
    if (!r) r = find(&o->t[1], key) != 0;
    if (!r) r = find(&o->t[2], key) != 0;
    if (!r) r = find(&o->t[3], key) != 0;
    if (!r) r = find(&o->t[4], key) != 0;
    if (!r) r = find(&o->t[5], key) != 0;
    if (!r) r = find(&o->t[6], key) != 0;
    if (!r) r = find(&o->t[7], key) != 0;
    if (!r) r = find(&o->t[8], key) != 0;
    if (!r) r = find(&o->t[9], key) != 0;
    return r;
}
