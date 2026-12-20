/* 8018fce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018fce0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void v5(); virtual u8 v6(); };
struct E { char p[8]; R *x8; char pc[0x54 - 0xc]; u8 x54; u8 x55; char p56[0xa4 - 0x56]; };
struct F { char p[0x65]; u8 x65; char p66[0x68 - 0x66]; };
struct G { char p[0x170]; F *x170; };
struct O { char p[0x48]; char x48[0xe4 - 0x48]; int xe4; u8 xe8; char pe9[0xf4 - 0xe9]; u8 xf4; char pf5[3]; int xf8; char pfc[0x1b1 - 0xfc]; u8 x1b1; char p1b2[2]; int x1b4; };
struct D { char p[0x40]; };
extern "C" D D_8035b330;
extern "C" E *D_8038d280[];
extern "C" G D_80359ce0;
extern "C" char *sda_m69c0;
extern "C" void *sda_m7538;
extern "C" void fn_8015a14c(int, char *, int);
extern "C" void fn_80224024(char *, char *, float);
extern "C" void fn_800714f0(void *, char *, int, V3 *, int, int, int, float);
extern "C" void fn_800668a0(O *);
extern "C" void *fn_8006a218(D *, int);
extern "C" void fn_80066724(void *, int);
extern "C" void fn_8018fe78(O *);
extern "C" void fn_8018fce0(O *o);
void fn_8018fce0(O *o) {
    V3 t;
    if (o->x1b1) return;
    fn_8015a14c(0xb, o->x48, 0);
    fn_80224024(sda_m69c0 + 0x188, o->x48, 5.0f);
    t.x = 0.0f;
    t.y = 2.0f;
    t.z = 2.0f;
    fn_800714f0(sda_m7538, o->x48, 0x64, &t, 1, 0, 0, 5.0f);
    o->x1b1 = 1;
    fn_800668a0(o);
    fn_80066724(fn_8006a218(&D_8035b330, o->xe4), 1);
    if (o->xe8) {
        E *e = &D_8038d280[0][o->x1b4];
        e->x54 = 0;
        e->x55 = 0;
        if (e->x8 && e->x8->v6()) e->x8->v5();
    }
    if (o->xf4) *((u8 *)D_80359ce0.x170 + o->xf8 * 0x68 + 0x65) = 0;
    fn_8018fe78(o);
}
