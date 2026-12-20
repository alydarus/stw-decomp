/* 801ae9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ae9c8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int d[8]; } A;
typedef struct { int d[0x1b]; } C;
typedef struct { A a; u8 x20, x21, x22; int x24; u8 x28; char buf[0x320]; C c; int x3b8; } E;
typedef struct { char p[0x800]; E e[1]; } G;
extern G *sda_m6988;
extern int sda_m6970;
extern int sda_m696c;
extern u8 sda_m698a;
extern void *__copy(char *, char *, unsigned long);    /* the DOL calls the runtime's __copy (802c2f3c) here, not memcpy */
extern void fn_801ad848(void);
void fn_801ae9c8(u8 i, E *s) {
    E *d;
    sda_m698a = 1;
    d = &sda_m6988->e[i];
    d->a = s->a;
    d->x20 = s->x20;
    d->x21 = s->x21;
    d->x22 = s->x22;
    d->x24 = s->x24;
    d->x28 = s->x28;
    __copy(d->buf, s->buf, 0x320);
    d->c = s->c;
    d->x3b8 = s->x3b8;
    sda_m6970 = 15;
    fn_801ad848();
    sda_m696c = 9;
}
