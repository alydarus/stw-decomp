/* 8009809c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009809c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct A { int a, b; } A;
typedef struct T { int p[2]; A *x8; } T;
typedef struct K { char p[0x620]; u32 *x620; } K;
typedef struct E {
    char p0[0xc4]; int xc4; char pc8[0x188 - 0xc8]; K *x188; int x18c; char p190[0x198 - 0x190]; float x198; char p19c[0x1d8 - 0x19c];
    char p1d8[0x233 - 0x1d8]; u8 f233_pad:5; u8 f233:1; u8 f233b:2;
} E;
typedef struct O { char p0[0x4d]; u8 x4d; char p4e[0x54 - 0x4e]; char x54[0xf40 - 0x54]; A *xf40; char pf44[0xf4c - 0xf44]; char xf4c[8]; u32 xf54; E *xf58; } O;
extern T *sda_m72d8;
extern char sda_m662c;
extern char D_803d6c24[];
extern float D_8031b038[];
extern void fn_800845c0(int, int);
extern void fn_800e1fa8(void *, int);
extern void fn_80203a18(void *);
extern void fn_80203aec(void *);
extern void fn_8020e020(void *, int, void *, u8, int);
extern float *fn_8003f468(u32 *, float);
extern int fn_8007c128(void *);
extern float fn_8007c188(void *);
extern void fn_802733ec(void *, int, float *, int);
void fn_8009809c(O *o) {
    E *e = o->xf58;
    if (e) {
        if (e->f233) {
            u32 n;
            float *src;
            u32 cnt;
            u8 has;
            u32 i;
            if (o->x4d) {
                A *a = sda_m72d8->x8;
                if (a) fn_800845c0(a->a, a->b);
            } else {
                A *a = o->xf40;
                if (a) fn_800845c0(a->a, a->b);
            }
            fn_800e1fa8((char *)o->xf58 + 0xe40, 0);
            if (o->xf58->xc4 == 0x19) fn_80203a18(D_803d6c24 + 0xea0);
            e = o->xf58;
            has = 0;
            n = e->x188->x620 ? *e->x188->x620 : 0;
            if (n) has = 1;
            fn_8020e020(o->x54, e->x18c, (char *)e + 0x1d8, has, 1);
            if (has) {
                src = fn_8003f468(o->xf58->x188->x620, o->xf58->x198);
                cnt = o->xf54;
                for (i = 0; i < cnt; i++) {
                    if (i < n) {
                        D_8031b038[i] = src[i];
                    } else if (fn_8007c128(&sda_m662c) % 50 == 0) {
                        D_8031b038[i] = fn_8007c188(&sda_m662c);
                    }
                }
                fn_802733ec(o->xf4c, o->xf58->x18c, D_8031b038, 0);
            }
        } else if (e->xc4 == 0x19) {
            fn_80203aec(D_803d6c24 + 0xea0);
        }
    }
}
