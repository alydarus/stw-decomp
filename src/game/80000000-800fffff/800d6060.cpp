/* 800d6060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d6060 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" void *fn_80268b30(unsigned long, void *, const char *, int, int);
inline void *operator new(unsigned long n, void *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char sda_m7e90;
inline void *operator new(size_t s) { return operator new(s, &sda_m7e90, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* shared header string tables and the texts of the earlier functions of this file; the linker kept only the strings,
   which open the file's pool at 0x802f6288 (same block as in 800d16a0) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *verse[1] = { "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo" };
static const char *operatorName[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };
static const char *text[8] = { "UI spritelists", "|%s", "%+d", "%d", "%.2d:%.2d", "00:00", "Overlay spritelists",
    "UI option scroll box items" };
extern "C" {
extern char D_80361bf8[], D_8031c3d0[], D_8031c220[], D_8031c328[], D_8031c280[], D_8031c360[], D_8031c2f0[], D_8031c2b8[];
extern char D_803a7ed0[], D_8038b774[];
extern int sda_m7010;
extern u32 sda_m7508;
extern int fn_80076740(void *, int, int);
extern void *fn_80159a54(int, int);
extern void fn_8017fd78(void *, void *);
extern void fn_80078854(void *, int, const char *);
extern void fn_800d5d3c(void), fn_800d5f90(void), fn_800d5df0(void), fn_800d5d98(void), fn_800d5ea0(void), fn_800d5d40(void);
extern void fn_800d5e48(void), fn_800d5ef8(void), fn_800d5f50(void), fn_800d5fc0(void);
}
struct M { void **a; int n; M() { a = 0; n = 0; } ~M(); };
extern "C" void fn_800d88e0(M *, int, const char *);
struct S16 { char p[0xc]; int xc; };
struct SP { S16 *a; u16 x4; u16 n6; };
extern "C" void fn_800a93c0(char *, SP *, int);
struct W { void *vp; char p4[0x10]; void *x14; u32 x18; };
struct Mn { void *vp; void *x4; int x8; };
struct Menu { char p[0x2c]; Menu(void *parent, void **a, u8 n); };
struct Menu2 { char p[0x34]; Menu2(void *parent); };
struct Base_8031c3d0 { Base_8031c3d0() {} virtual ~Base_8031c3d0(); };
struct A14 : Base_8031c3d0 { char p4[0x10]; virtual ~A14(); A14() { } };
struct B20 : Base_8031c3d0 { virtual ~B20(); char p4[0x10]; float x14; int x18; int x1c; B20() { x1c = -1; x14 = 18.0f; x18 = 0; } };
struct L40 : Base_8031c3d0 { virtual ~L40(); char p4[0x18]; int x1c; u8 x20; char p21[3]; M m24; u8 x2c; char p2d[0x13];
    L40(int n) { fn_800d88e0(&m24, n, "UI option scroll box items"); x1c = 0xc0; x20 = 0; x2c = 0; } };
struct Btn : Base_8031c3d0 { virtual ~Btn(); char p4[0x10]; u8 x14; char p15[3]; int x18; int x1c; void *x20;
    Btn(int t, u8 f, void (*cb)(void)) { x18 = t; x14 = f; x1c = -1; x20 = (void *)cb; } };
struct C4c : Base_8031c3d0 { virtual ~C4c(); char p4[0x18]; int x1c; int x20; char *x24; u8 x28; u8 x29; char p2a[0x12]; int x3c; int x40;
    u8 b44 : 1; u8 r44 : 7; char p45[3]; int x48;
    C4c(int t, int k) {
        x24 = D_803a7ed0 + k; x3c = 0; x40 = 0; b44 = 0; x48 = 0; x1c = t; x20 = -1; x28 = 0xff; x29 = 0x11;
        ld(fn_80159a54(0x5a, 0));
    }
    void ld(void *r) { if (r) fn_8017fd78(&x3c, r); } };
struct C38 : Base_8031c3d0 { virtual ~C38(); char p4[0x18]; int x1c; int x20; void *x24; int x28; u8 x2c; char p2d[3]; char *x30; char p34[4];
    C38(int t, int k, int *v, u8 m) { x30 = D_803a7ed0 + k; x1c = t; x24 = v; x2c = m; x20 = -1; x28 = -1; } };
struct O {
    void *x0; void *x4; void *x8; void *xc; void *x10; void *x14; void *x18; void *x1c; void *x20; void *x24; void *x28; void *x2c;
    void *x30; void *x34; M m38; void *x40; void *x44; void *x48; void *x4c; void *x50; void *x54; void *x58; M m5c; void *x64;
    void *x68; void *x6c; M m70; void *x78; void *x7c; void *x80; M m84; void *x8c; void *x90; void *x94; M m98; void *xa0;
    void *xa4; void *xa8; void *xac; void *xb0; void *xb4; void *xb8; void *xbc; void *xc0; void *xc4; void *xc8; void *xcc;
    int xd0; int xd4; int xd8; int xdc; int xe0; int xe4; int xe8; int xec; int xf0; int xf4; SP *xf8; u32 xfc;
};
/* several slots further, as in 800cb170 */
static inline void adv(u32 &s, u32 &v, u32 n) { v += n; while (v >= 0x10) { s = s + 1; v -= 0x10; } }
/* gives a menu / a widget its place: list s, slot v */
static inline void lnkMenu(void *m, O *o, u8 s, u32 v) {
    ((Mn *)m)->x4 = &o->xf8[s];
    ((Mn *)m)->x8 = v;
}
static inline void lnk(void *w, O *o, u8 s, u32 v) {
    ((W *)w)->x14 = &o->xf8[s];
    ((W *)w)->x18 = v;
}
/* one slot further, with the == 16 wrap test of 800c8fe0 and 800c3b40 (800d2b34 tests == 16 as well, 0x800d2b74; 800cb170 uses
   while >= 16). Here it starts from slot 0, so only its constants are left (li at 0x800d78b0 / 0x800d78b4); with a plain v = 1
   the compiler folds the later additions too (1722 words, the DOL has 1726) */
