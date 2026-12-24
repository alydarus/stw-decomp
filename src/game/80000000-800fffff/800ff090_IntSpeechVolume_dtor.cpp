/* IntSpeechVolume_dtor @ 800ff090  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
#include "match/ctx.h"
struct V { int a[3]; void *vtbl; };
extern "C" char D_80322EBC[];
extern "C" void __dt__7FakeIntFv(V *, int);
extern "C" void fn_800f43c4(V *);
extern "C" V *IntSpeechVolume_dtor(V *t, short f) {
    if (t) {
        t->vtbl = D_80322EBC;
        __dt__7FakeIntFv(t, 0);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
