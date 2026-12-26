/* 80255178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_Clear */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V { virtual void d(int); };
/* abstract base: the DOL table 8031c3d0 holds 0 in the destructor slot (+8), as CodeWarrior writes for a pure virtual */
struct B_8031c3d0 { virtual ~B_8031c3d0() = 0; char p[0x1c]; };
inline B_8031c3d0::~B_8031c3d0() {}
struct __vt__8TextItem : B_8031c3d0 { virtual ~__vt__8TextItem() {} };
/* Hints of match/hints.h with the classes of its two lists */
struct Hints { char p[0xc8]; V **tips; unsigned tip_count; char pd0[0x738 - 0xd0]; __vt__8TextItem *commands; unsigned command_count; };
extern "C" void Hints_Clear(Hints *o) {
    u8 i;
    for (i = 0; i < o->tip_count; i++) {
        V *x = o->tips[i];
        if (x) {
            if (x) x->d(1);
            o->tips[i] = 0;
        }
    }
    while (o->tip_count != 0) o->tip_count--;
    while (o->command_count != 0) {
        __vt__8TextItem *e;
        o->command_count--;
        e = &o->commands[o->command_count];
        e->__vt__8TextItem::~__vt__8TextItem();
    }
}
