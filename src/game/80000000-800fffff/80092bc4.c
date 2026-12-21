/* 80092bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80092bc4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[16]; } M44;
typedef struct { int a, b; } I2;
typedef struct { char p[0x218]; } Snd;
typedef struct {
    char p0[0x2c]; char *x2c; char *x30; char *x34; char *x38; char *x3c; char p40[0x50 - 0x40]; char *x50;
    char p54[0xf5c - 0x54]; u8 bf5c; char pf5d[3];
    Snd s0; Snd s1; Snd s2; Snd s3; char p17c0; char p17c1[3]; Snd s4; u8 b19dc; char p19dd[3];
    Snd t0; Snd t1; Snd t2; Snd t3; u8 b2240; char p2241[3]; Snd t4;
    u8 b245c; char p245d[3]; I2 x2460; void *x2468; u8 c0, c1, c2, c3; u8 b2470; char p2471[3]; M44 m;
} T;
typedef struct { u8 a, b, c, d; char path[0x100]; u8 e, f; } Cfg;
extern char D_8031b648[];
extern char D_80316cc4[];
extern char D_80316cd0[];
extern char D_80318280[];
extern char D_802f4320[];
extern char D_80359ce0[];
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern u8 *sda_m730c;
extern u8 *sda_m7308;
extern u8 sda_m7eb0;
extern void *__ct__13Kind_8031B168Fiii(T *, int, int, int);
extern void fn_8020c7f8(Snd *);
extern void fn_8008ed04(void *, int, char *);
extern char *fn_802cd314(char *, char *);
extern char *fn_802cd2a4(char *, char *);
extern void fn_8020c844(Snd *, char *, int);
extern I2 *fn_80062af0(char *, int);
T *fn_80092bc4(T *p) {
    char tmp[0x118];
    Cfg cfg;
    char a[0x80];
    char b[0x80];
    __ct__13Kind_8031B168Fiii(p, 0x10, 1, 0);
    p->x50 = D_8031b648;
    p->x2c = D_8031b648 + 8;
    p->x30 = D_8031b648 + 0x14;
    p->x34 = D_8031b648 + 0x20;
    p->x38 = D_8031b648 + 0x2c;
    p->x3c = D_8031b648 + 0x38;
    p->bf5c = 0;
    fn_8020c7f8(&p->s0);
    fn_8020c7f8(&p->s1);
    fn_8020c7f8(&p->s2);
    fn_8020c7f8(&p->s3);
    fn_8020c7f8(&p->s4);
    p->b19dc = 0;
    fn_8020c7f8(&p->t0);
    fn_8020c7f8(&p->t1);
    fn_8020c7f8(&p->t2);
    fn_8020c7f8(&p->t3);
    fn_8020c7f8(&p->t4);
    p->x2468 = D_80316cc4;
    p->x2460.a = 0;
    p->x2468 = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0] = 1.0f; D_8034c0fc.m[1] = 0.0f; D_8034c0fc.m[2] = 0.0f; D_8034c0fc.m[3] = 0.0f;
        D_8034c0fc.m[4] = 0.0f; D_8034c0fc.m[5] = 1.0f; D_8034c0fc.m[6] = 0.0f; D_8034c0fc.m[7] = 0.0f;
        D_8034c0fc.m[8] = 0.0f; D_8034c0fc.m[9] = 0.0f; D_8034c0fc.m[10] = 1.0f; D_8034c0fc.m[11] = 0.0f;
        D_8034c0fc.m[12] = 0.0f; D_8034c0fc.m[13] = 0.0f; D_8034c0fc.m[14] = 0.0f; D_8034c0fc.m[15] = 1.0f;
        sda_m7939 = 1;
    }
    p->m = D_8034c0fc;
    p->b2470 = 0;
    p->c0 = 0xff;
    p->c1 = 0xff;
    p->c2 = 0xff;
    p->c3 = 0xff;
    fn_8008ed04(tmp, 0, D_80318280);
    cfg.a = 0;
    cfg.b = 1;
    cfg.c = 200;
    cfg.d = 0;
    cfg.e = 1;
    cfg.f = 0;
    fn_802cd314(cfg.path, D_80318280);
    fn_802cd2a4(cfg.path, D_802f4320 + 0x209);
    if (cfg.b) {
        fn_802cd314(a, cfg.path);
        fn_802cd2a4(a, D_802f4320 + 0x189);
        fn_8020c844(&p->s0, a, 0);
        p->bf5c = 1;
    }
    if (cfg.f) {
        fn_802cd314(a, cfg.path);
        fn_802cd2a4(a, D_802f4320 + 0x189);
        fn_8020c844(&p->s3, a, 0);
        p->bf5c = 1;
    }
    if (cfg.c) {
        p->p17c0 = cfg.c;
        fn_802cd314(a, cfg.path);
        fn_802cd2a4(a, D_802f4320 + 0x192);
        fn_8020c844(&p->s1, a, 1);
        p->bf5c = 1;
    }
    if (cfg.d) {
        fn_802cd314(a, cfg.path);
        fn_802cd2a4(a, D_802f4320 + 0x199);
        fn_8020c844(&p->s2, a, 0);
        p->bf5c = 1;
    }
    if (cfg.e && p->bf5c) {
        fn_802cd314(a, cfg.path);
        fn_802cd2a4(a, D_802f4320 + 0x1a2);
        fn_8020c844(&p->s4, a, 0);
    }
    fn_802cd314(cfg.path, D_80318280);
    fn_802cd2a4(cfg.path, D_802f4320 + 0x21d);
    if (cfg.b) {
        fn_802cd314(b, cfg.path);
        fn_802cd2a4(b, D_802f4320 + 0x189);
        fn_8020c844(&p->t0, b, 0);
        p->b19dc = 1;
    }
    if (cfg.f) {
        fn_802cd314(b, cfg.path);
        fn_802cd2a4(b, D_802f4320 + 0x189);
        fn_8020c844(&p->t3, b, 0);
        p->b19dc = 1;
    }
    if (cfg.c) {
        p->b2240 = cfg.c;
        fn_802cd314(b, cfg.path);
        fn_802cd2a4(b, D_802f4320 + 0x192);
        fn_8020c844(&p->t1, b, 1);
        p->b19dc = 1;
    }
    if (cfg.d) {
        fn_802cd314(b, cfg.path);
        fn_802cd2a4(b, D_802f4320 + 0x199);
        fn_8020c844(&p->t2, b, 0);
        p->b19dc = 1;
    }
    if (cfg.e && p->b19dc) {
        fn_802cd314(b, cfg.path);
        fn_802cd2a4(b, D_802f4320 + 0x1a2);
        fn_8020c844(&p->t4, b, 0);
    }
    sda_m730c = &p->b19dc;
    sda_m7308 = &p->bf5c;
    p->b245c = 0;
    {
        I2 *r = fn_80062af0(D_80359ce0 + 0x18, 0x23);
        p->x2460.a = r->a;
        p->x2460.b = r->b;
    }
    p->b2470 = 1;
    sda_m7eb0 = 1;
    return p;
}
