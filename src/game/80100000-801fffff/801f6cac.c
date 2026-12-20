/* 801f6cac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f6cac */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { int a; u16 h; char p6[2]; } S8;
typedef struct { S8 s[0x33]; int x198; u16 h19c; char p19e[2]; } E;
typedef struct { E *p; char p4[0xc]; } R;
extern E D_803cce48[];
extern R D_80336fc8[];
static inline void body(u8 *o, int z) {
    int i; E *e; int j;
    *o = 1;
    for (i = z; i < 0x55; i++) {
        e = &D_803cce48[i];
        for (j = 0; j < 0x33; j++) {
            e->s[j].a = j + 0x14d;
            e->s[j].h = z;
        }
        e->x198 = 0x184;
        e->h19c = 0x5d6;
    }
}
void fn_801f6cac(u8 *o) {
    int i;
    body(o, 0);
    for (i = 0; i < 0x55; i++) D_80336fc8[i].p = &D_803cce48[i];
    D_80336fc8[0x50].p = D_803cce48;
    D_80336fc8[0x51].p = D_803cce48;
    D_80336fc8[0x52].p = D_803cce48;
    D_80336fc8[0x53].p = D_803cce48;
    D_80336fc8[0x54].p = D_803cce48;
}
