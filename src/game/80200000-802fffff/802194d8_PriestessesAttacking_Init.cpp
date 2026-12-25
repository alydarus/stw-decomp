/* 802194d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__20PriestessesAttackingFi */
//CPP
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct P8 { int a, b; };
/* Names: as in PriestessAttack_Update 80218444 */
struct I { P8 p; char p8[8]; u8 flag; char p11[0x98 - 0x11]; };
struct J { P8 p; char p8[8]; u8 flag; char p11[0x94 - 0x11]; int life; };
struct B { P8 p; char p8[8]; u8 flag; char p11[0x54 - 0x11]; };
struct PriestessAttack {
    int dustTimer;
    f32 angle[3], speed[3], targetSpeed[3];
    B core;
    B shell;
    I glow[10];
    J beam[10];
    I charm[4];
    int index;
    void *place;
    PriestessAttack();
    ~PriestessAttack();
    void setup(int i);
};
struct PriestessesAttacking { int capacity; int count; PriestessAttack *pool; PriestessAttack **item; void Init(int n); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_80359ce0[];
char D_80339930[] = "se_priestess_attack.cpp";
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
    if (n) p = new (D_80339930, "GC_HW2_Release_Prefix.h", 0x38, 4) T[n];
}
inline void PriestessAttack::setup(int i) {
    int j;
    index = i;
    angle[2] = 0.0f;
    angle[1] = 0.0f;
    angle[0] = 0.0f;
    speed[2] = 0.0f;
    speed[1] = 0.0f;
    speed[0] = 0.0f;
    targetSpeed[2] = 0.0f;
    targetSpeed[1] = 0.0f;
    targetSpeed[0] = 0.0f;
    for (j = 0; j < 10; j++) ((J *)beam)[j].life = 0;
    setp(&core.p, D_80359ce0 + 0x18, 0x38);
    core.flag = 1;
    setp(&shell.p, D_80359ce0 + 0x18, 0x37);
    shell.flag = 1;
    for (j = 0; j < 4; j++) {
        (((I *)charm)[j].p = *Table_get_word(D_80359ce0 + 0x18, 0x39));
        ((I *)charm)[j].flag = 1;
    }
    for (j = 0; j < 10; j++) {
        (((J *)beam)[j].p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
        ((J *)beam)[j].flag = 1;
        (((I *)glow)[j].p = *Table_get_word(D_80359ce0 + 0x18, 0x3a));
        ((I *)glow)[j].flag = 1;
    }
}
void PriestessesAttacking::Init(int n) {
    int i;
    capacity = n;
    count = 0;
    rs(pool, capacity);
    rs(item, capacity);
    for (i = 0; i < capacity; i++) {
        pool[i].setup(i);
        item[i] = &pool[i];
    }
}
