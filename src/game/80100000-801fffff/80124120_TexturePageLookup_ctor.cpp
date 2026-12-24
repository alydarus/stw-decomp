/* 80124120 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TexturePageLookup_ctor */
/* table[name] of a menu script, returned by value: the DOL keeps the place of the result (r31) and sets no r3 at the end.
   8010e688 calls it with that place as the first argument (void f(Found *, NameTable *, const String *)); 80123f64 reads the pair. */
struct NameTable;
struct UNI_STRING { void *text; UNI_STRING(const UNI_STRING &); ~UNI_STRING(); };
struct Found {    /* a table with the name to look up in it */
    NameTable *table;
    UNI_STRING key;
    Found(NameTable *t, const UNI_STRING &name) : table(t), key(name) {}
};

extern "C" Found TexturePageLookup_ctor(NameTable *table, const UNI_STRING &name) { return Found(table, name); }
