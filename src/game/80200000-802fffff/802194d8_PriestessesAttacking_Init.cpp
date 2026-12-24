/* 802194d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__20PriestessesAttackingFi */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct P8 { int a, b; };
struct I { P8 p; char p8[8]; u8 flag; char p11[0x98 - 0x11]; };
struct J { P8 p; char p8[8]; u8 flag; char p11[0x94 - 0x11]; int x94; };
struct B { P8 p; char p8[8]; u8 flag; char p11[0x54 - 0x11]; };
struct PriestessAttack {
    int x0;
    f32 x4, x8, xc, x10, x14, x18, x1c, x20, x24;
    B x28;
    B x7c;
    I xd0[10];
    J x6c0[10];
    I xcb0[4];
    int xf10;
    int xf14;
    PriestessAttack();
    ~PriestessAttack();
    void setup(int i);
};
struct PriestessesAttacking { int x0; int x4; PriestessAttack *x8; PriestessAttack **xc; void Init(int n); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_80359ce0[];
extern char D_80339930[];
extern char D_80307400[];
extern "C" P8 *Table_get_word(char *, int);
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
    if (n) p = new (D_80339930, D_80307400 + 0x172, 0x38, 4) T[n];
}
inline void PriestessAttack::setup(int i) {
    int j;
    xf10 = i;
    xc = 0.0f;
    x8 = 0.0f;
    x4 = 0.0f;
    x18 = 0.0f;
    x14 = 0.0f;
    x10 = 0.0f;
    x24 = 0.0f;
    x20 = 0.0f;
    x1c = 0.0f;
    for (j = 0; j < 10; j++) ((J *)((char *)x6c0 + j * sizeof(J)))->x94 = 0;
    setp(&x28.p, D_80359ce0 + 0x18, 0x38);
    x28.flag = 1;
    setp(&x7c.p, D_80359ce0 + 0x18, 0x37);
    x7c.flag = 1;
    for (j = 0; j < 4; j++) {
        ((*(I *)((char *)xcb0 + (j) * (int)sizeof(I))).p = *Table_get_word(D_80359ce0 + 0x18, 0x39));
        (*(I *)((char *)xcb0 + (j) * (int)sizeof(I))).flag = 1;
    }
    for (j = 0; j < 10; j++) {
        ((*(J *)((char *)x6c0 + (j) * (int)sizeof(J))).p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
        (*(J *)((char *)x6c0 + (j) * (int)sizeof(J))).flag = 1;
        ((*(I *)((char *)xd0 + (j) * (int)sizeof(I))).p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
        (*(I *)((char *)xd0 + (j) * (int)sizeof(I))).flag = 1;
    }
}
void PriestessesAttacking::Init(int n) {
    int i;
    x0 = n;
    x4 = 0;
    rs(x8, x0);
    rs(xc, x0);
    for (i = 0; i < x0; i++) {
        x8[i].setup(i);
        xc[i] = &x8[i];
    }
}
