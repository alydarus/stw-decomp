/* 8000c3e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakMap_Insert */
//CPP
#include "match/ctx.h"

/* 8000c3e0: insert into (or overwrite in) the string-keyed hash map: probe from the hash to the end, then from the start up to the
   hash. An equal key is overwritten; an empty entry is filled; a deleted entry is reused after the rest of the probe finds neither.
   When the table is full it is rebuilt with n * 2 + 1 entries and the insert is repeated.
   The lookup in the same map is 8000d31c.
   - keq takes its two keys by value, which gives the two stack copies per compare (stw 0x84 / 0x88 at 0x8000c58c and 0x8000c594).
   - slot is the deleted entry that gets reused: the DOL forms its address again after the inner loops instead of keeping e. */
typedef unsigned short u16;
typedef unsigned int u32;
struct K { const char *s; };
static inline int kcmp(const char *a, const char *b) {
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return *b - *a;
}
static inline bool keq(K b, K a) {
    bool r = b.s == a.s;
    if (!r) {
        r = b.s && a.s && ~(u32)b.s && ~(u32)a.s && kcmp(b.s, a.s) == 0;
    }
    return r;
}
struct V { u32 a, b; };
struct E { K k; V v; };
struct O { u32 n; E *tab; int x8; K empty; K del; };
struct H { E *p; };
union HU { u16 h[2]; u32 v; };
static inline u32 khash(const K &key) {
    HU h;
    const char *p;
    h.v = 0;
    p = key.s;
    while (*p) {
        h.h[0] += *p++;
        if (*p) h.h[1] += *p++;
    }
    return h.v;
}
extern "C" E *PakMap_At(O *, u32);
extern "C" void *gc_core_strings_new(u32);
extern "C" void *gc_core_strings_placement_new(u32, void *);
extern "C" void PakKey_Assign(void *, const K *);
extern "C" const char *PakKey_GetText(const K *);
extern "C" void OwnedBuffer_dtor(H *);
extern "C" int insert__6PakMapFRC3KeyRC5Where(O *o, const K &key, const V &v);
static inline int put(O *o, u32 i, const K &key, const V &v) {
    o->tab[i].k = key;
    V *d = &o->tab[i].v;
    if (d) *d = v;
    return 1;
}
static inline void grow(O *o, u32 n) {
    u32 i;
    H hh;
    E *p, *end;
    hh.p = o->tab;
    p = PakMap_At(o, 0);
    end = PakMap_At(o, o->n);
    o->n = n * 2 + 1;
    o->tab = (E *)gc_core_strings_new((o->n * sizeof(E) + 3) & ~3);
    for (i = 0; i < o->n; i++) {
        void *q = gc_core_strings_placement_new(4, PakMap_At(o, i));
        if (q) PakKey_Assign(q, &o->empty);
    }
    for (; p != end; p++) {
        if (PakKey_GetText(&p->k) != PakKey_GetText(&o->empty) && PakKey_GetText(&p->k) != PakKey_GetText(&o->del))
            insert__6PakMapFRC3KeyRC5Where(o, p->k, p->v);
    }
    OwnedBuffer_dtor(&hh);
}
int insert__6PakMapFRC3KeyRC5Where(O *o, const K &key, const V &v) {
    u32 n, hv, i, j;
    hv = khash(key) % o->n;
    n = o->n;
    for (i = hv; i < n; i++) {
        E *e = &o->tab[i];
        if (keq(key, e->k)) { e->v = v; return 0; }
        if (keq(o->empty, e->k)) {
            return put(o, i, key, v);
        }
        if (keq(o->del, e->k)) {
            int slot = i;
            for (j = i; j < n; j++) {
                E *f = &o->tab[j];
                if (keq(key, f->k)) { f->v = v; return 0; }
                if (keq(o->empty, f->k)) return put(o, slot, key, v);
            }
            for (j = 0; j < hv; j++) {
                E *f = &o->tab[j];
                if (keq(key, f->k)) { f->v = v; return 0; }
                if (keq(o->empty, f->k)) return put(o, slot, key, v);
            }
            return put(o, slot, key, v);
        }
    }
    for (i = 0; i < hv; i++) {
        E *e = &o->tab[i];
        if (keq(key, e->k)) { e->v = v; return 0; }
        if (keq(o->empty, e->k)) {
            return put(o, i, key, v);
        }
        if (keq(o->del, e->k)) {
            int slot = i;
            for (j = i; j < hv; j++) {
                E *f = &o->tab[j];
                if (keq(key, f->k)) { f->v = v; return 0; }
                if (keq(o->empty, f->k)) return put(o, slot, key, v);
            }
            return put(o, slot, key, v);
        }
    }
    grow(o, n);
    return insert__6PakMapFRC3KeyRC5Where(o, key, v);
}

