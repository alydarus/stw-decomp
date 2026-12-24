/* 8007675c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextManager_FindText */
//CPP
#include "match/ctx.h"

/* Text of a database, looked up by name; exact 80076740 is the lookup by number. Names are those of 80076740.
 * __restrict on the parameter: the DOL keeps the address of the database pointer in r31 over the call (lwzu 0x80076774,
 * reload from 0(r31) 0x80076788); with a plain pointer the compiler folds the 0x20 into both loads. Same effect and same
 * spelling as in exact 800601dc (0x800603cc, 0x800603d4); exact 80086818 and 8008d400 have such an object parameter too.
 * Xbox 0x185ff0 reads database[i] twice as well. */
struct TextDatabase {
    int x0, x4;
    virtual int v0(const char *name);
    virtual int Find(const char *name);
    char pc[0x20 - 0xc];
    char **text;
};
struct Texts {
    char p0[0x20];
    TextDatabase *database[8];
};
extern "C" char *TextManager_FindText(Texts *__restrict t, const char *name, int database) {
    return t->database[database]->text[t->database[database]->Find(name)];
}
