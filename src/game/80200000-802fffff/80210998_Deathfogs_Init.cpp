/* 80210998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__9DeathfogsFi */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned int u32;
struct P8 { int a, b; };
struct X { P8 p; char p8[8]; u8 flag; char p11[0x94 - 0x11]; int active; };
struct Y { P8 p; char p8[8]; u8 flag; char p11[0x60 - 0x11]; };
struct Deathfog {
    char p0[4];
    int x4;
    char p8[0x14 - 8];
    char x14[0x50];
    Y y64;
    Y yc4;
    X a[4];
    X b[20];
    X c[20];
    int x1b44;
    char p1b48[0x10];
    Deathfog();
    void setup(int i);
    ~Deathfog();
};
struct Deathfogs { int x0; int x4; Deathfog *x8; Deathfog **xc; void Init(int n); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_80359ce0[];
extern char D_80339728[];
extern char D_80306988[];
extern "C" P8 *Table_get_word(char *, int);
extern "C" void Entity_set_enabled(void *, int);
static inline void setp(P8 *d, char *base, int id) {
    P8 *r;
    r = Table_get_word(base, id);
    d->a = r->a;
    d->b = r->b;
}
template <class T> static inline void rs(T *&p, u32 n) {
    if (p) {
        delete[] p;
        p = 0;
    }
    if (n) p = new (D_80339728, D_80306988 + 0x172, 0x38, 4) T[n];
}
inline void Deathfog::setup(int i) {
    int j;
        x1b44 = i;
        x4 = 0;
        for (j = 0; j < 20; j++) ((X *)((char *)b + j * sizeof(X)))->active = 0;
        for (j = 0; j < 4; j++) {
            ((*(X *)((char *)a + (j) * (int)sizeof(X))).p = *Table_get_word(D_80359ce0 + 0x18, 0x1d));
            (*(X *)((char *)a + (j) * (int)sizeof(X))).flag = 1;
        }
        for (j = 0; j < 20; j++) {
            ((*(X *)((char *)b + (j) * (int)sizeof(X))).p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
            (*(X *)((char *)b + (j) * (int)sizeof(X))).flag = 1;
            ((*(X *)((char *)c + (j) * (int)sizeof(X))).p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
            (*(X *)((char *)c + (j) * (int)sizeof(X))).flag = 1;
        }
        setp(&y64.p, D_80359ce0 + 0x18, 0x1d);
        y64.flag = 1;
        setp(&yc4.p, D_80359ce0 + 0x18, 0x1d);
        yc4.flag = 1;
        Entity_set_enabled(x14, 0);
}
void Deathfogs::Init(int n) {
    int i, j;
    u32 m;
    x0 = n;
    x4 = 0;
    rs(x8, x0);
    rs(xc, x0);
    for (i = 0; i < x0; i++) {
        x8[i].setup(i);
        xc[i] = &x8[i];
    }
}
