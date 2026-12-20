/* 8009cc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cc08 */
#include "match/ctx.h"
extern char D_802f48f0[];
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
extern void fn_8009cc7c(void *, char *, int *);
void fn_8009cc08(void *o, const char *a, const char *b, int *out) {
    char buf[0x100];
    fn_802cd314(buf, b);
    fn_802cd2a4(buf, a);
    fn_802cd2a4(buf, D_802f48f0 + 0x45f);
    *out = 0;
    fn_8009cc7c(o, buf, out);
}
