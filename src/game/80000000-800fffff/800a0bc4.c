/* 800a0bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0bc4 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Ent {
    u8 x0;
    char p1[3];
    u8 x4;
    char p5[3];
    u8 free;
    u8 x9;
    char pad[2];
    u32 xc;
    int x10;
} Ent;
typedef struct T {
    Ent e[10];
    u32 xc8;
    char padcc[0xd5 - 0xcc];
    u8 count;
    s8 next;
} T;
typedef struct S {
    u8 x0;
    char pad[7];
    T t;
} S;
typedef struct E {
    char pad0[0x43c];
    struct E *next;
    char pad1[0x548 - 0x440];
    S *s;
} E;
typedef struct L {
    E *head;
    char pad[0x10];
} L;
typedef struct A4 { char p[0xc4]; int xc4; } A4;
typedef struct O {
    char pad0[4];
    A4 *x4;
    char pad1[0x20 - 8];
    float x20;
    char p24[0x40 - 0x24];
    u8 x40;
    char p41[0x64 - 0x41];
    L l[8];
} O;
extern void fn_800a31a0(S *, A4 *);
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
extern void fn_8007bad8(char *, ...);
extern void fn_8007bb7c(void);
static inline void rel(T *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->xc == 0x40000) {
            en->free = 1;
            en->xc = 1;
            en->x9 = 0;
            t->count--;
            break;
        }
    }
}
static inline Ent *alloc(T *t) {
    s8 start = t->next;
    s8 k = start;
    do {
        Ent *en = &t->e[k];
        if (en->free) {
            en->free = 0;
            en->x9 = 0;
            en->x10 = 0;
            en->xc = 0x40000;
            t->count++;
            t->next = k + 1;
            if (t->next == 10) t->next = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
void fn_800a0bc4(O *o) {
    int i;
    E *e;
    E *f;
    int j;
    for (i = 0; i < 8; i++) {
        for (e = o->l[i].head; e != 0; e = e->next) fn_800a31a0(e->s, o->x4);
    }
    if (o->x4->xc4 != 0) return;
    {
        float k = 0.1f * (float)o->x40;
        o->x20 = 0.1f + k;
    }
    for (j = 0; j < 8; j++) {
        for (f = ((L *)((char *)o->l + j * sizeof(L)))->head; f != 0; f = f->next) {
            S *s = f->s;
            T *t;
            Ent *en;
            if (s->x0 == 0) continue;
            t = &s->t;
            if (t->xc8 & 0x40000) rel(t);
            t->xc8 |= 0x40000;
            en = alloc(t);
            en->x0 = 0;
            en->x4 = 1;
            en->x9 = 1;
        }
    }
}
