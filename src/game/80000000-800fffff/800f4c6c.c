/* 800f4c6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f4c6c */
#include "match/ctx.h"
typedef struct { char b[20]; } It;
typedef struct { char b[4]; } Str;
typedef struct { char p0[0x354]; char list[4]; } O;
extern void fn_800f6804(It *r, void *l);
extern void fn_800f67a8(It *d, It *s);
extern void fn_800f6688(It *r, void *l);
extern unsigned char fn_800f6638(It *a, It *b);
extern void fn_8000810c(Str *s, void *k);
extern void *fn_800f67a0(It *a);
extern unsigned char fn_80008ac0(Str *s, void *k);
extern void fn_80007fb4(Str *s, int f);
extern void __pp__17NamedItemIteratorFv(It *a);
extern void *fn_800f6798(It *a);
void *fn_800f4c6c(O *o, void *key) {
    It it;
    It b;
    It e;
    Str s;
    unsigned char r;
    fn_800f6804(&b, o->list);
    fn_800f67a8(&it, &b);
    while (fn_800f6688(&e, o->list), fn_800f6638(&it, &e)) {
        fn_8000810c(&s, key);
        r = fn_80008ac0(&s, fn_800f67a0(&it));
        fn_80007fb4(&s, -1);
        if (r) return fn_800f6798(&it);
        __pp__17NamedItemIteratorFv(&it);
    }
    return 0;
}
