/* ScriptLine_ctor @ 801002e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Sets up a 0x18-byte object: the word at the second parameter goes to +0x0, then StringList_copy_ctor builds the member at
 * +0x4 from the third parameter; returns the object. Called twice by Load__6ScriptFPCc with stack objects 0x18 bytes apart.
 * Structural twin 800f69f0 (e42a817), the same set-up taking both values from one array.
 * GC 800f6a4c preserves the member address; 800f6ac4 returns it in r3. At 80100310 the caller returns the enclosing object.
 * GC 80100308 calls StringList_copy_ctor at 800f6a30.
 */
#include "match/ctx.h"

/* 0x14-byte member set up by StringList_copy_ctor (it writes +0x4 to +0x10) */
struct M801002e4 {
    char p0[0x14];
};

struct O801002e4 {
    int x0;
    M801002e4 x4;
};

extern "C" M801002e4 *StringList_copy_ctor(M801002e4 *, const void *);

extern "C" O801002e4 *__ct__10ScriptLineFRC10UNI_STRINGR10StringList(O801002e4 *o, const int *p, const void *q) {
    o->x0 = *p;
    StringList_copy_ctor(&o->x4, q);
    return o;
}
