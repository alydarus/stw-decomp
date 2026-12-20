/* 800943bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800943bc */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct {
    void *x0[10]; char p28[0x2c - 0x28]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50;
    char x54[0x10]; int x64;
} O;
static char s_pad[0x4c];
static u8 s_cnt[0xa4 - 0x4c];
static void *s_a4[(0x1f8 - 0xa4) / 4];
static void *s_1f8[0x16];
void order_statics(void) { s_pad[0] = 0; s_cnt[0] = 0; s_a4[0] = 0; s_1f8[0] = 0; }
extern char D_8031b510[], D_8031b578[], D_80316c4c[];
extern void fn_8003ba70(void *, int);
extern void fn_8020dd04(void *);
extern void fn_8020e424(void *);
extern void fn_8020e1dc(void *, int);
extern void fn_80097ac0(void *, int);
extern void fn_80268d78(void *);
O *fn_800943bc(O *o, short f) {
    u8 *c;
    if (o != 0) {
        c = s_cnt;
        o->x50 = D_8031b510;
        o->x2c = D_8031b510 + 8;
        o->x30 = D_8031b510 + 0x14;
        o->x34 = D_8031b510 + 0x20;
        o->x38 = D_8031b510 + 0x2c;
        o->x3c = D_8031b510 + 0x38;
        c[o->x64]--;
        if (o != 0) {
            o->x50 = D_8031b578;
            o->x2c = D_8031b578 + 8;
            o->x30 = D_8031b578 + 0x14;
            o->x34 = D_8031b578 + 0x20;
            o->x38 = D_8031b578 + 0x2c;
            o->x3c = D_8031b578 + 0x38;
            if (o->x64 != 0x16) {
                c[o->x64]--;
                if (c[o->x64] == 0) {
                    void *p;
                    signed char i;
                    fn_8020dd04(s_1f8[o->x64]);
                    fn_8020e424(s_a4[o->x64]);
                    fn_8020e1dc(s_1f8[o->x64], 1);
                    p = s_a4[o->x64];
                    if (p != 0) {
                        if (p != 0) {
                            fn_8020e424(p);
                            fn_80268d78(p);
                        }
                    }
                    for (i = 0; i < 10; i++) {
                        if (o->x0[i] != 0) fn_8003ba70(o->x0[i], 1);
                    }
                }
            }
            fn_80097ac0(o->x54, 0);
            if (o != 0) {
                o->x50 = D_80316c4c;
                o->x2c = D_80316c4c + 8;
                o->x30 = D_80316c4c + 0x14;
                o->x34 = D_80316c4c + 0x20;
                o->x38 = D_80316c4c + 0x2c;
                o->x3c = D_80316c4c + 0x38;
            }
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
