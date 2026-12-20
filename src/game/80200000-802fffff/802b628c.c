/* 802b628c EXACT GC/1.2.5n -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802b628c */
#include "match/ctx.h"
typedef struct { int w0, w4, w8, wc, w10, w14, w18, w1c; } C;
typedef struct { u8 pad[2]; unsigned short h2; u8 pad1[0x1c]; unsigned short h20, h22, h24, h26, h28, h2a, h2c, h2e, h30, h32, h34, h36, h38, h3a; } R;
typedef struct { u8 pad[8]; unsigned w8; } Q;
extern C *sda13_m5b84;
extern C *sda13_m5b88;
extern R *sda13_m5bac;
extern u8 sda13_m5b7c;
extern Q *const sda2_m27a0;
int OSDisableInterrupts(void);
void fn_b_802b662c(void);
void fn_c(int, int);
void fn_d(void);
void fn_e(int, int);
void fn_f(int);
void fn_g(void);
void fn_h(int);
void fn_802b628c(C *c) {
    int ie = OSDisableInterrupts();
    fn_b_802b662c();
    fn_c(0, 0);
    sda13_m5b84 = c;
    sda13_m5bac->h20 = c->w0;
    sda13_m5bac->h24 = c->w4;
    sda13_m5bac->h30 = c->w1c;
    sda13_m5bac->h34 = c->w18;
    sda13_m5bac->h38 = c->w14;
    sda13_m5bac->h28 = c->wc;
    sda13_m5bac->h2c = c->w10;
    sda13_m5bac->h22 = (c->w0 >> 16) & 0x3fff;
    sda13_m5bac->h26 = (c->w4 >> 16) & 0x3fff;
    sda13_m5bac->h32 = (int)c->w1c >> 16;
    sda13_m5bac->h36 = (c->w18 >> 16) & 0x3fff;
    sda13_m5bac->h3a = (c->w14 >> 16) & 0x3fff;
    sda13_m5bac->h2a = (unsigned)c->wc >> 16;
    sda13_m5bac->h2e = (unsigned)c->w10 >> 16;
    fn_d();
    if (sda13_m5b88 == sda13_m5b84) {
        sda13_m5b7c = 1;
        fn_e(1, 0);
        fn_f(1);
    } else {
        sda13_m5b7c = 0;
        fn_e(0, 0);
        fn_f(0);
    }
    {
        unsigned v = sda2_m27a0->w8;
        v = __rlwimi(v, 0, 1, 0x1e, 0x1e);
        v = __rlwimi(v, 0, 5, 0x1a, 0x1a);
        sda13_m5bac->h2 = v;
    }
    sda13_m5bac->h2 = sda2_m27a0->w8;
    fn_e(1, 1);
    fn_g();
    fn_h(ie);
}
