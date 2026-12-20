/* 8005b090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005b090 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8; typedef unsigned int u32;
struct W { char p[0x50]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual ~W(); };
struct G { int x0; u8 b4; };
struct O { char p[8]; char x8[4]; u32 xc; int x10; char x14[0x24 - 0x14]; W *x24[0x20]; u32 xa4; int xa8[0x55]; int x1fc[0x55]; int x350[0x55];
    short h4a4, h4a6, h4a8, h4aa, h4ac, h4ae; char p4b0[8]; int x4b8, x4bc, x4c0, x4c4; int *x4c8;
    void clear() {
        for (u32 i = 0; i < xa4; i++) {
            if (x24[i]) { delete x24[i]; x24[i] = 0; }
        }
        xa4 = 0;
        x10 = 0;
    }
};
extern "C" {
void fn_8005c690(O *);
void fn_80069f20(char *);
void fn_8005de24(char *);
void fn_8005dd68(char *);
void fn_80049c74(O *);
void fn_8005dccc(char *);
void fn_8003c5c4(char *);
extern char D_8035b330[], D_8034df78[];
extern char sda_m6f78;
extern G sda_m6c50;
extern void *sda_m7708;
void fn_8005b090(O *o);
}
void fn_8005b090(O *o) {
    fn_8005c690(o);
    o->h4ae = 0;
    fn_80069f20(D_8035b330);
    if (o->xc != 0) {
        fn_8005de24(o->x8);
        fn_8005dd68(o->x14);
    }
    o->clear();
    for (int k = 0; k < 0x55; k++) {
        o->xa8[k] = 0;
        o->x1fc[k] = 0;
        o->x350[k] = 0;
    }
    fn_80049c74(o);
    fn_8005dccc(&sda_m6f78);
    fn_8003c5c4(D_8034df78);
    sda_m6c50.b4 = 1;
    sda_m6c50.x0 = 0;
    o->x4c4 = 0;
    o->x4c8 = &o->x4c4;
    o->h4a4 = 0;
    o->x4bc = 0;
    o->x4b8 = 0;
    o->x4c0 = 0;
    sda_m7708 = 0;
    o->h4a6 = 0;
    o->h4a8 = 0;
    o->h4aa = 0;
}
