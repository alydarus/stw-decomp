/* 8022643c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022643c */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
extern "C" int fn_802d2188(const char *, const char *);     /* compares two names */
/* vtable 0x80339bf0 */
struct NameChecklist {
    char p0[0x14];
    char *name[4];
    char p24[4];
    u8 count, left;
    int state[4];
    u8 x3c;
};
/* a name has been dealt with: marks it in the list */
extern "C" int fn_8022643c(const char *name, int, int, NameChecklist *list) {
    for (u8 i = 0; i < list->count; i++) {
        if (fn_802d2188(list->name[i], name) == 0) list->state[i] = 2;
    }
    list->left--;
    return 0;
}
