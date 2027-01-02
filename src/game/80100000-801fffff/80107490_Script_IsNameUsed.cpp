/* 80107490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_IsNameUsed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Is this name already taken in a menu script? One look in each of its ten name tables; 80106a5c (Script_CheckNewName) asks before a new object is made. */
//CPP
#include "match/ctx.h"

#pragma bool on
#include "match/ctx.h"
struct String { int p; };
extern "C" u16 *c_str__10UNI_STRINGFv(String *);
extern "C" u16 len__10UNI_STRINGCFv(String *);
extern "C" u8 WString_Equals(String *, void *);
struct TableEntry { int name; int value; };
struct NameTable {
    u32 size; TableEntry *entries; int pad; String freeKey; int removedKey;
};
/* struct Script of 801081d4 */
struct Script { char pad[0x14]; NameTable tables[10]; };
/* the order of the tables */
enum { WIDGETS, ITEMS, ACTIONS, BOOLS, INTS, MENUS, PAGES, TEXTURES, LABELS, NAMES };
static inline u32 hash(String *key) {
    u32 sum = 0;
    const u16 *text = c_str__10UNI_STRINGFv(key);
    int length = len__10UNI_STRINGCFv(key);
    u16 *halves = (u16 *)&sum;
    for (int i = length - 1; i >= 0; i--) halves[i & 1] += text[i];
    return sum;
}
/* the value filed under a name, or 0. From the place the hash gives to the end of the table, then from its start; a free entry ends the search */
static inline int *find(NameTable *table, String *key) {
    u32 start = hash(key) % table->size;
    u32 i;
    u32 j;
    for (i = start; i < table->size; i++) {
        if (WString_Equals(key, &table->entries[i])) return &table->entries[i].value;
        if (WString_Equals(&table->freeKey, &table->entries[i])) return 0;
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(key, &table->entries[j])) return &table->entries[j].value;
        if (WString_Equals(&table->freeKey, &table->entries[j])) return 0;
    }
    return 0;
}
extern "C" bool Script_IsNameUsed(Script *script, String *key) {
    bool used = find(&script->tables[WIDGETS], key) != 0;
    if (!used) used = find(&script->tables[ITEMS], key) != 0;
    if (!used) used = find(&script->tables[ACTIONS], key) != 0;
    if (!used) used = find(&script->tables[BOOLS], key) != 0;
    if (!used) used = find(&script->tables[INTS], key) != 0;
    if (!used) used = find(&script->tables[MENUS], key) != 0;
    if (!used) used = find(&script->tables[PAGES], key) != 0;
    if (!used) used = find(&script->tables[TEXTURES], key) != 0;
    if (!used) used = find(&script->tables[LABELS], key) != 0;
    if (!used) used = find(&script->tables[NAMES], key) != 0;
    return used;
}
