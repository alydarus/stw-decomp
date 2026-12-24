/* 80121f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func insert__2HTFRC3StrRCi */
//CPP
#include "match/ctx.h"

// variant 0: u32 n = size * 2 + 1;     Ent 
// variant 1: u32 i;     u32 tomb;     u32 j
#pragma exceptions off
typedef unsigned long size_t;
struct Str { int p; Str(const Str &); ~Str(); Str &operator=(const Str &); };
extern "C" u16 *fn_80008ab0(const Str *);
extern "C" u16 WString_Length(const Str *);
extern "C" u8 WString_Equals(const Str *, const void *);
extern "C" bool fn_8010112c(const Str &, const Str &);    /* a != b */
extern "C" void *gc_core_strings_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return gc_core_strings_placement_new(n, place); }
inline void *operator new(size_t, void *p, int) { return p; }
extern "C" void *gc_core_strings_new(u32);
struct Ent { Str k; int v; };
extern "C" void OwnedBuffer_dtor(Ent **);
struct HT_80100b34 {
    u32 size; Ent *ents; int pad; Str empty; Str deleted;
    Ent *at(u32 i);
    int insert(const Str &key, const int &val);
    void grow() {
    u32 n = size * 2 + 1;
    Ent *old = ents;
    Ent *b = at(0);
    Ent *e = at(size);
    size = n;
    ents = (Ent *)gc_core_strings_new((size * sizeof(Ent) + 3) & ~3);
    for (u32 k = 0; k < size; k++) new (at(k)) Str(empty);
    for (; b != e; b++) {
        if (fn_8010112c(b->k, empty) && fn_8010112c(b->k, deleted)) insert(b->k, b->v);
        b->k.~Str();
    }
    OwnedBuffer_dtor(&old);
    }
    int &val_(u32 i) { return ents[i].v; }
    void put(u32 i, const Str &key, const int &val) { ents[i].k = key; new (&ents[i].v, 0) int(val); }
};
static inline u32 hash(const Str *key) {
    u32 h = 0;
    const u16 *c = fn_80008ab0(key);
    int n = WString_Length(key);
    u16 *p = (u16 *)&h;
    for (int i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
int HT_80100b34::insert(const Str &key, const int &val) {
    u32 start = hash(&key) % size;
    u32 i;
    u32 tomb;
    u32 j;
    for (i = start; i < size; i++) {
        if (WString_Equals(&key, &ents[i])) { val_(i) = val; return 0; }
        if (WString_Equals(&empty, &ents[i])) { put(i, key, val); return 1; }
        if (WString_Equals(&deleted, &ents[i])) {
            tomb = i;
            for (; i < size; i++) {
                if (WString_Equals(&key, &ents[i])) { val_(i) = val; return 0; }
                if (WString_Equals(&empty, &ents[i])) { put(tomb, key, val); return 1; }
            }
            for (u32 k = 0; k < start; k++) {
                if (WString_Equals(&key, &ents[k])) { val_(k) = val; return 0; }
                if (WString_Equals(&empty, &ents[k])) { put(tomb, key, val); return 1; }
            }
            put(tomb, key, val);
            return 1;
        }
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(&key, &ents[j])) { val_(j) = val; return 0; }
        if (WString_Equals(&empty, &ents[j])) { put(j, key, val); return 1; }
        if (WString_Equals(&deleted, &ents[j])) {
            tomb = j;
            for (; j < start; j++) {
                if (WString_Equals(&key, &ents[j])) { val_(j) = val; return 0; }
                if (WString_Equals(&empty, &ents[j])) { put(tomb, key, val); return 1; }
            }
            put(tomb, key, val);
            return 1;
        }
    }
    grow();
    return insert(key, val);
}



