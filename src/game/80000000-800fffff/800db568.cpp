/* 800db568 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800db568 */
//CPP
#include "match/ctx.h"
#include "include/text_ids.h"


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct Pad { BF x0; char p1[11]; } Pad;
extern Pad D_80385970[4];
extern Pad D_80385940[4];
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef union { struct { int a, b; } s; u32 w[2]; } S2;
typedef union { u32 v; struct { u8 r, g, b, a; } c; } C4;
typedef struct { int *x0; int x4; } PC;
typedef struct { char p[0x20]; PC *x20; u8 x24; char p25[0x98 - 0x25]; PC *x98; char p9c[0xc8 - 0x9c]; int xc8; } GL;
typedef struct { char p[0xd0]; int xd0; char pd4[0x100 - 0xd4]; int x100; int x104; } PS;
typedef struct { char p[0xbc]; PS *xbc; char pc0[0x233 - 0xc0]; BF x233; } PL;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f14(V4 *, int); };
typedef struct { char p[0x78]; char *x78; int x7c; char *x80; int x84; int x88; int x8c; int x90; int x94; int x98; int x9c; int xa0; char pa4[4]; Obj *xa8; u8 xac; u8 xad; } O;
typedef struct { char p[0x113c]; u8 x113c; char p113d[3]; int x1140; } MS;
typedef struct { char p[0xc]; void *xc; } TX;
typedef struct { char p[0x3ee0]; C4 x3ee0; } FE;
typedef struct { char p[0x18]; u8 x18; } SV;
typedef struct { char p[0x1c]; int x1c; } SC;
typedef struct { char p[0x109]; u8 x109; } OPT;
typedef struct { char p[0x10]; f32 x10; } TM;
typedef struct { char p[0x18]; u32 x18; } LV;
extern "C" {
extern s8 sda_m70e4;
extern f32 sda_m70e8;
extern PL *sda_m7708;
extern u32 sda_m7508;
extern void *sda_m7504;
extern u8 sda_m7068[2];
extern u16 sda_m7ff4;
extern u32 sda_m74e0;
extern int sda_m7010;
extern u8 sda_m70e3;
extern LV *sda_m6030;
extern u8 sda_m6ffc;
extern int sda_m7004;
extern u8 sda_m6ffb;
extern f32 sda_m7000;
extern const S2 sda2_m66e8;
extern const C4 sda2_m66e0;
extern GL D_80365d8c;
extern MS D_8038d9e0;
extern TX D_80361bf8;
extern FE D_8035b330;
extern SV D_803a7ed0;
extern SC D_803a7b14;
extern OPT D_803a64dc;
extern TM D_80360434;
extern u32 D_804575a0[];
void fn_800dfb2c(void);
void fn_800df364(MS *);
void fn_800dfc08(MS *);
void fn_800bdde0(void *);
void fn_80043c9c(PL *, int);
void fn_8015ab28(void);
char *fn_80076740(TX *, int, int);
void sprintf(char *, const char *, ...);
int FUN_80077eb8(void *, char *, V4 *, S2 *, C4 *, int, int, f32, f32);
u8 fn_800f1cf8(int);
u8 fn_800dc514(u8 *, u8 *);
void fn_80159668(int, f32);
void fn_8006b310(FE *, char *);
f32 fn_800589e4(int *);
u8 fn_800570e8(PS *);
void fn_800dc2c8(O *, int);
void fn_800e82c8(u8 *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9060
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f920b */
static const char *earlierText[14] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "level objectives",
    "level objective handles",
    "GENERIC_PLAYER_KILLED",
    "%d/%d",
};
extern "C" void fn_800db568(O *o) {
    char b1[100];
    char b2[100];
    char b3[100];
    V4 pos;
    V4 v;
    S2 sz;
    C4 col;
    u8 act;
    if (!sda_m70e4) {
        sda_m70e8 = 0.0f;
        sda_m70e4 = 1;
    }
    if (sda_m7708->x233.b1 && o->x7c == 0) o->x7c = 3;
    act = 0;
    if (o->x7c != 0 && o->x7c != 6) act = 1;
    if (act) {
        GL *g;
        u8 *f;
        D_80365d8c.xc8 = 1;
        if (sda_m7508 != 0x1f) {
            if (D_8038d9e0.x113c == 0) {
                PC *p;
                fn_800dfb2c();
                fn_800df364(&D_8038d9e0);
                fn_800dfc08(&D_8038d9e0);
                fn_800bdde0(sda_m7504);
                fn_80043c9c(sda_m7708, 1);
                p = D_80365d8c.x20;
                if (p->x4 > -1) p->x4--;
                if (o->x7c == 3) {
                    fn_8015ab28();
                    if (o->xa8 && !o->xac) {
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 0.0f;
                        o->xa8->f14(&v, 0);
                        o->xac = 1;
                    }
                }
            }
            if (D_8038d9e0.x1140 == 0) return;
        } else {
            PC *p = D_80365d8c.x20;
            if (p->x4 >= 0 && p->x4 > -1) p->x4--;
        }
        sda_m7068[1] = 1;
        g = &D_80365d8c;
        if (o->xad == 0 && o->x88 == -1) {
            FE *fe;
            if (sda_m7508 == 0x1f) {
                PC *p;
                fn_800bdde0(sda_m7504);
                fn_80043c9c(sda_m7708, 1);
                p = g->x20;
                if (p->x4 > -1) p->x4--;
            }
            sz = sda2_m66e8;
            fe = &D_8035b330;
            sz.s.a = sda_m7ff4 - 0x20;
            col = fe->x3ee0;
            pos.x = 16.0f;
            pos.y = 89.0f;
            pos.z = 0.0f;
            switch (o->x7c) {
            case 1:
                fn_8015ab28();
                if (sda_m74e0) {
                    sprintf(b1, fn_80076740(&D_80361bf8, MISSION_SUCCESS, 0));
                    o->x88 = FUN_80077eb8(D_80361bf8.xc, b1, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                    if (sda_m7010 == 3) {
                        PS *ps = sda_m7708->xbc;
                        u8 c = fn_800f1cf8(ps->x100 + ps->x104);
                        sda_m70e3 = c;
                        if (c) sprintf(b2, fn_80076740(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                        else sprintf(b2, fn_80076740(&D_80361bf8, MISSION_RETRY_NGC, 0));
                    } else {
                        u8 tmp;
                        u8 *sv = &D_803a7ed0.x18;
                        tmp = sda_m7508;
                        *sv = fn_800dc514(&tmp, sv);
                        sprintf(b2, fn_80076740(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                    }
                    D_803a7b14.x1c = 999;
                } else {
                    sprintf(b1, "To be continued...");
                    o->x88 = FUN_80077eb8(D_80361bf8.xc, b1, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                    sprintf(b2, fn_80076740(&D_80361bf8, MISSION_RETRY_NGC, 0));
                }
                pos.y = 179.0f;
                o->x8c = FUN_80077eb8(D_80361bf8.xc, o->x80, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                pos.y = 268.0f;
                break;
            case 2: {
                TX *tx;
                fn_8015ab28();
                sprintf(b1, fn_80076740(&D_80361bf8, MISSION_FAILED, 0));
                tx = &D_80361bf8;
                o->x88 = FUN_80077eb8(tx->xc, b1, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                sprintf(b2, fn_80076740(&D_80361bf8, MISSION_RETRY_NGC, 0));
                pos.y = 179.0f;
                o->x8c = FUN_80077eb8(tx->xc, o->x80, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                pos.y = 268.0f;
                fn_80043c9c(sda_m7708, 1);
                break;
            }
            case 3:
                if (sda_m7508 != 0xe || sda_m6030 == 0 || sda_m6030->x18 < 0x50)
                    sprintf(b1, fn_80076740(&D_80361bf8, PLAYER_KILLED, 0));
                else
                    sprintf(b1, fn_80076740(&D_80361bf8, PLAYER_KILLED_ARES, 0));
                o->x88 = FUN_80077eb8(D_80361bf8.xc, b1, &pos, &sz, &col, 0, 2, 24.0f, 0.0f);
                if (sda_m7010 == 3) {
                    PS *ps = sda_m7708->xbc;
                    u8 c = fn_800f1cf8(ps->x100 + ps->x104);
                    sda_m70e3 = c;
                    if (c) sprintf(b2, fn_80076740(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                    else sprintf(b2, fn_80076740(&D_80361bf8, MISSION_RETRY_NGC, 0));
                } else {
                    sprintf(b2, fn_80076740(&D_80361bf8, MISSION_RETRY_NGC, 0));
                }
                pos.y = 224.0f;
                break;
            case 4:
                fn_80159668(3, 0.0f);
                fn_80159668(2, 0.0f);
                fn_80159668(1, 0.0f);
                fn_8006b310(&D_8035b330, "fe_main");
                return;
            case 5:
                D_803a7b14.x1c = 999;
                fn_8006b310(fe, o->x78);
                return;
            }
            if (sda_m7010 == 3 || D_803a64dc.x109) {
                PS *ps;
                if (sda_m6ffc) pos.y -= 40.0f;
                else pos.y -= 30.0f;
                ps = sda_m7708->xbc;
                sprintf(b3, "%s: %d", fn_80076740(&D_80361bf8, OPTION_SCORE, 0), ps->x100 + ps->x104);
                if (sda_m70e3) {
                    C4 c2;
                    C4 t;
                    c2 = sda2_m66e0;
                    t = fe->x3ee0;
                    c2.c.a = t.c.a;
                    o->x9c = FUN_80077eb8(D_80361bf8.xc, b3, &pos, &sz, &c2, 0, 2, 16.0f, 0.0f);
                } else {
                    o->x9c = FUN_80077eb8(D_80361bf8.xc, b3, &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
                }
                pos.y += 20.0f;
            } else if (sda_m6ffc) {
                pos.y -= 30.0f;
            } else {
                pos.y -= 20.0f;
            }
            {
                TX *tx;
                int n = sda_m7708->xbc->xd0;
                f32 t;
                u32 m, s;
                sprintf(b3, "%s: %d", fn_80076740(&D_80361bf8, OPTION_KILLS, 0), n);
                tx = &D_80361bf8;
                o->x94 = FUN_80077eb8(tx->xc, b3, &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
                t = fn_800589e4(&sda_m7708->xbc->xd0);
                m = (u32)(t / 60.0f);
                s = (u32)(t - (f32)(m * 60));
                if (m > 99) m = 99;
                pos.y += 20.0f;
                sprintf(b3, "%s: %.2d:%.2d", fn_80076740(&D_80361bf8, OPTION_TIME, 0), m, s);
                o->x98 = FUN_80077eb8(tx->xc, b3, &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
                if (sda_m6ffc) {
                    u8 k;
                    pos.y += 20.0f;
                    k = fn_800570e8(sda_m7708->xbc);
                    sprintf(b3, "%s: %d/%d", fn_80076740(&D_80361bf8, OPTION_SECRETS, 0), k, sda_m6ffc);
                    o->xa0 = FUN_80077eb8(tx->xc, b3, &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
                }
                pos.x = 16.0f;
                pos.y = 358.0f;
                pos.z = 0.0f;
                o->x90 = FUN_80077eb8(tx->xc, b2, &pos, &sz, &col, 0, 2, 16.0f, 0.0f);
            }
            g->x98->x4++;
            sda_m7068[1] = 1;
            { PL *p = sda_m7708; PS *q = p->xbc; sda_m7004 = q->xd0; q = p->xbc;
            sda_m6ffb = fn_800570e8(q); }
            sda_m7000 = fn_800589e4(&sda_m7708->xbc->xd0);
        }
        {
            u8 r = 0;
            PC *q = g->x98;
            int i = *q->x0;
            if (D_80385970[i].x0.b3 && !D_80385940[i].x0.b3) r = 1;
            if (!r) return;
            if (q->x4 > -1) q->x4--;
            if (sda_m74e0) {
                if (sda_m7010 == 3) {
                    if (sda_m70e3) {
                        fn_8006b310(&D_8035b330, "fe_main");
                        return;
                    }
                    fn_800dc2c8(o, 1);
                    return;
                }
                if (o->x7c == 1) {
                    fn_8006b310(&D_8035b330, "fe_main");
                    return;
                }
                fn_800dc2c8(o, 0);
                return;
            }
            fn_800dc2c8(o, 0);
            return;
        }
    }
    if (D_804575a0[0] == 0) {
        u8 *f = sda_m7068;
        u8 b = 0;
        if (f[1] || sda_m7068[0]) b = 1;
        if (!b) {
            PC *p = D_80365d8c.x20;
            u8 h;
            if (p->x4 >= 0) {
                int i = *p->x0;
                h = 0;
                if ((!D_80385940[i].x0.b7 && D_80385970[i].x0.b7) || (!D_80385940[i].x0.b6 && D_80385970[i].x0.b6) ||
                    (!D_80385940[i].x0.b5 && D_80385970[i].x0.b5) || (!D_80385940[i].x0.b4 && D_80385970[i].x0.b4))
                    h = 1;
            } else {
                h = 0;
            }
            if (h || D_80365d8c.x24) {
                sda_m70e8 = 0.0f;
            } else {
                sda_m70e8 += D_80360434.x10;
                if (sda_m70e8 > 120.0f) {
                    sda_m70e8 = 0.0f;
                    fn_800e82c8(sda_m7068);
                }
            }
        }
    }
}
