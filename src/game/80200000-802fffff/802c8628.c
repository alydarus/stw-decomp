/* 802c8628 EXACT GC/2.7 -O4,p - worker FP func fn_802c8628 */
/* fputs (MSL char_io.c: putc on each char inside the critical region 2, -1 on failure). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x24]; u8 *ptr; unsigned len; } F;
extern void __begin_critical_region(int);
extern void __end_critical_region(int);
extern int fwide(F *, int);
extern int __put_char(int, F *);
int fputs(const char *s, F *f) {
    int c;
    int r = 0;
    __begin_critical_region(2);
    while ((c = *s++) != 0) {
        if ((fwide(f, -1) >= 0 ? -1 : (f->len-- ? (*f->ptr++ = c) : __put_char(c, f))) == -1) {
            r = -1;
            break;
        }
    }
    __end_critical_region(2);
    return r;
}
