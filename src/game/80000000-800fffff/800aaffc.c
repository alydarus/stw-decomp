/* 800aaffc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800aaffc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; unsigned x10; unsigned x14; } St;
typedef struct { char p[0x184]; int x184; char p188[8]; St s; } O;
extern void fn_8000a1c8(St *, char *);
void fn_800aaffc(O *o, char *buf, int n) {
    char *end;
    u8 got;
    char c;
    got = 0;
    end = buf + n;
    c = 0;
    while (o->s.x14 != o->s.x10) {
        fn_8000a1c8(&o->s, &c);
        if (c == 0x3b) {
            o->x184++;
            *buf = 0;
            while (o->s.x14 != o->s.x10) {
                fn_8000a1c8(&o->s, &c);
                if (c == 0xd || c == 0xa) break;
            }
        } else if (c == 0xd) {
            o->x184++;
            if (o->s.x14 == o->s.x10) {
                *buf = 0;
                return;
            }
            fn_8000a1c8(&o->s, &c);
            if (got) {
                *buf = 0;
                return;
            }
        } else if (c != 0x20 && c != 0xa) {
            if (buf >= end) return;
            *buf = c;
            got = 1;
            buf++;
        }
    }
    *buf = 0;
}