static inline void next(u32 &s, u32 &v) { if (++v == 0x10) { s = s + 1; v = 0; } }
static inline void createLists(O *o, int arg) {
    fn_80078854(&o->xf8, 3, "in game menu spritelists");
    for (u8 i = 0; i < o->xfc; i++) {
        fn_800a93c0(D_8038b774, &o->xf8[i], arg);
        for (u8 k = 0; k < 16; k++) {
            SP &p = o->xf8[i];
            (p.a + p.n6)[k].xc = -1;
        }
    }
}
extern "C" O *__ct__10InGameMenuFP4Page(O *o, int arg) {
    u8 i;
    u32 s;
    u32 v;
    o->m38.a = 0;
    o->m38.n = 0;
    o->m5c.a = 0;
    o->m5c.n = 0;
    o->m70.a = 0;
    o->m70.n = 0;
    o->m84.a = 0;
    o->m84.n = 0;
    o->m98.a = 0;
    o->m98.n = 0;
    o->xf8 = 0;
    o->xfc = 0;
    o->xd0 = fn_80076740(D_80361bf8, 0x66, 0);
    o->xd4 = fn_80076740(D_80361bf8, 0x65, 0);
    o->xd8 = fn_80076740(D_80361bf8, 0x68, 0);
    o->xdc = fn_80076740(D_80361bf8, 0x67, 0);
    o->xe0 = fn_80076740(D_80361bf8, 0x80, 0);
    o->xe4 = fn_80076740(D_80361bf8, 0x84, 0);
    o->xe8 = fn_80076740(D_80361bf8, 0x80, 0);
    o->xec = fn_80076740(D_80361bf8, 0x81, 0);
    o->xf0 = fn_80076740(D_80361bf8, 0x82, 0);
    o->xf4 = fn_80076740(D_80361bf8, 0x83, 0);
    o->x0 = 0;
    o->x34 = new A14;
    i = 0;
    fn_800d88e0(&o->m38, 0xc, 0);
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x20 = new B20;
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x24 = new L40(0x14);
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x40 = new Btn(fn_80076740(D_80361bf8, 0xb, 0), 0, fn_800d5d3c);
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x34;
    }
    o->x44 = 0;
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x48 = new Btn(fn_80076740(D_80361bf8, 0x12b, 0), 1, fn_800d5f90);
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x50 = new Btn(fn_80076740(D_80361bf8, 0x7c, 0), 1, fn_800d5df0);
    }
    {
        void **sl = &o->m38.a[i++];
        *sl = o->x4c = new Btn(fn_80076740(D_80361bf8, 0x6a, 0), 1, fn_800d5d98);
    }
    if (sda_m7010 == 3) {
        {
            void **sl = &o->m38.a[i++];
            *sl = o->x54 = new Btn(fn_80076740(D_80361bf8, 0x85, 0), 1, fn_800d5ea0);
        }
    } else {
        o->x54 = 0;
    }
    if (sda_m7010 != 3 && sda_m7010 != 4) {
        if (sda_m7508 != 0x1e && sda_m7508 != 0x1f) {
            {
                void **sl = &o->m38.a[i++];
                *sl = o->x58 = new Btn(fn_80076740(D_80361bf8, 0x6b, 0), 1, fn_800d5d40);
            }
        } else {
            o->x58 = 0;
        }
    } else {
        {
            void **sl = &o->m38.a[i++];
            *sl = o->x58 = new Btn(fn_80076740(D_80361bf8, 0x6d, 0), 1, fn_800d5d40);
        }
    }
    o->x4 = new Menu(0, o->m38.a, i);
    fn_800d88e0(&o->m98, 0x18, 0);
    i = 0;
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xcc = new Btn(fn_80076740(D_80361bf8, 0x12d, 0), 0, fn_800d5d3c);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xb0 = new C4c(fn_80076740(D_80361bf8, 0x75, 0), 0x20);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xac = new C4c(fn_80076740(D_80361bf8, 0x74, 0), 0x22);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xa8 = new C4c(fn_80076740(D_80361bf8, 0x73, 0), 0x21);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xb4 = new C4c(fn_80076740(D_80361bf8, 0x76, 0), 0x23);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xa0 = new C38(fn_80076740(D_80361bf8, 0x70, 0), 0x28, &o->xd8, 2);
    }
    if (sda_m7010 != 3 && sda_m7010 != 4) {
        {
            void **sl = &o->m98.a[i++];
            *sl = o->xa4 = new C38(fn_80076740(D_80361bf8, 0x71, 0), 0x29, &o->xd8, 2);
        }
    } else {
        o->xa4 = 0;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xb8 = new C38(fn_80076740(D_80361bf8, 0x77, 0), 0x2a, &o->xe8, 4);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xbc = new C38(fn_80076740(D_80361bf8, 0x7f, 0), 0x2b, &o->xe0, 2);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xc0 = new C38(fn_80076740(D_80361bf8, 0x79, 0), 0x2c, &o->xd8, 2);
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m98.a[i++];
        *sl = o->xc8 = new Btn(fn_80076740(D_80361bf8, 0x7e, 0), 1, fn_800d5e48);
    }
    o->x10 = new Menu(o->x4, o->m98.a, i);
    fn_800d88e0(&o->m5c, 7, 0);
    i = 0;
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x64 = new Btn(fn_80076740(D_80361bf8, 0x7d, 0), 0, fn_800d5d3c);
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x28 = new L40(0x32);
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x34;
    }
    {
        void **sl = &o->m5c.a[i++];
        *sl = o->x68 = new Btn(fn_80076740(D_80361bf8, 0x7e, 0), 1, fn_800d5e48);
    }
    o->x14 = new Menu(o->x4, o->m5c.a, i);
    fn_800d88e0(&o->m70, 4, 0);
    i = 0;
    {
        void **sl = &o->m70.a[i++];
        *sl = o->x6c = new Btn(fn_80076740(D_80361bf8, 0x87, 0), 0, fn_800d5d3c);
    }
    {
        void **sl = &o->m70.a[i++];
        *sl = o->x78 = new Btn(fn_80076740(D_80361bf8, 0x86, 0), 0, fn_800d5d3c);
    }
    {
        void **sl = &o->m70.a[i++];
        *sl = o->x7c = new Btn(fn_80076740(D_80361bf8, 0x66, 0), 1, fn_800d5ef8);
    }
    {
        void **sl = &o->m70.a[i++];
        *sl = o->x80 = new Btn(fn_80076740(D_80361bf8, 0x65, 0), 1, fn_800d5f50);
    }
    o->x8 = new Menu(o->x4, o->m70.a, i);
    i = 0;
    if (sda_m7010 == 3) {
        fn_800d88e0(&o->m84, 4, 0);
        {
            void **sl = &o->m84.a[i++];
            *sl = o->x6c;
        }
        {
            void **sl = &o->m84.a[i++];
            *sl = o->x8c = new Btn(fn_80076740(D_80361bf8, 0x6e, 0), 0, fn_800d5d3c);
        }
    } else if (sda_m7010 == 4) {
        fn_800d88e0(&o->m84, 3, 0);
        {
            void **sl = &o->m84.a[i++];
            *sl = o->x8c = new Btn(fn_80076740(D_80361bf8, 0x6e, 0), 0, fn_800d5d3c);
        }
    } else {
        fn_800d88e0(&o->m84, 3, 0);
        {
            void **sl = &o->m84.a[i++];
            *sl = o->x8c = new Btn(fn_80076740(D_80361bf8, 0x6c, 0), 0, fn_800d5d3c);
        }
    }
    {
        void **sl = &o->m84.a[i++];
        *sl = o->x90 = new Btn(fn_80076740(D_80361bf8, 0x66, 0), 1, fn_800d5e48);
    }
    {
        void **sl = &o->m84.a[i++];
        *sl = o->x94 = new Btn(fn_80076740(D_80361bf8, 0x65, 0), 1, fn_800d5fc0);
    }
    o->xc = new Menu(o->x4, o->m84.a, i);
    o->x18 = new Menu2(o->x10);
    o->x1c = new Menu(o->x10, 0, 0);
    createLists(o, arg);
    s = 0;
    v = 0;
    lnkMenu(o->x4, o, s, v);
    lnkMenu(o->x10, o, s, v);
    lnkMenu(o->x8, o, s, v);
    lnkMenu(o->xc, o, s, v);
    lnkMenu(o->x18, o, s, v);
    lnkMenu(o->x1c, o, s, v);
    lnkMenu(o->x14, o, s, v);
    next(s, v);   /* the menus share slot 0 */
    lnk(o->x24, o, s, v);
    lnk(o->x28, o, s, v);
    lnk(o->xa0, o, s, v);
    adv(s, v, 2);
    if (o->xa4) {
        lnk(o->xa4, o, s, v);
        adv(s, v, 2);
    }
    lnk(o->xa8, o, s, v);
    adv(s, v, 6);
    lnk(o->xac, o, s, v);
    adv(s, v, 6);
    lnk(o->xb0, o, s, v);
    adv(s, v, 6);
    lnk(o->xb4, o, s, v);
    adv(s, v, 6);
    lnk(o->xb8, o, s, v);
    adv(s, v, 2);
    lnk(o->xbc, o, s, v);
    adv(s, v, 2);
    lnk(o->xc0, o, s, v);
    adv(s, v, 2);
    return o;
}
