/* 8000c3e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakMap_Insert; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Files a place in the table of a pak file under its name. The table is a list of entries: the name gives the place where the search starts, and the
   entry goes to the first place from there on that is free (emptyKey) or has been given up (deletedKey). Returns 0 when the name was there already
   and has been overwritten, 1 for a new entry. */
/* In detail: insert into (or overwrite in) the string-keyed hash map: probe from the hash to the end, then from the start up to the
   hash. An equal key is overwritten; an empty entry is filled; a deleted entry is reused after the rest of the probe finds neither.
   When the table is full it is rebuilt with size * 2 + 1 entries and the insert is repeated.
   The lookup in the same map is 8000d31c.
   - SameKey takes its two keys by value, which gives the two stack copies per compare (stw 0x84 / 0x88 at 0x8000c58c and 0x8000c594).
   - slot is the deleted entry that gets reused: the DOL forms its address again after the inner loops instead of keeping `entry`. */
typedef unsigned short u16;
typedef unsigned int u32;
struct Key { const char *s; };
static inline int CompareText(const char *a, const char *b) {
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return *b - *a;
}
static inline bool SameKey(Key b, Key a) {
    bool same = b.s == a.s;
    if (!same) {
        same = b.s && a.s && ~(u32)b.s && ~(u32)a.s && CompareText(b.s, a.s) == 0;
    }
    return same;
}
struct Where { u32 a, b; };             /* kept as it is; nothing here looks inside */
struct Entry { Key key; Where where; };
struct PakMap { u32 size; Entry *entries; int x8; Key emptyKey; Key deletedKey; };
struct OwnedBuffer { Entry *entries; };    /* freed by its destructor */
union HalfSums { u16 half[2]; u32 whole; };
/* the letters added up in two halves, every other letter in each */
static inline u32 Hash(const Key &key) {
    HalfSums sums;
    const char *text;
    sums.whole = 0;
    text = key.s;
    while (*text) {
        sums.half[0] += *text++;
        if (*text) sums.half[1] += *text++;
    }
    return sums.whole;
}
extern "C" Entry *PakMap_At(PakMap *, u32);
extern "C" void *__nwa__FUl(u32);
void *operator new(unsigned long, void *);
extern "C" void PakKey_Assign(void *, const Key *);
extern "C" const char *PakKey_GetText(const Key *);
extern "C" void OwnedBuffer_dtor(OwnedBuffer *);
extern "C" int insert__6PakMapFRC3KeyRC5Where(PakMap *o, const Key &key, const Where &v);
static inline int Put(PakMap *map, u32 index, const Key &key, const Where &where) {
    map->entries[index].key = key;
    Where *target = &map->entries[index].where;
    if (target) *target = where;
    return 1;
}
/* twice the room and one; everything that is filed goes into the new table */
static inline void Grow(PakMap *map, u32 oldSize) {
    u32 i;
    OwnedBuffer oldEntries;
    Entry *entry, *end;
    oldEntries.entries = map->entries;
    entry = PakMap_At(map, 0);
    end = PakMap_At(map, map->size);
    map->size = oldSize * 2 + 1;
    map->entries = (Entry *)__nwa__FUl((map->size * sizeof(Entry) + 3) & ~3);
    for (i = 0; i < map->size; i++) {
        void *place = operator new(4, PakMap_At(map, i));
        if (place) PakKey_Assign(place, &map->emptyKey);
    }
    for (; entry != end; entry++) {
        if (PakKey_GetText(&entry->key) != PakKey_GetText(&map->emptyKey) && PakKey_GetText(&entry->key) != PakKey_GetText(&map->deletedKey))
            insert__6PakMapFRC3KeyRC5Where(map, entry->key, entry->where);
    }
    OwnedBuffer_dtor(&oldEntries);
}
int insert__6PakMapFRC3KeyRC5Where(PakMap *map, const Key &key, const Where &where) {
    u32 size, start, i, j;
    start = Hash(key) % map->size;
    size = map->size;
    /* from the start of the search to the end of the table */
    for (i = start; i < size; i++) {
        Entry *entry = &map->entries[i];
        if (SameKey(key, entry->key)) { entry->where = where; return 0; }
        if (SameKey(map->emptyKey, entry->key)) {
            return Put(map, i, key, where);
        }
        if (SameKey(map->deletedKey, entry->key)) {
            /* this place will do, unless the name comes later */
            int slot = i;
            for (j = i; j < size; j++) {
                Entry *later = &map->entries[j];
                if (SameKey(key, later->key)) { later->where = where; return 0; }
                if (SameKey(map->emptyKey, later->key)) return Put(map, slot, key, where);
            }
            for (j = 0; j < start; j++) {
                Entry *later = &map->entries[j];
                if (SameKey(key, later->key)) { later->where = where; return 0; }
                if (SameKey(map->emptyKey, later->key)) return Put(map, slot, key, where);
            }
            return Put(map, slot, key, where);
        }
    }
    /* then from the beginning up to the start of the search */
    for (i = 0; i < start; i++) {
        Entry *entry = &map->entries[i];
        if (SameKey(key, entry->key)) { entry->where = where; return 0; }
        if (SameKey(map->emptyKey, entry->key)) {
            return Put(map, i, key, where);
        }
        if (SameKey(map->deletedKey, entry->key)) {
            int slot = i;
            for (j = i; j < start; j++) {
                Entry *later = &map->entries[j];
                if (SameKey(key, later->key)) { later->where = where; return 0; }
                if (SameKey(map->emptyKey, later->key)) return Put(map, slot, key, where);
            }
            return Put(map, slot, key, where);
        }
    }
    /* no room at all */
    Grow(map, size);
    return insert__6PakMapFRC3KeyRC5Where(map, key, where);
}

