/* 800e53c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e53c8 */
//CPP
#include "match/ctx.h"

/* E::x620 is a bump allocator: 0x81c bytes followed by the number of bytes in use (0xe3c = 0x620 + 0x81c); the limit
   check compares with 0x81c (0x800e5428). */
typedef unsigned char u8; typedef signed char s8;
struct W { virtual ~W(); };
extern "C" void fn_8007bad8(const char *, ...);
extern "C" char D_802f9958[];
struct Arena {
    char x0[0x81c];
    int x81c;
    void *alloc(int size) {
        int at = x81c;
        x81c = at + size;
        if (x81c >= (int)sizeof(x0)) {
            fn_8007bad8(D_802f9958 + 0x172, x81c);
            return 0;
        }
        return x0 + at;
    }
};
struct E { char p0[0xc4]; int xc4; char pc8[0x620 - 0xc8]; Arena x620; Arena *arena() { return &x620; } };
struct S { u8 x0, x1, x2; char p3; int x4; char p8[0x14 - 8]; };
struct STab { S s[10]; S &at(int i) { return s[i]; } };
struct O {
    char p0[0x10]; STab x10; char pd8[0xdc - 0xd8]; u8 xdc, xdd, xde; char pdf[0xfc - 0xdf];
    E *xfc; int x100; W *x104; W *x108;
    void reset() {
        xdc = 0;
        xdd = 0;
        xde = 0;
        for (s8 i = 0; i < 10; i++) {
            S &s = x10.at(i);
            s.x4 = 1;
            s.x0 = 1;
            s.x1 = 0;
            s.x2 = 0;
        }
    }
};
extern "C" {
W *fn_80125414(void *, O *, E *);
W *fn_80134670(void *, O *, E *, W *);
void fn_800e5550(O *);
void fn_800e55f4(O *);
void fn_800e53c8(O *o, E *e);
}
void fn_800e53c8(O *o, E *e) {
    void *p;
    o->xfc = e;
    o->x100 = o->xfc->xc4;
    if (o->x104) delete o->x104;
    p = e->arena()->alloc(0xd0);
    if (p) p = fn_80125414(p, o, o->xfc);
    o->x104 = (W *)p;
    if (o->x108) delete o->x108;
    p = e->arena()->alloc(0xc0);
    if (p) p = fn_80134670(p, o, o->xfc, o->x104);
    o->x108 = (W *)p;
    fn_800e5550(o);
    fn_800e55f4(o);
    o->reset();
}
