/* 802001dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__6PlasmaFv */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 p[2]; } Pr;
typedef struct { Pr c[0x14]; char pad[0x54 - 0x28]; } Row;
typedef struct { char p[0x10]; int kind; Row r[8]; char q[0x738 - 0x14 - 8 * 0x54]; int pattern; } O;
extern int sda_m6630;
extern void StopSound__6PlasmaFv(O *);
extern u8 fn_802060c0(void *);
void Reset__6PlasmaFv(O *o) {
    int i;
    unsigned j;
    StopSound__6PlasmaFv(o);
    o->kind = 9;
    o->pattern = 0;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 0x14; j++) {
            o->r[i].c[j].p[0] = fn_802060c0(&sda_m6630);
            o->r[i].c[j].p[1] = fn_802060c0(&sda_m6630);
        }
    }
}
