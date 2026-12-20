/* 80106a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80106a5c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { void *p; } Str;
extern void fn_80007ee0(Str *, Str *);
extern void fn_80007fb4(Str *, int);
extern u16 *fn_80008ab0(Str *);
extern u8 fn_80106654(Str *);
extern u8 fn_80107490(void *, Str *);
extern void fn_8007bc74(int, const char *, ...);
extern char D_802fa548[];
int fn_80106a5c(void *o, Str *name) {
    Str t1;
    Str t2;
    char buf[0x100];
    u8 r;
    fn_80007ee0(&t1, name);
    r = fn_80106654(&t1);
    fn_80007fb4(&t1, -1);
    if (!r) return 0;
    fn_80007ee0(&t2, name);
    r = fn_80107490(o, &t2);
    fn_80007fb4(&t2, -1);
    if (r) {
        u16 *s = fn_80008ab0(name);
        char *d = buf;
        for (;;) {
            *d = *s;
            if (*s == 0) break;
            d++;
            s++;
        }
        fn_8007bc74(1, D_802fa548 + 0x211, buf);
        return 0;
    }
    return 1;
}
