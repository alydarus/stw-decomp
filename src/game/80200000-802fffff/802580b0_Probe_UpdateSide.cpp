/* 802580b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_UpdateSide */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern float D_80360434[];
struct P { char p[8]; u8 a, b; };
struct VO {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual bool g();
};
struct O { char p[0x24]; float x24; char q[0x30 - 0x28]; VO *x30; char r[0x4c - 0x34]; u8 b0 : 4, f4 : 1, f5 : 1, f2 : 2; char s[0x64 - 0x4d]; float x64, x68; };
static inline bool any(P *p) { bool r = false; if (p->a != 0 || p->b != 0) r = true; return r; }
extern "C" void Probe_UpdateSide(O *o, void *unused, const void *unused2) {
    if (o->f4) {
        switch (o->f5) {
        case 0:
            if (o->x30->g() || any((P *)o->x30)) { o->f5 = 1; }
            else {
                o->x68 = o->x68 - D_80360434[1];
                o->x24 = o->x64;
                if (o->x68 <= 0.0f) o->f5 = 1;
            }
        }
    }
}
