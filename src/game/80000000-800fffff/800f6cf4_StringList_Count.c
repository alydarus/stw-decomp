/* StringList_Count @ 800f6cf4  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* StringList (800f6ef0, 800f6b84) links blocks at +4 and stores count at +0x10. The script loader checks this total at 800f1be4 and 800f1c80. */
typedef struct StringList {
    struct String *data;
    struct StringList *next;
    struct StringList *prev;
    unsigned int room;
    unsigned int count;
} StringList;

unsigned int cnt__10StringListCFv(const StringList *list) {
    const StringList *next = list->next;
    if (next && next->count) {
        unsigned int rest = cnt__10StringListCFv(next);
        return list->count + rest;
    }
    return list->count;
}
