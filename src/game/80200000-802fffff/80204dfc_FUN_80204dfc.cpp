/* 80204dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80204dfc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x14]; char x14[0x184]; f32 anim_time; char p19c[0x10]; int anim_id; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *, Unit *); virtual void v4(void *); virtual void v5(); virtual u8 v6(); };
struct Entry { Obj *x0; int x4; int x8; Entry *next; };
struct O { Unit *x0; Bits x4; char p5[3]; Obj *x8; Entry *xc; int x10; int x14; int x18; };
extern "C" Unit *sda13_m7708;
extern "C" u8 fn_80204f70(O *);
extern "C" void fn_80204dfc(O *o) {
    if (o->x18 > 0) {
        o->x18--;
        return;
    }
    if (o->x4.b7) o->x0 = sda13_m7708;
    if (o->x0) {
        if (fn_80204f70(o)) {
            o->x14 = o->x0->anim_id;
            o->x4.b6 = 1;
            if (o->x8 && o->x8->v6()) o->x8->v5();
            o->x8 = 0;
            for (Entry *e = o->xc; e; e = e->next) {
                if (o->x14 == e->x4) {
                    o->x8 = e->x0;
                    break;
                }
            }
            if (o->x8) o->x8->v3(o->x0->x14, o->x0);
        }
        if (o->x8) o->x8->v4(o->x0->x14);
        if (o->x0->anim_time >= 0.1f) o->x4.b6 = 0;
    }
    o->x18 = 3;
}
