/* 80143e74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80143e74 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct S { f32 x0; f32 x4; u8 x8; u8 x9; char pa[2]; int xc; int x10; } S;
typedef struct Q { S s[10]; u32 xc8; char pcc[0xd5 - 0xcc]; u8 xd5; s8 xd6; char pd7; } Q;
typedef struct L { u8 x0; char p1[7]; Q q; } L;
typedef struct T { char p0[0x20]; u8 x20[10]; u16 x2a[10]; char p3e[0x48 - 0x3e]; f32 x48[10]; } T;
typedef struct B { char p0[0x65]; u8 a : 5; u8 f : 1; u8 b : 2; } B;
typedef struct C { char p0[0xc5]; u8 xc5; } C;
typedef struct RE { f32 v; char p[0x10]; } RE;
typedef struct R { char p0[0x37c]; RE e[1]; } R;
typedef struct O {
    char p0[0x28]; L *x28; void *x2c; C *x30; B *x34; char p38[4]; R *x3c;
    char p40[0x10]; f32 x50; char p54[0x8c - 0x54]; s8 x8c;
} O;
extern int sda_m6630;
extern int fn_80206120(int *, int);
extern T *fn_800e9124(void *);
extern void fn_8007bad8(const char *, ...);
extern void fn_8007bb7c(void);
extern f32 sda2_m5f34, sda2_m5f14, sda2_m5f4c;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbac8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void qfree(Q *q, int k) {
    int i;
    for (i = 0; i < 10; i++) {
        S *e = &q->s[i];
        if (!e->x8 && e->xc == k) {
            e->x8 = 1;
            e->xc = 1;
            e->x9 = 0;
            q->xd5--;
            break;
        }
    }
}
static inline S *qalloc(Q *q, int k) {
    s8 i = q->xd6;
    s8 st = i;
    do {
        S *s = &q->s[i];
        if (s->x8) {
            s->x8 = 0;
            s->x9 = 0;
            s->x10 = 0;
            s->xc = k;
            q->xd5++;
            q->xd6 = i + 1;
            if (q->xd6 == 10) q->xd6 = 0;
            return s;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != st);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline u8 isbad(u16 f) {
    u8 b = 0;
    if ((f & 1) || f == 0 || (f & 4) != 4) b = 1;
    return b;
}
void fn_80143e74(O *o, u8 flag) {
    s8 best;
    T *t;
    int r;
    u8 i;
    f32 d;
    if (o->x50 <= sda2_m5f34) {
        o->x34->f = 0;
        best = -1;
        t = fn_800e9124(o->x2c);
        r = fn_80206120(&sda_m6630, 100);
        for (i = 0; r >= 0 && i < 10; i++) {
            if (r <= t->x20[i] && !isbad(t->x2a[i]) && (t->x2a[i] & 2) != 2) {
                best = i;
                r = -1;
            } else {
                r -= t->x20[i];
            }
        }
        if (best >= 0) {
            d = t->x48[best];
            if (d < o->x3c->e[o->x30->xc5].v) {
                if (!flag || d > sda2_m5f14) {
                    Q *q = &o->x28->q;
                    S *s;
                    if (q->xc8 & 0x80) qfree(q, 0x80);
                    q->xc8 |= 0x80;
                    s = qalloc(q, 0x80);
                    s->x0 = d;
                    s->x9 = 1;
                    o->x8c = best;
                    o->x50 = sda2_m5f4c + fn_80206120(&sda_m6630, 2);
                }
            }
        }
    }
}
