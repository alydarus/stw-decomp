/* 80156a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80156a70 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Handle;
struct Owner { void *x0; char p4[0x74]; Handle *x78; char p7c[6]; u16 x82; u32 x84; };
struct Handle { u32 x0; int x4; int x8; Owner **xc; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct O { int x0; Obj *x4; Handle x8; };
extern "C" void fn_80180180(Handle *);
extern "C" u8 fn_80264810(Owner *);
static inline bool Valid(Handle *h) {
    bool ok;
    if (h->xc) {
        Owner *r = *h->xc;
        u32 id = h->x0;
        ok = false;
        if (h == r->x78 && id == r->x84) {
            if (r->x82 != 0 || (r->x0 != 0 && fn_80264810(r))) ok = true;
        }
    } else {
        ok = false;
    }
    return ok;
}
extern "C" void fn_80156a70(O *o) {
    if (Valid(&o->x8)) fn_80180180(&o->x8);
    if (o->x4) o->x4->v5();
}
