/* 800be3e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800be3e4 */
//CPP
#include "match/ctx.h"

/* UI counter panel update: number label, combo digits, gain popup.
   pd / pdt: the DOL keeps the popup offset (0x44..0x4c(r1), stores at 0x800bf110, 0x800bf120, 0x800bf128) and its scaled
   copy (0x54..(r1), 0x800bf12c, 0x800bf130) in memory although nothing reads them back, so both are reached through pointers. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
typedef struct { int w, h; } S2;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { f32 x, y, z; u32 xc; } Q;
typedef struct { Q *x0; char p4[2]; u16 x6; } H;
typedef struct { char p[0xa]; short ha; } D1;
typedef struct { char p[0xc]; void *xc; } D2;
typedef struct {
    H *x0; u32 x4; H *x8; u32 xc; short x10; short x12; int x14; int x18; f32 x1c; f32 x20; f32 x24; f32 x28;
    u8 x2c, x2d, x2e; char p2f; int x30; char *x34; int x38; int x3c; int x40; int x44; u32 x48; u32 x4c; u32 x50; u32 x54;
    char p58[8]; u8 x60; char p61[3]; int x64, x68, x6c, x70; u32 x74; u32 x78; char x7c[0xc]; char x88[0xc]; f32 x94; f32 x98;
    int x9c; int xa0; int xa4; char pa8[0xcc - 0xa8]; u8 xcc;
} O;
typedef struct { char p[0x1c60]; f32 x1c60; } G;
extern "C" D1 D_8038d1b4;
extern "C" D2 D_80361bf8;
extern "C" G *sda_m7504;
extern "C" const C4 sda2_m2130;
extern "C" f32 sda_m8000;
extern "C" void fn_800bf6c4(O *, f32, f32);
extern "C" char *fn_80076740(D2 *, int, int);
extern "C" void fn_802c9f14(char *, char *, ...);
extern "C" f32 fn_80076944(D2 *, char *, int, f32);
extern "C" u32 fn_802cd3cc(char *);
extern "C" void fn_800765fc(D2 *, int, int);
extern "C" int fn_80077eb8(void *, char *, V4 *, S2 *, C4 *, int, int, f32, f32);
extern "C" void fn_800bf40c(O *, int, int, int, int, int, int, int);
extern "C" void fn_800bf8cc(O *);
extern "C" void fn_800c0044(char *);
extern "C" void fn_800bfcec(char *, u32, C4 *, V4 *, int, int, f32);
extern "C" u32 fn_800bffb4(f32, int);
extern "C" void fn_80159cc4(int);
extern "C" u32 fn_802c3318(f32);
static inline void Set3(V4 *p, f32 x, f32 y, f32 z) { p->x = x; p->y = y; p->z = z; }
static inline void Off(V4 *p, f32 x, f32 y) { f32 ny = p->y + y; f32 nx = p->x + x; p->y = ny; p->x = nx; }
static inline H *slot(H *h, u32 &n) { u32 k = n >> 4; n -= k * 16; return &h[k]; }
static inline Q *vert(H *h, u32 n) { return &(h->x0 + h->x6)[n]; }
static inline void Add(V4 *o, const V4 *a, const V4 *b) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static inline void Scale(V4 *o, const V4 *a, f32 t) { f32 x = a->x * t; f32 y = a->y * t; f32 z = a->z * t; o->x = x; o->y = y; o->z = z; }
static inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
static inline void clr(H *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = 0; i < n; i++) {
        if (k == 16) {
            k = 0;
            h++;
        }
        vert(h, k)->xc = m;
        k++;
    }
}
static inline void setColour(H *h, u32 n, u32 c) { u32 k = n; k >>= 4; n -= k * 16; H *e = &h[k]; vert(e, n)->xc = c; }
/* string pool entries of the TU's other functions before 0x802f6288+0x1d9 (DOL) */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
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
"UI spritelists",
"|%s",
"%+d",
};
extern "C" void fn_800be3e4(O *o) {
    char buf3[32];
    char buf4a[32];
    char buf4b[20];
    V4 pos;
    V4 p1;
    V4 p2;
    V4 p3;
    char buf5[16];
    V4 q, dt, d;
    V4 *pdt = &dt, *pd = &d;
    switch (o->x2c) {
    case 1:
        fn_800bf6c4(o, o->x1c, 0.0f);
        o->x1c = o->x1c + 800.0f / sda_m8000;
        if (o->x1c >= 20.0f) o->x2c = 2;
        break;
    case 2:
        o->x1c = o->x1c - 800.0f / sda_m8000;
        if (o->x1c <= 0.0f) {
            o->x2c = 3;
            o->x1c = 0.0f;
            fn_800bf6c4(o, 0.0f, 0.0f);
        } else {
            fn_800bf6c4(o, o->x1c, 0.0f);
        }
        break;
    case 3: {
        char *s;
        int w;
        s = fn_80076740(&D_80361bf8, o->x30, 0);
        fn_802c9f14(buf3, "|%s", s);
        w = (int)fn_80076944(&D_80361bf8, s, 0, 16.0f);
        if (o->x1c <= 0.5f) {
            buf3[(u8)Round(2.0f * (o->x1c * (f32)fn_802cd3cc(s)))] = 0;
        }
        if (fn_802cd3cc(buf3) > 1) {
            S2 sz3 = { 0, 20 };
            sz3.w = w;
            C4 col3 = { 0x80, 0x80, 0x80, 0 };
            col3.a = 128.0f * sda_m7504->x1c60;
            Set3(&pos, (f32)o->x10 + (f32)((int)(o->x50 - w) >> 1), (f32)o->x12 - 8.0f, 0.0f);
            if (o->x14 != -1) fn_800765fc(&D_80361bf8, o->x14, 0);
            o->x14 = fn_80077eb8(D_80361bf8.xc, buf3, &pos, &sz3, &col3, 1, 2, 16.0f, 0.0f);
        }
        o->x1c = o->x1c + 1.0f / sda_m8000;
        if (o->x1c >= 1.0f) {
            fn_800bf6c4(o, 0.0f, 1.0f);
            o->x2c = 4;
        } else {
            fn_800bf6c4(o, 0.0f, o->x1c);
        }
        break;
    }
    case 4: {
        S2 sz4 = { 0, 20 };
        sz4.w = o->x50;
        C4 col4 = { 0x80, 0x80, 0x80, 0 };
        col4.a = 128.0f * sda_m7504->x1c60;
        if (o->x14 == -1) {
            fn_802c9f14(buf4a, "|%s", fn_80076740(&D_80361bf8, o->x30, 0));
            Set3(&pos, (f32)o->x10, (f32)o->x12 - 8.0f, 0.0f);
            o->x14 = fn_80077eb8(D_80361bf8.xc, buf4a, &pos, &sz4, &col4, 0, 2, 16.0f, 0.0f);
        }
        if (o->xcc && o->x9c == -1) {
            fn_802c9f14(buf4b, "%+d", o->x38);
            Set3(&pos, (f32)o->x10, 8.0f + (f32)o->x12, 0.0f);
            o->x9c = fn_80077eb8(D_80361bf8.xc, buf4b, &pos, &sz4, &col4, 2, 2, 16.0f, 0.0f);
        }
        break;
    }
    case 10:
        if (o->x44) o->x40 = o->x40 + o->x44;
        o->x44 = o->x38;
        o->x28 = 1.0f;
        o->x2c = 0;
        if (o->x60) {
            o->x60 = 0;
            fn_800bf40c(o, 0, o->x6c, 0, o->x64, o->x70, o->x68, 0);
        } else {
            fn_800bf8cc(o);
            clr(o->x0, o->x4, 2);
            clr(o->x8, o->xc, 0x15);
            o->x2e = 0;
        }
        break;
    }
    switch (o->x2d) {
    case 2:
        break;
    case 1:
        o->x20 = o->x20 + 120.0f / sda_m8000;
        if (o->x20 >= 33.0f) {
            o->x20 = 33.0f;
            o->x98 = o->x94;
            fn_800c0044(o->x88);
            o->x24 = 33.0f;
            o->x78 = o->x74;
            o->x2d = 2;
        } else {
            C4 col1 = { 0x80, 0x80, 0x80, 0 };
            col1.a = 128.0f * sda_m7504->x1c60;
            Set3(&p1, (f32)o->x10 + o->x94, 17.0f + (f32)o->x12, 0.0f);
            fn_800bfcec(o->x7c, o->x74, &col1, &p1, 0, 0, o->x20);
        }
        break;
    case 10:
        o->x20 = o->x20 - 120.0f / sda_m8000;
        if (o->x20 <= 3.0f) {
            o->x20 = 3.0f;
            fn_800c0044(o->x7c);
            o->x2d = 0;
            o->x2c = 10;
        } else {
            C4 col10 = { 0x80, 0x80, 0x80, 0 };
            col10.a = 128.0f * sda_m7504->x1c60;
            Set3(&p2, (f32)o->x10 + o->x94, 17.0f + (f32)o->x12, 0.0f);
            fn_800bfcec(o->x7c, o->x74, &col10, &p2, 0, 0, o->x20);
        }
        break;
    }
    if (o->x2d && o->x34 && o->x18 == -1) {
        if (o->x74 < 10) {
            Set3(&pos, 2.0f + (f32)(o->x10 + fn_800bffb4(33.0f, 8)), 8.0f + (f32)o->x12, 0.0f);
        } else if (o->x74 < 100) {
            Set3(&pos, 2.0f + (f32)(o->x10 + fn_800bffb4(33.0f, 0x58)), 8.0f + (f32)o->x12, 0.0f);
        } else {
            Set3(&pos, 2.0f + (f32)(o->x10 + fn_800bffb4(33.0f, 0x378)), 8.0f + (f32)o->x12, 0.0f);
        }
        {
            C4 colb = { 0x80, 0x80, 0x80, 0 };
            colb.a = 128.0f * sda_m7504->x1c60;
            S2 szb = { 0, 16 };
            szb.w = o->x50;
            o->x18 = fn_80077eb8(D_80361bf8.xc, o->x34, &pos, &szb, &colb, 1, 2, 16.0f, 0.0f);
        }
    }
    if (o->x78) {
        o->x24 = o->x24 + 240.0f / sda_m8000;
        if (o->x24 >= 64.0f) {
            o->x78 = 0;
            fn_800c0044(o->x88);
        } else {
            u8 v = 128.0f * ((o->x24 - 33.0f) / 31.0f);
            C4 col78 = sda2_m2130; /* all zero: 0x804801d0 in .sbss2 */
            col78.r = v;
            col78.g = v;
            col78.b = v;
            col78.a = 64.0f * sda_m7504->x1c60;
            Set3(&p3, (f32)o->x10 + o->x98, 17.0f + (f32)o->x12, 0.0f);
            fn_800bfcec(o->x88, o->x78, &col78, &p3, 0, 0, o->x24);
        }
    }
    if (o->xcc) {
        f32 tw;
        fn_802c9f14(buf5, "%d", o->x3c);
        tw = fn_80076944(&D_80361bf8, buf5, 0, 16.0f);
        Set3(&pos, tw + ((f32)o->x10 - (f32)o->x50), (f32)D_8038d1b4.ha - 45.0f, 0.0f);
        S2 sz5 = { 0, 20 };
        sz5.w = o->x50;
        C4 col5 = { 0x80, 0x80, 0x80, 0 };
        col5.a = 128.0f * sda_m7504->x1c60;
        if (o->x44) {
            if (o->xa4 != -1) fn_800765fc(&D_80361bf8, o->xa4, 0);
            if (o->x28 < 0.1f) {
                o->x40 = o->x40 + o->x44;
                o->x44 = 0;
                o->xa4 = -1;
            } else {
                fn_802c9f14(buf5, "%+d", o->x44);
                Set3(pd, (f32)o->x50 - tw, 45.0f + ((8.0f + (f32)o->x12) - (f32)D_8038d1b4.ha), 0.0f);
                Scale(pdt, pd, o->x28);
                Add(&q, &pos, pdt);
                o->xa4 = fn_80077eb8(D_80361bf8.xc, buf5, &q, &sz5, &col5, 2, 2, 16.0f, 0.0f);
                o->x28 = o->x28 - 0.05f;
            }
        }
        if (o->x40 != 0) {
            int s;
            fn_80159cc4(0x50);
            s = o->x40 / 10;
            if (s == 0) {
                if (o->x40 > 0) s = 1;
                else s = -1;
            }
            o->x3c = o->x3c + s;
            o->x40 = o->x40 - s;
            fn_802c9f14(buf5, "%d", o->x3c);
            if (o->xa0 != -1) fn_800765fc(&D_80361bf8, o->xa0, 0);
            o->xa0 = fn_80077eb8(D_80361bf8.xc, buf5, &pos, &sz5, &col5, 2, 2, 16.0f, 0.0f);
            o->x4c = fn_802c3318(5.0f * sda_m8000);
            Off(&pos, (f32)(o->x50 >> 1), 8.0f);
            {
                u32 n = o->x4 + 1;
                H *h = slot(o->x0, n);
                Q *e = vert(h, n);
                e->x = pos.x;
                e->y = pos.y;
                e->z = pos.z;
                vert(h, n)->xc = o->x50 << 16 | o->x54;
            }
        } else if (o->x4c) {
            o->x4c = o->x4c - 1;
            if (o->xa0 == -1) {
                fn_802c9f14(buf5, "%d", o->x3c);
                o->xa0 = fn_80077eb8(D_80361bf8.xc, buf5, &pos, &sz5, &col5, 2, 2, 16.0f, 0.0f);
            }
        } else {
            setColour(o->x0, o->x4 + 1, 0xffffffff);
            if (o->xa0 != -1) {
                fn_800765fc(&D_80361bf8, o->xa0, 0);
                o->xa0 = -1;
            }
        }
    }
    if (o->x48) o->x48 = o->x48 - 1;
    else if (o->x2e) {
        if (o->x2d) o->x2d = 10;
        else o->x2c = 10;
    }
}
