/* 8005b4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005b4f4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F;
typedef struct { char p[0x233]; F f233; F f234; char q[0x23a - 0x235]; F f23a; char r[0x564 - 0x23b]; unsigned x564; char s[0x56c - 0x568]; F f56c; } E;
typedef struct { char p[8]; char *x8; char q[0x4a8 - 0xc]; unsigned short n; } O;
extern E *sda_m7708;
extern void fn_80043d7c(E *);
void fn_8005b4f4(O *o, u8 skip) {
    int i;
    for (i = 0; i < o->n; i++) {
        E *e = (E *)(o->x8 + i * 0xea0);
        u8 ok;
        if (e == sda_m7708) {
            if (skip) continue;
        }
        if (e->f233.a) continue;
        if (e->f23a.b) continue;
        if (e->f234.a) continue;
        ok = 0;
        if (e->x564 != 0) {
            if (!e->f56c.c) ok = 1;
        }
        if (ok) continue;
        fn_80043d7c(e);
    }
}
