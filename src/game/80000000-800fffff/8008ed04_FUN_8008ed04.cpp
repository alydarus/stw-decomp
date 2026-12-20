/* 8008ed04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8FileNameFiPCc */
//CPP
#include "match/ctx.h"

extern "C" char *fn_802cd314(char *, const char *);    /* strcpy */
struct FileName {
    char name[1];    /* longer in the users: 0x118 bytes in 0x80092bc4 */
    FileName(int keep, const char *from);
};
extern "C" void fn_8008ed4c(FileName *);    /* changes the copied name in place */
FileName::FileName(int keep, const char *from) {
    fn_802cd314(name, from);
    if (keep == 0) fn_8008ed4c(this);
}
