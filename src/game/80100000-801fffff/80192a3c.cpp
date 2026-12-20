/* 80192a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80192a3c */
//CPP
#include "match/ctx.h"

/* fn_80192a3c: builds the particle-effect managers named in the level's key table (one slot per effect type).
   Xbox partner: 0x16ab30 (one pointer argument, ret 4), called at 0x135cd9; its constructor is 0x16aa60. Case 0's library
   loading is a separate member there (0x168a30) and inlined here.
   The key table is a const argument: the function only reads it. Evidence for const in the DOL:
   80192a60/80192a64 load p->x48 and p->x44 ahead of the store to o->x8 (80192a68), although the same two loads follow that
   store when the argument is not const. Exact 80199a60, which fills this same table, also takes its read-only input as a
   const pointer. Passing the table by value gives the same code but is ruled out: the exact caller 80066cd0 passes
   its address without a copy (80066ef0), and the Xbox caller pushes only a pointer (00135ccf).
   Grey: the type of the key local. const u16 and plain u32 give the same code; a u16 that is not const costs one move more
   per iteration. const u16 is kept because the table and most callees use u16. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
extern "C" char D_8032e728[];
extern "C" char D_80361984[];
extern "C" void *fn_80268b30(size_t, char *, const char *, int, int);
extern "C" void fn_80268d78(void *);
inline void *operator new(size_t s) { return fn_80268b30(s, D_8032e728, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" char *strcat(char *, const char *);
static inline void scpy(char *d, const char *s) { while ((*d++ = *s++) != 0) ; }

struct Ent;
struct Cfg { struct R *res; };
struct Prof { char p0[0x24]; char dir[1]; };
extern "C" Prof *fn_80075154(void *);
/* particle library (0x1c bytes) */
struct X {
    char p0[6];
    u16 x6;
    char p8[4];
    int xc, x10, x14;
    char p18[4];
    X() { xc = 0; x10 = 0; x14 = 0; x6 = 0; }
    ~X();
    void Init(Ent **ents, R *res, const char *dir);
};
extern "C" void fn_801aa160(X *);
inline X::~X() { fn_801aa160(this); }

/* member blocks shared by the effect classes */
struct MA { int a, b; u8 f; char p9[7]; int c, d, e, g, h;
    MA() { a = 0; b = 0; c = 0; d = 0; e = 0; h = 0; g = 0; f = 0; } };
struct MC { int a, b; u8 f; char p9[0xf]; int c, d, e;
    MC() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; } };
struct MD { int a, b; char p8[4]; u8 f; char pd[0xb]; int c, d, e;
    MD() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; } };
struct ME { int a, b, c, d; u8 f; char p11[7]; int e, g, h, i, j;
    ME() { a = 0; b = 0; c = 0; d = 0; e = 0; g = 0; h = 0; j = 0; i = 0; f = 0; } };
struct MF { int a, b, c; u8 f; char pd[0xf]; int d, e, g; char p28[8]; int h, i;
    MF() { a = 0; b = 0; c = 0; d = 0; e = 0; g = 0; f = 0; i = 0; h = 0; } };

