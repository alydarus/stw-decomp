/* 800f4c6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_FindNamedItem */
#include "match/ctx.h"
typedef struct { char b[20]; } It;
typedef struct { char b[4]; } Str;
typedef struct { char p0[0x354]; char list[4]; } O;
extern void NamedItemList_Begin(It *r, void *l);
extern void NamedItemIterator_Copy(It *d, It *s);
extern void NamedItemList_End(It *r, void *l);
extern unsigned char NamedItemIterator_NotEqual(It *a, It *b);
extern void WString_FromUInt(Str *s, void *k);
extern void *NamedItem_GetName(It *a);
extern unsigned char WString_Equals(Str *s, void *k);
extern void __dt__10UNI_STRINGFv(Str *s, int f);
extern void __pp__17NamedItemIteratorFv(It *a);
extern void *NamedItemIterator_Get(It *a);
void *MenuScreen_FindNamedItem(O *o, void *key) {
    It it;
    It b;
    It e;
    Str s;
    unsigned char r;
    NamedItemList_Begin(&b, o->list);
    NamedItemIterator_Copy(&it, &b);
    while (NamedItemList_End(&e, o->list), NamedItemIterator_NotEqual(&it, &e)) {
        WString_FromUInt(&s, key);
        r = WString_Equals(&s, NamedItem_GetName(&it));
        __dt__10UNI_STRINGFv(&s, -1);
        if (r) return NamedItemIterator_Get(&it);
        __pp__17NamedItemIteratorFv(&it);
    }
    return 0;
}
