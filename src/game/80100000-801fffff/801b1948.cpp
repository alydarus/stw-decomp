/* 801b1948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b1948 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct H H;
typedef struct { void *x0; char p4[0x78 - 4]; H *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } R;
struct H { u32 x0; void *x4; u8 b80 : 1; u8 r8 : 7; R **xc; };
struct O {
    float x0; float x4; float x8; float xc; float x10; float x14; float x18; char p1c[4]; float x20; float x24; float x28; float x2c; O *x30; O *x34; char p38[0x4c - 0x38];
    H x4c; H *x5c; int x60;
    u8 b80 : 1; u8 b40 : 1; u8 r64 : 3; u8 b4 : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int x68; char p6c[0x70 - 0x6c]; int x70;
};
struct M { char p0[0x18]; O *x18; };
extern int sda13_m6a54;
extern int sda13_m7538;
extern "C" {
u8 fn_80194268(int, int);
void fn_80194014(int, int *, int);
u8 fn_80264810(R *);
void fn_8018109c(H *);
u8 fn_801b1d40(O *, int, int);
void fn_801b2500(O *, int);
void fn_8006e624(int, O *);
}
static inline u8 Valid(H *h) {
    u8 ok;
    if (!h->b80) {
        ok = 0;
    } else if (h->xc) {
        R *r = *h->xc;
        u32 id = h->x0;
        ok = 0;
        if (h == r->x78 && id == r->x84) {
            if (r->x82 != 0 || (r->x0 != 0 && fn_80264810(r))) ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}
static inline void Drop(O *o) {
    if (o->x4c.x4 && Valid(&o->x4c)) fn_8018109c(&o->x4c);
    if (o->x5c && o->x5c->x4 && Valid(o->x5c)) fn_8018109c(o->x5c);
    o->b4 = 0;
}
extern "C" void fn_801b1948(M *m, int w) {
    int c;
    O *o;
    for (o = m->x18; o; o = o->x30) {
        if (o->x0 < -320.0f) o->x68 = 8;
        else if (o->x0 > 320.0f) o->x68 = 8;
        if (o->x8 < -320.0f) o->x68 = 8;
        else if (o->x8 > 320.0f) o->x68 = 8;
        if (o->x68 == 0) {
            c = sda13_m7538 + ((u32)(int)(320.0f + o->x0) >> 4) * 0x2a80 + ((u32)(int)(320.0f + o->x8) >> 4) * 0x110;
            if (!fn_801b1d40(o, c, w)) fn_801b2500(o, c);
            if (o->x68 != 0) {
                if (o->x68 != 1 && o->x68 != 2) Drop(o);
                if (o->x70 != -1 && fn_80194268(sda13_m6a54, o->x70)) fn_80194014(sda13_m6a54, &o->x70, 1);
                fn_8006e624(c, o);
            }
        } else {
            Drop(o);
        }
    }
}