struct Fx { Fx() {} virtual void Update(); };
struct E00 : Fx { int x4, x8, xc; MF m; E00() {} virtual void Update(); };
struct E01 : Fx { int x4; MA m; char p2c[0x20]; E01() { } virtual void Update(); };
struct E02 : Fx { int x4; MA m; char p2c[0x20]; E02() { } virtual void Update(); };
struct E03 : Fx { int x4; MA m; char p2c[0x20]; E03() { } virtual void Update(); };
struct E04 : Fx { int x4; MA m; char p2c[0x3c]; int x68; E04() { x68 = 0;} virtual void Update(); };
struct E05 : Fx { int x4; int x8; int xc; int x10; ME m; char p40[0x1c]; E05() { } virtual void Update(); };
struct E06 : Fx { int x4; MA m; char p2c[0x20]; E06() { } virtual void Update(); };
struct E07 : Fx { int x4; MA m; char p2c[0x20]; E07() { } virtual void Update(); };
struct E08 : Fx { int x4; MA m; char p2c[0x3c]; int x68; E08() { x68 = 0;} virtual void Update(); };
struct E09 : Fx { int x4; MA m; char p2c[0x20]; E09() { } virtual void Update(); };
struct E10 : Fx { int x4; int x8; MA m; char p30[0x20]; E10() { } virtual void Update(); };
struct E11 : Fx { int x4; MA m; char p2c[0x20]; E11() { } virtual void Update(); };
struct E12 : Fx { int x4; int x8; MA m; char p30[0x80]; E12() { } virtual void Update(); };
struct E14 : Fx { int x4; int x8; MA m; char p30[0x38]; E14() { } virtual void Update(); };
struct E16 : Fx { int x4; int x8; MD m; char p30[0x1c]; E16() { } virtual void Update(); };
struct E17 : Fx { int x4; MA m; char p2c[0x20]; E17() { } virtual void Update(); };
struct E19 : Fx { int x4; MC m; char p2c[0x1c]; E19() { } virtual void Update(); };
struct E20 : Fx { int x4; MC m; char p2c[0x1c]; E20() { } virtual void Update(); };
struct E22 : Fx { int x4; MC m; char p2c[0x1c]; E22() { } virtual void Update(); };
struct E24 : Fx { int x4; int x8; int xc; MD m; char p34[0x9f4]; E24() { } virtual void Update(); };
struct E25 : Fx { int x4; MA m; char p2c[0x20]; E25() { } virtual void Update(); };
struct E26 : Fx { int x4; MC m; char p2c[0x1c]; E26() { } virtual void Update(); };
struct E27 : Fx { int x4; MC m; char p2c[0x1c]; E27() { } virtual void Update(); };
struct E28 : Fx { int x4; MA m; char p2c[0x3c]; E28() { } virtual void Update(); };
struct E29 { E29(); char p[0x6c]; };  // ctor fn_80260a38
struct E30 : Fx { int x4; int x8; MA m; char p30[0x5c]; E30() { } virtual void Update(); };
struct E31 : Fx { int x4; MC m; char p2c[0x1c]; E31() { } virtual void Update(); };
struct E32 : Fx { int x4; MA m; char p2c[0x20]; int x4c; E32() { x4c = 0;} virtual void Update(); };
extern "C" {
void fn_801a4b94(E00 *o, u16 key, X *lib, struct D44 *d);
void fn_8019ad28(struct O *o);
void fn_800b8704(E01 *o, u16 key, const Cfg *cfg);
void fn_802887c8(E02 *o, u16 key, const Cfg *cfg);
void fn_8021ff90(E03 *o, u16 key, const Cfg *cfg);
void fn_802086cc(E04 *o, u16 key, const Cfg *cfg);
void fn_801a181c(E05 *o, u16 key, const Cfg *cfg);
void fn_800dcd00(E06 *o, u16 key, const Cfg *cfg);
void fn_8019d244(E07 *o, u16 key, const Cfg *cfg);
void fn_801fe014(E08 *o, u16 key, const Cfg *cfg);
void fn_8020e748(E09 *o, u16 key, const Cfg *cfg);
void fn_80249718(E10 *o, u16 key, const Cfg *cfg);
void fn_8027c6e0(E11 *o, u16 key, const Cfg *cfg);
void fn_801f9138(E12 *o, u16 key, const Cfg *cfg);
void fn_8019f480(E14 *o, u32 key, const Cfg *cfg);
void fn_801a3474(E16 *o, int key, const Cfg *cfg);
void fn_80293170(E17 *o, u16 key, const Cfg *cfg);
void fn_801c2464(E19 *o, int key, const Cfg *cfg);
void fn_800e3704(E20 *o, int key, const Cfg *cfg);
void fn_801c0208(E22 *o, int key, const Cfg *cfg);
void fn_80243b78(E24 *o, u16 key, const Cfg *cfg);
void fn_80225420(E25 *o, u16 key, const Cfg *cfg);
void fn_80245448(E26 *o, int key, const Cfg *cfg);
void fn_80242578(E27 *o, int key, const Cfg *cfg);
void fn_8024c3e8(E28 *o, u16 key, const Cfg *cfg);
void fn_80260b20(E29 *o, u16 key, const Cfg *cfg);
void fn_80276e3c(E30 *o, u16 key, const Cfg *cfg);
void fn_8027a6f8(E31 *o, int key, const Cfg *cfg);
void fn_8027d904(E32 *o, u16 key, const Cfg *cfg);
}

