/* Entity_set_enabled @ 80066724 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
struct BF12 { u8 f7_1 : 1; u8 :7; };
struct Ent;
struct EntV { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(int); virtual int v8(int); };
extern "C" {
extern char D_8035B330[];
bool fn_80066434(Ent *);
int fn_8006a218(int, int);
void fn_80176b80(int, Ent *, int);
}
struct Ent : EntV { };
extern "C" void fn_80066724(Ent *e, int en) {
    bool was = fn_80066434(e);
    ((BF12 *)((char *)e + 0x12))->f7_1 = en;
    u16 t2 = *(u16 *)((char *)e + 0x10);
    if (t2 != 0) {
        fn_80176b80(fn_8006a218((int)D_8035B330, t2), e, en);
    }
    bool now = fn_80066434(e);
    if (was != now) {
        if (now) e->v7(0);
        else e->v8(0);
    }
}
