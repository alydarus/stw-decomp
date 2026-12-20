/* 8005697c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005697c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0x34]; int x34[6]; char p4c[0x8]; u8 x54[6]; u8 x5a[6]; char p60[0x48]; u8 xa8[6]; char pae[0x2]; int xb0[6]; u8 xc8[6]; };
extern "C" void fn_8005697c(Progress *p) {
    for (int i = 0; i < 6; i++) {
        p->xb0[i] = p->x34[i];
        p->xc8[i] = p->x54[i];
        p->xa8[i] = p->x5a[i];
    }
}
