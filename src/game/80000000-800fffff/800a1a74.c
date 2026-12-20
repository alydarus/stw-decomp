/* 800a1a74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1a74 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { union { int i; float f; } x0; u8 x4; char p5[3]; u8 x8; u8 x9; char pa[2]; int xc; int x10; } E;
typedef struct { E e[10]; unsigned int xc8; char pcc[0xd5 - 0xcc]; u8 xd5; signed char xd6; } Q;
typedef struct { u8 x0; char p1[7]; Q q; } X;

typedef struct { char p[0x320]; float x320; char p324[0x548 - 0x324]; X *x548; } T;
typedef struct { T *t; float a; float b; char pc[8]; } S;
typedef struct { char p0[0x2c]; float x2c; u8 x30; u8 x31; char p32[0x64 - 0x32]; S s[8]; } P;
extern char D_802f54d8[];
extern void fn_8007bad8(char *, ...);
extern void fn_8007bb7c(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static inline E *post(X *x, int type) {
    Q *q = &x->q;
    int i;
    signed char h, st;
    if (q->xc8 & type) {
        for (i = 0; i < 10; i++) {
            E *e = &q->e[i];
            if (e->x8 == 0 && e->xc == type) {
                e->x8 = 1;
                e->xc = 1;
                e->x9 = 0;
                q->xd5--;
                break;
            }
        }
    }
    q->xc8 |= type;
    h = q->xd6;
    st = h;
    do {
        E *e = &q->e[h];
        if (e->x8) {
            e->x8 = 0;
            e->x9 = 0;
            e->x10 = 0;
            e->xc = type;
            q->xd5++;
            q->xd6 = h + 1;
            if (q->xd6 == 10) q->xd6 = 0;
            return e;
        }
        h++;
        if (h == 10) h = 0;
    } while (h != st);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
void fn_800a1a74(P *p, u8 on, float f) {
    int i;
    p->x30 = 0x19;
    p->x31 = 0x19;
    p->x2c = f;
    if (!on) return;
    for (i = 0; i < 8; i++) {
        T *t = p->s[i].t;
        if (t) {
            if (p->s[i].a < 2.0f) p->s[i].a = 2.0f;
            if (t->x320 < 0.25f || p->s[i].b < 2.0f) {
                if (p->s[i].b < 2.0f) {
                    X *x = t->x548;
                    if (x->x0) {
                        E *e = post(x, 0x10);
                        e->x0.i = 0x20;
                        e->x9 = 1;
                    }
                } else {
                    X *x = t->x548;
                    if (x->x0) {
                        E *e = post(x, 0x20);
                        e->x0.f = 2.0f;
                        e->x4 = 1;
                        e->x9 = 1;
                    }
                }
            }
        }
    }
}
