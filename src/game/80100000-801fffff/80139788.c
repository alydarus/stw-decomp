/* 80139788 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80139788 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { union { f32 f; int i; u8 c[8]; } u; u8 used; u8 b; u16 pad; int st; int d; } E;
typedef struct { E e[10]; u32 fl; int xcc; char pd[5]; u8 cnt; s8 head; } S;
typedef struct { char p0[0x24c]; F8 x24c; } Q;
typedef struct { u8 x0; char p1[7]; S s; char pe[0xfc - 0xe0]; Q *xfc; char p100[0x118 - 0x100]; f32 x118; } B;
typedef struct { char p0[0xc]; u16 xc; } G;
typedef struct { char p0[0xac]; G *xac; G *xb0; char pb4[8]; G *xbc; G *xc0; } H;
typedef struct {
    char p0[0x188]; H *skeleton; char p18c[0x1ac - 0x18c]; int anim_id; char p1b0[0x24c - 0x1b0]; F8 x24c; F8 x24d;
    char p24e[0x254 - 0x24e]; int x254; char p258[0x30c - 0x258]; F8 state30c; char p30d[0x320 - 0x30d]; f32 x320;
} A;
typedef struct { char p0[0x4fb]; u8 x4fb; } D2;
typedef struct { char p0[0x24]; D2 *x24; char p28[0x60 - 0x28]; int x60; char p64[1]; F8 x65; F8 x66; } D;
typedef struct { u16 p : 10, b5 : 1, q : 5; } F16;
typedef struct { char p0[0x2e]; u16 x2e; char p30[0x50 - 0x30]; f32 x50; char p54[0x78 - 0x54]; f32 x78; } X;
typedef struct { char p0[0x24]; void *x24; char p28[0x3c - 0x28]; F8 x3c; char p3d[0x74 - 0x3d]; F8 x74; char p75[0xac - 0x75]; int xac; f32 xb0; f32 xb4; char pb8[0xc8 - 0xb8]; u8 xc8; } C;
typedef struct T {
    char p0[0x1c]; int x1c; char p20[8]; B *x28; A *x2c; C *x30; D *x34; char p38[4]; void *x3c; char p40[0x68 - 0x40];
    char x68[0x74 - 0x68]; f32 x74; char p78[0x84 - 0x78]; f32 x84; f32 x88; f32 x8c; f32 x90; F8 x94; F8 x95; u8 x96;
} T;
extern char D_803af484[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb6c8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern int sda_m6630;
extern void fn_801374a0(T *);
extern f32 fn_80206100(int *);
extern int fn_80206120(int *, int);
extern void fn_80204340(char *, int, A *);
extern X *fn_800e9124(void *);
extern void fn_8012a564(C *, int, int);
extern void fn_8003d900(G *, f32 *, int, int);
extern f32 fn_80012ad0(void *);
extern void fn_80139e10(T *, int, int);
extern void fn_8007bad8(const char *, ...);
extern void fn_8007bb7c(void);
static inline void rel(S *o, int st) {
    int i;
    for (i = 0; i < 10; i++) {
        E *e = &o->e[i];
        if (e->used == 0 && e->st == st) {
            e->used = 1; e->st = 1; e->b = 0;
            o->cnt--;
            break;
        }
    }
}
static inline E *push2(S *s, int st) {
    s8 h, h0;
    s->fl |= st;
    h = s->head;
    h0 = h;
    do {
        E *e = &s->e[h];
        if (e->used != 0) {
            e->used = 0; e->b = 0; e->d = 0; e->st = st;
            s->cnt++;
            s->head = h + 1;
            if (s->head == 10) s->head = 0;
            return e;
        }
        h++;
        if (h == 10) h = 0;
    } while (h != h0);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline E *push(B *b, int st) {
    S *s = &b->s;
    if (b->s.fl & st) rel(s, st);
    return push2(s, st);
}
static inline void setr(C *c, f32 r, f32 s) {
    c->xb4 = r * r;
    c->xb0 = s;
}
static inline void tick(T *t) {
    t->x74 -= t->x28->x118;
    if (t->x3c) fn_801374a0(t);
}
static inline u8 busy(Q *q) {
    u8 r = 1;
    if (!q->x24c.a2) {
        if (!q->x24c.a1) r = 0;
    }
    return r;
}
void fn_80139788(T *t) {
    A *a;
    u8 r;
    u8 go;
    f32 v[4];
    if (!(t->x94.a2 || t->x94.a3 || t->x94.a5) || !(t->x94.a6 || t->x94.a7)) {
        tick(t);
        return;
    }
    a = t->x2c;
    if (a->state30c.a2) {
        t->x94.a0 = 1;
        return;
    }
    if (a->state30c.a1) {
        t->x74 = 0.0f;
        t->x8c = 0.0f;
        return;
    }
    if (t->x94.a0) {
        t->x74 = 0.0f;
        t->x8c = t->x90 * fn_80206100(&sda_m6630);
        t->x94.a0 = 0;
        tick(t);
        return;
    }
    if (t->x34->x66.a3) r = 1;
    else r = t->x34->x24->x4fb;
    if (r) {
        tick(t);
        return;
    }
    if (a->state30c.a0) {
        C *c;
        X *x;
        E *e;
        if (a->x254 != 0x3e) return;
        if (a->anim_id != 0xa0 && a->anim_id != 0x9f) return;
        if (!(a->x320 < 12.25f)) return;
        a->x24c.a1 = 1;
        a->x24c.a4 = 1;
        a->x24d.a3 = 1;
        t->x34->x65.a6 = 1;
        fn_80204340(D_803af484, 0x84, t->x2c);
        c = t->x30;
        c->xac = 0x33;
        x = fn_800e9124(c->x24);
        setr(c, x->x50, x->x78);
        c->x3c.a3 = 1;
        c->xc8 = 1;
        c->x74.a7 = (x->x2e >> 5) & 1;
        fn_8012a564(t->x30, 8, 1);
        e = push(t->x28, 0x800);
        e->u.i = t->x1c;
        e->u.c[4] = 0;
        e->b = 1;
        return;
    }
    t->x8c -= t->x28->x118;
    if (t->x8c > 0.0f || !busy(t->x28->xfc)) {
        tick(t);
        return;
    }
    tick(t);
    if (!t->x95.a0) {
        G *g;
        if (t->x94.a2) {
            if (t->x94.a7) g = t->x2c->skeleton->xb0;
            else g = t->x2c->skeleton->xc0;
            fn_8003d900(g, v, 0, g->xc - 1);
            t->x84 = v[2];
        }
        if (t->x94.a3) {
            if (t->x94.a7) g = t->x2c->skeleton->xac;
            else g = t->x2c->skeleton->xbc;
            fn_8003d900(g, v, 0, g->xc - 1);
            t->x88 = v[2];
        }
        t->x95.a0 = 1;
    }
    go = 0;
    a = t->x2c;
    if (a->x320 > 100.0f) {
        go = t->x94.a2;
        t->x96 = 0;
    } else if (a->x320 < 64.0f) {
        f32 dd;
        fn_800e9124(a);
        dd = fn_80012ad0(t->x68) - t->x88;
        if (t->x94.a3 && t->x2c->x320 < dd * dd) {
            t->x96 = 3;
            go = 1;
        } else {
            switch (t->x34->x60) {
            case 2:
                t->x96 = 2;
                go = t->x94.a5;
                break;
            case 1:
                t->x96 = 1;
                go = t->x94.a5;
                break;
            case 0:
            case 3: {
                f32 ds = t->x84 + fn_80012ad0(t->x68);
                if (t->x94.a2 && t->x2c->x320 > ds * ds) {
                    t->x96 = 0;
                    go = 1;
                } else {
                    go = t->x94.a5;
                    if (fn_80206100(&sda_m6630) > 0.5f) t->x96 = 2;
                    else t->x96 = 1;
                }
                break;
            }
            }
        }
    }
    if (go) {
        if (t->x94.a6 && fn_80206120(&sda_m6630, 100) < 0x32) fn_80139e10(t, t->x96, 0);
        else fn_80139e10(t, t->x96, t->x94.a7);
        return;
    }
    t->x8c = t->x90 * fn_80206100(&sda_m6630);
}
