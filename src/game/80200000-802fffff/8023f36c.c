/* 8023f36c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023f36c */
#include "match/ctx.h"
typedef struct { char p[2]; char a[0x100]; char b[0x100]; } O;
extern char D_8030af08[];
extern char *fn_802cd314(char *, const char *);
extern int fn_802cd3cc(char *);
extern char *fn_802cd2a4(char *, const char *);
void fn_8023f36c(O *o, const char *s) {
    fn_802cd314(o->a, s);
    fn_802cd314(o->b, s);
    fn_802cd2a4(o->b + fn_802cd3cc(o->b), D_8030af08 + 0x3d4);
}
