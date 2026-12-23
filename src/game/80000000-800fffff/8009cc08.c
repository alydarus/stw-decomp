/* 8009cc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cc08 */
#include "match/ctx.h"
extern char D_802f48f0[];
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern int fn_8009cc7c(void *, char *, int *);
int fn_8009cc08(void *o, const char *a, const char *b, int *out) {
    char buf[0x100];
    strcpy(buf, b);
    strcat(buf, a);
    strcat(buf, D_802f48f0 + 0x45f);
    *out = 0;
    return fn_8009cc7c(o, buf, out);
}
