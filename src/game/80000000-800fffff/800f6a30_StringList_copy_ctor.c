/* 800f6a30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StringList_copy_ctor */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; } It;
typedef struct { void *x0; int x4; int x8; int xc; int x10; } O;
extern void *Alloc__10StringListFUi(O *, int);
extern It *StringList_Begin(It *, void *);
extern It *StringIterator_Assign(It *, It *);
extern void *StringIterator_Get(It *);
extern void NewItem__10StringListFRC10UNI_STRING(O *, void *);
extern void __pp__14StringIteratorFv(It *);
extern It *StringList_End(It *, void *);
extern u8 StringIterator_NotEqual(It *, It *);
O *StringList_copy_ctor(O *o, void *x) {
    It it2;
    It it1;
    It tmp;
    o->x4 = 0;
    o->x8 = 0;
    o->xc = 8;
    o->x10 = 0;
    o->x0 = Alloc__10StringListFUi(o, o->xc);
    StringList_Begin(&it1, x);
    StringIterator_Assign(&it2, &it1);
    while (StringList_End(&tmp, x), StringIterator_NotEqual(&it2, &tmp)) {
        NewItem__10StringListFRC10UNI_STRING(o, StringIterator_Get(&it2));
        __pp__14StringIteratorFv(&it2);
    }
    return o;
}
