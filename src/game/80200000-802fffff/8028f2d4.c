/* 8028f2d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_8028f2d4 from t8028f2d4.c */
#include "match/CH/work/hdr_state.h"
extern G D_80358f58;
void fn_800563b8(O *);
int fn_8028d568(int);
void fn_8028f4f8(T *, int);
void fn_8028f2d4(T *t, int flag) {
    if (D_80358f58.o->s5f4 == 4) fn_800563b8(D_80358f58.o);
    t->st = D_80358f58.o->s5f4;
    if (flag) {
        O *o = D_80358f58.o;
        BODY(o)
        fn_8028f4f8(t, fn_8028d568(flag));
    }
}
