/* 800f335c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f335c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct E {
    char p0[0x10];
    char x10[0x80];
    char x90[2];
    u8 x92;
};
template <int N> struct It {
    char p[0x14];
    It(const It &);
    E *operator*();
    void operator++();
    bool operator!=(const It &);
};
template <int N> struct C {
    It<N> begin();
    It<N> end();
};
struct W {
    char p0[0x520];
    C<3> x520;
    char p521[0x534 - 0x521];
    C<2> x534;
    char p535[0x548 - 0x535];
    C<1> x548;
    char p549[0x55c - 0x549];
    C<4> x55c;
};
struct O {
    char p0[8];
    W *x8;
};
extern "C" void fn_8018383c(void *, void *, int);
extern "C" void fn_801aecac(void *);
extern "C" void fn_8015abc0(void);
extern "C" int fn_800f335c(O *o);
int fn_800f335c(O *o) {
    for (It<1> it = o->x8->x548.begin(); it != o->x8->x548.end(); ++it) { E *e = *it; fn_8018383c(e->x10, e->x90, 0); }
    for (It<2> it = o->x8->x534.begin(); it != o->x8->x534.end(); ++it) { E *e = *it; fn_8018383c(e->x10, e->x90, 0); }
    for (It<3> it = o->x8->x520.begin(); it != o->x8->x520.end(); ++it) { E *e = *it; fn_8018383c(e->x10, e->x90, 0); }
    for (It<4> it = o->x8->x55c.begin(); it != o->x8->x55c.end(); ++it) {
        if (!(*it)->x92) fn_801aecac((*it)->x10);
    }
    fn_8015abc0();
    return 1;
}
