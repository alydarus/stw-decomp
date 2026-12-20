/* 802c8628 EXACT GC/2.7 -O4,p - worker FP func fn_802c8628 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x24]; u8 *ptr; unsigned len; } F;
extern void fn_802c88b8(int);
extern void fn_802c88b4(int);
extern int fn_802cecc4(F *, int);
extern int fn_802c86fc(int, F *);
int fn_802c8628(const char *s, F *f) {
    int c;
    int r = 0;
    fn_802c88b8(2);
    while ((c = *s++) != 0) {
        if ((fn_802cecc4(f, -1) >= 0 ? -1 : (f->len-- ? (*f->ptr++ = c) : fn_802c86fc(c, f))) == -1) {
            r = -1;
            break;
        }
    }
    fn_802c88b4(2);
    return r;
}
