/* 801bd890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* E is the Burn and O the Burns of 801bda40 / 801bde3c; an entry that is over is removed, so the index only moves on when it stays. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xc]; float f0c; char q[0x1c - 0x10]; int over; char r[0x30 - 0x20]; } E;
typedef struct { char p[MAX_CHARACTERS * 0x30]; BurnCount n; unsigned silent; } O;
extern float sda2_m4fb0;
extern u8 Burns_IsPastHalf(O *, E *);
extern u8 Burns_UpdateBurning(O *, E *, int);
extern u8 Burns_UpdateGassed(O *, E *, int);
u8 Burns_Update(O *o) {
    u8 r;
    int off;
    E *e;
    int i;
    i = 0;
    off = 0;
    while (i < o->n) {
        if (o->silent) {
            e = (E *)((char *)o + off);
            if (Burns_IsPastHalf(o, e)) e->f0c = sda2_m4fb0;
        }
        r = 0;
        switch (((E *)((char *)o + off))->over) {
        case 0: r = Burns_UpdateBurning(o, (E *)((char *)o + off), i); break;
        case 1: r = Burns_UpdateGassed(o, (E *)((char *)o + off), i); break;
        }
        if (r) {
            i++;
            off += 0x30;
        }
    }
    return r;
}
