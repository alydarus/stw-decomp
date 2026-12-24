/* 80121f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func insert__2HTFRC3StrRCi */
//CPP
#include "match/ctx.h"

// variant 0: u32 n = size * 2 + 1;     Ent 
// variant 1: u32 i;     u32 tomb;     u32 j
#pragma exceptions off
typedef unsigned long size_t;
struct UNI_STRING { int p; UNI_STRING(const UNI_STRING &); ~UNI_STRING(); UNI_STRING &operator=(const UNI_STRING &); };
extern "C" u16 *c_str__10UNI_STRINGFv(const UNI_STRING *);
extern "C" u16 len__10UNI_STRINGCFv(const UNI_STRING *);
extern "C" u8 WString_Equals(const UNI_STRING *, const void *);
extern "C" bool WString_NotEquals(const UNI_STRING &, const UNI_STRING &);    /* a != b */
extern "C" void *gc_core_strings_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return gc_core_strings_placement_new(n, place); }
inline void *operator new(size_t, void *p, int) { return p; }
extern "C" void *gc_core_strings_new(u32);
struct Ent { UNI_STRING k; int v; };
extern "C" void OwnedBuffer_dtor(Ent **);
struct MenuActionsTable {
    u32 size; Ent *ents; int pad; UNI_STRING empty; UNI_STRING deleted;
    Ent *At(u32 i);
    int insert(const UNI_STRING &key, const int &val);
    void grow() {
    u32 n = size * 2 + 1;
    Ent *old = ents;
    Ent *b = At(0);
    Ent *e = At(size);
    size = n;
    ents = (Ent *)gc_core_strings_new((size * sizeof(Ent) + 3) & ~3);
    for (u32 k = 0; k < size; k++) new (At(k)) UNI_STRING(empty);
    for (; b != e; b++) {
        if (WString_NotEquals(b->k, empty) && WString_NotEquals(b->k, deleted)) insert(b->k, b->v);
        b->k.~UNI_STRING();
    }
    OwnedBuffer_dtor(&old);
    }
    int &val_(u32 i) { return ents[i].v; }
    void put(u32 i, const UNI_STRING &key, const int &val) { ents[i].k = key; new (&ents[i].v, 0) int(val); }
};
static inline u32 hash(const UNI_STRING *key) {
    u32 h = 0;
    const u16 *c = c_str__10UNI_STRINGFv(key);
    int n = len__10UNI_STRINGCFv(key);
    u16 *p = (u16 *)&h;
    for (int i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
int MenuActionsTable::insert(const UNI_STRING &key, const int &val) {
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



