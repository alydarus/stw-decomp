/* 800a05a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a05a8 */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Ent {
    int x0;
    int x4;
    u8 free;
    u8 x9;
    char pad[2];
    int xc;
    int x10;
} Ent;
typedef struct T {
    Ent e[10];
    u32 xc8;
    char padcc[0xd5 - 0xcc];
    u8 count;
    s8 next;
} T;
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *get(); };
typedef struct X {
    char p[0x2c];
    void *x2c;
    char p30[0x3c - 0x30];
    u8 x3c;
    char p3d[0x98 - 0x3d];
    void *x98;
} X;
typedef struct S {
    u8 x0;
    char pad[7];
    T t;
    char padt[0x104 - 8 - sizeof(T)];
    X *x104;
} S;
typedef struct Vv { char p[6]; unsigned short x6; } Vv;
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
typedef struct O {
    char pad0[4];
    Vv *x4;
    char pad1[0x64 - 8];
    L l[8];
} O;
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
extern "C" {
extern char D_8035b330[];
extern VO *fn_8006a218(void *, void *);
extern void fn_800e786c(S *, int, int, int);
extern void fn_8007bad8(char *, ...);
extern void fn_8007bb7c(void);
}
static inline void rel(T *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->xc == 0x4000) {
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
            en->xc = 0x4000;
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
static inline void *getp(X *x) {
    if (x->x3c >> 3 & 1) {
        if (x->x98) {
            VO *p = fn_8006a218(D_8035b330, x->x98);
            return p->get();
        }
        return 0;
    }
    return x->x2c;
}
extern "C" void fn_800a05a8(O *o) {
    Vv *v; int i;
    for (i = 0; i < 8; i++) {
        E *e = o->l[i].head;
        S *s;
        Ent *en;
        T *t;
        if (e == 0) continue;
        s = e->s;
        v = o->x4;
        if (s->x0 == 0) continue;
        if (getp(s->x104) == 0 && v != 0) fn_800e786c(s, v->x6, 1, 0);
        t = &s->t;
        if (s->t.xc8 & 0x4000) rel(t);
        t->xc8 |= 0x4000;
        en = alloc(t);
        en->x0 = (int)v;
        en->x4 = 0;
        en->x9 = 1;
    }
}