struct D44 { char p0[0x14]; Cfg cfg; };
struct S18 { u16 keys[33]; char p42[2]; D44 *x44; Ent **x48; };
struct O {
    float x0;
    int x4;
    int x8;
    int ids[500];
    char p7dc[0x1f4c - 0x7dc];
    X *x1f4c;
    E00 *x1f50;
    E01 *x1f54; E02 *x1f58; E03 *x1f5c; E04 *x1f60; E05 *x1f64; E06 *x1f68; E07 *x1f6c;
    E10 *x1f70; E11 *x1f74; E12 *x1f78; E14 *x1f7c; E16 *x1f80; E17 *x1f84; E19 *x1f88; E20 *x1f8c;
    E22 *x1f90; E24 *x1f94; E08 *x1f98; E09 *x1f9c; E25 *x1fa0; E26 *x1fa4; E27 *x1fa8; E28 *x1fac;
    E29 *x1fb0; E30 *x1fb4; E31 *x1fb8; E32 *x1fbc;
    int x1fc0, x1fc4, x1fc8, x1fcc, x1fd0, x1fd4, x1fd8, x1fdc, x1fe0, x1fe4, x1fe8, x1fec, x1ff0;
    int x1ff4, x1ff8, x1ffc, x2000, x2004, x2008, x200c, x2010, x2014, x2018, x201c, x2020, x2024;
    int x2028, x202c, x2030;
};

