/* 8026488c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026488c */
#include "match/ctx.h"
void fn_802640b4();
int fn_80297d50(void);
void fn_80297d78(int);
void fn_8029c75c(char *);
void fn_802a8338(int);
int fn_802a83b8(int, char *, char *);
void fn_8029bda0(char *, int, int);
void fn_8029c458(char *, int, int);
void fn_8029c7d8(char *);
void fn_8029cb30(char *, char *);
void fn_8029c48c(char *);
void fn_802aaaa8(int, int);
void fn_802643a0(void);
void fn_8026488c(char *o, char *s) {
    int b; int a; int p; char *r; char *q;
    if (s) {
        if (*(u16 *)(o + 0x82) == 0) {
            a = fn_80297d50();
            if (*(u32 *)o) {
                b = fn_80297d50();
                if (*(u32 *)o) {
                    fn_8029c75c(o + 4);
                    fn_802a8338(*(int *)o);
                    *(int *)o = 0;
                }
                fn_80297d78(b);
            }
            p = fn_802a83b8(0x10, (char *)fn_802640b4, o);
            if (p) {
                fn_8029bda0(s + 4, p, *(int *)(s + 8));
                q = o + 4;
                fn_8029c458(q, p, *(int *)(s + 8));
                r = o + 0x18;
                fn_8029c7d8(r);
                fn_8029cb30(q, r);
                fn_8029c48c(q);
                fn_802aaaa8(p, 1);
                *(int *)o = p;
            }
            fn_80297d78(a);
            fn_802643a0();
        }
    }
}
