/* UNI_STRING_ctor @ 80007d68  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct D { unsigned short a; unsigned short b; unsigned short c; unsigned short s[1]; };
struct N { struct D *d; };
extern struct N *WString_AllocBuffer(unsigned short);
struct N **__ct__10UNI_STRINGFPCc(struct N **h, const char *str) {
    const char *e = str;
    unsigned short *w;
    while (*e++) ;
    *h = WString_AllocBuffer((unsigned short)(e - str - 1));
    (*h)->d->b = (*h)->d->c;
    w = (*h)->d->s;
    do {
        *w = *str++;
    } while (*w++);
    return h;
}
