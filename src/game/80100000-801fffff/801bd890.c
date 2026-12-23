/* 801bd890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bd890; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* E is the Burn and O the Burns of 801bda40 / 801bde3c; an entry that is over is removed, so the index only moves on when it stays. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xc]; float f0c; char q[0x1c - 0x10]; int over; char r[0x30 - 0x20]; } E;
typedef struct { char p[0x1fe0]; s8 n; char q[3]; unsigned silent; } O;
extern float sda2_m4fb0;
extern u8 fn_801bda10(O *, E *);
extern u8 FUN_801bcfd4(O *, E *, int);
extern u8 fn_801bd460(O *, E *, int);
u8 fn_801bd890(O *o) {
    u8 r;
    int off;
    E *e;
    int i;
    i = 0;
    off = 0;
    while (i < o->n) {
        if (o->silent) {
            e = (E *)((char *)o + off);
            if (fn_801bda10(o, e)) e->f0c = sda2_m4fb0;
        }
        r = 0;
        switch (((E *)((char *)o + off))->over) {
        case 0: r = FUN_801bcfd4(o, (E *)((char *)o + off), i); break;
        case 1: r = fn_801bd460(o, (E *)((char *)o + off), i); break;
        }
        if (r) {
            i++;
            off += 0x30;
        }
    }
    return r;
}