extern "C" void fn_80192a3c(O *o, const S18 *p) {
    Ent **ents;
    D44 *d;
    o->x8 = 0;
    ents = p->x48;
    d = p->x44;
    o->x0 = 0.0f;
    o->x1f4c = 0; o->x1f50 = 0; o->x1f54 = 0; o->x1f58 = 0; o->x1f5c = 0; o->x1f60 = 0; o->x1f64 = 0; o->x1f68 = 0;
    o->x1f6c = 0; o->x1f98 = 0; o->x1f9c = 0; o->x1fa0 = 0; o->x1f70 = 0; o->x1f74 = 0; o->x1f78 = 0; o->x1f7c = 0;
    o->x1f80 = 0; o->x1f84 = 0; o->x1f88 = 0; o->x1f8c = 0; o->x1f90 = 0; o->x1f94 = 0; o->x1fa4 = 0; o->x1fa8 = 0;
    o->x1fac = 0; o->x1fb0 = 0; o->x1fb4 = 0; o->x1fb8 = 0; o->x1fbc = 0;
    o->x1fc0 = 0; o->x1fc4 = 0; o->x1fc8 = 0; o->x1fcc = 0; o->x1fd0 = 0; o->x1fd4 = 0; o->x1fd8 = 0; o->x1fdc = 0;
    o->x1fe0 = 0; o->x1fe4 = 0; o->x1fe8 = 0; o->x1fec = 0; o->x1ff0 = 0; o->x1ff4 = 0; o->x1ff8 = 0; o->x1ffc = 0;
    o->x2000 = 0; o->x2004 = 0; o->x2008 = 0; o->x200c = 0; o->x2010 = 0; o->x2014 = 0; o->x2018 = 0; o->x201c = 0;
    o->x2020 = 0; o->x2024 = 0;
    o->x2030 = 0; o->x2028 = 0; o->x202c = 0;
    for (int i = 0; i < 500; i++) o->ids[i] = -1;
    fn_8019ad28(o);
    Cfg *cfg = &d->cfg;
    for (u16 k = 0; k < 33; k++) {
        const u16 key = p->keys[k];
        if (key == 0) continue;
        switch (k) {
        case 0: {
            R *res = d->cfg.res;
            if (o->x1f4c == 0) {
                char dir[0x100];
                if (fn_80075154(D_80361984)) scpy(dir, fn_80075154(D_80361984)->dir);
                else scpy(dir, "");
                strcat(dir, "particles\\");
                o->x1f4c = new X;
                o->x1f4c->Init(ents, res, dir);
                o->x1fc0 = 0;
                fn_801aa160(o->x1f4c);
                delete o->x1f4c;
                o->x1f4c = new X;
                o->x1f4c->Init(ents, res, dir);
            }
            o->x1f50 = new E00;
            fn_801a4b94(o->x1f50, key, o->x1f4c, d);
            break;
        }
        case 1:
            o->x1f54 = new E01;
            fn_800b8704(o->x1f54, key, cfg);
            break;
        case 2:
            o->x1f58 = new E02;
            fn_802887c8(o->x1f58, key, cfg);
            break;
        case 3:
            o->x1f5c = new E03;
            fn_8021ff90(o->x1f5c, key, cfg);
            break;
        case 4:
            o->x1f60 = new E04;
            fn_802086cc(o->x1f60, key, cfg);
            break;
        case 5:
            o->x1f64 = new E05;
            fn_801a181c(o->x1f64, key, cfg);
            break;
        case 6:
            o->x1f68 = new E06;
            fn_800dcd00(o->x1f68, key, cfg);
            break;
        case 7:
            o->x1f6c = new E07;
            fn_8019d244(o->x1f6c, key, cfg);
            break;
        case 8:
            o->x1f98 = new E08;
            fn_801fe014(o->x1f98, key, cfg);
            break;
        case 9:
            o->x1f9c = new E09;
            fn_8020e748(o->x1f9c, key, cfg);
            break;
        case 30:
            o->x1fb4 = new E30;
            fn_80276e3c(o->x1fb4, key, cfg);
            break;
        case 10:
            o->x1f70 = new E10;
            fn_80249718(o->x1f70, key, cfg);
            break;
        case 11:
            o->x1f74 = new E11;
            fn_8027c6e0(o->x1f74, key, cfg);
            break;
        case 12:
            o->x1f78 = new E12;
            fn_801f9138(o->x1f78, key, cfg);
            break;
        case 29:
            o->x1fb0 = new E29;
            fn_80260b20(o->x1fb0, key, cfg);
            break;
        case 14:
            o->x1f7c = new E14;
            fn_8019f480(o->x1f7c, key, cfg);
            break;
        case 16:
            o->x1f80 = new E16;
            fn_801a3474(o->x1f80, key, cfg);
            break;
        case 17:
            o->x1f84 = new E17;
            fn_80293170(o->x1f84, key, cfg);
            break;
        case 19:
            o->x1f88 = new E19;
            fn_801c2464(o->x1f88, key, cfg);
            break;
        case 20:
            o->x1f8c = new E20;
            fn_800e3704(o->x1f8c, key, cfg);
            break;
        case 22:
            o->x1f90 = new E22;
            fn_801c0208(o->x1f90, key, cfg);
            break;
        case 24:
            o->x1f94 = new E24;
            fn_80243b78(o->x1f94, key, cfg);
            break;
        case 25:
            o->x1fa0 = new E25;
            fn_80225420(o->x1fa0, key, cfg);
            break;
        case 26:
            o->x1fa4 = new E26;
            fn_80245448(o->x1fa4, key, cfg);
            break;
        case 27:
            o->x1fa8 = new E27;
            fn_80242578(o->x1fa8, key, cfg);
            break;
        case 28:
            o->x1fac = new E28;
            fn_8024c3e8(o->x1fac, key, cfg);
            break;
        case 31:
            o->x1fb8 = new E31;
            fn_8027a6f8(o->x1fb8, key, cfg);
            break;
        case 32:
            o->x1fbc = new E32;
            fn_8027d904(o->x1fbc, key, cfg);
            break;
        }
    }
}
