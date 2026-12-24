/* TextureItemList_dtor @ 800fdc40  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void TextureItemList_DestroyItems(V *);
extern "C" void TextureItemList_FreeData(V *, void *);
extern "C" void fn_800f43c4(V *);
extern "C" V *TextureItemList_dtor(V *t, short f);
extern "C" V *TextureItemList_dtor(V *t, short f) {
    if (t) {
        TextureItemList_DestroyItems(t);
        if (t->p) TextureItemList_dtor(t->p, 1);
        TextureItemList_FreeData(t, t->data);
        if (f > 0) fn_800f43c4(t);
    }
    return t;
}
