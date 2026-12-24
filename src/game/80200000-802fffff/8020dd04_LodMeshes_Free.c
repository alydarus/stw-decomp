/* 8020dd04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Free__9LodMeshesFv */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct M {
    u16 n;
    char p2[0xc4 - 2];
    void *a[(0x164 - 0xc4) / 4];
    void *x164, *x168;
    u16 x16c;
    void *x170, *x174, *x178;
    char p17c[0x18c - 0x17c];
    void *x18c;
    char p190[0x1a4 - 0x190];
    void *x1a4;
} M;
typedef struct E { M m; char pad[0x218 - sizeof(M)]; } E;
typedef struct O {
    int x0;
    E e[5];
    char pa7c[0x14];
    E f;
    u8 xca8, xca9;
    M g;
} O;
extern M D_803debd8;
extern int sda_m65f8;
void fn_80268d78(void *);
static inline void rel(M *m) {
    int j;
    if (m->x164) { fn_80268d78(m->x164); m->x164 = 0; }
    if (m->x168) { fn_80268d78(m->x168); m->x168 = 0; }
    for (j = 0; j < m->n; j++) fn_80268d78(m->a[j]);
    m->n = 0;
    if (m->x16c) {
        fn_80268d78(m->x170);
        fn_80268d78(m->x178);
        fn_80268d78(m->x18c);
        fn_80268d78(m->x1a4);
        fn_80268d78(m->x174);
    }
    m->x16c = 0;
}
void Free__9LodMeshesFv(O *o) {
    unsigned int i;
    for (i = 0; i < o->xca9; i++) rel(&o->e[i].m);
    rel(&o->f.m);
    rel(&o->g);
    if (--sda_m65f8 == 0) rel(&D_803debd8);
}
