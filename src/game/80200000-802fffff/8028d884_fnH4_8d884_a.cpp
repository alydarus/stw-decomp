/* fnH4_8d884_a @ 8028d884  EXACT GC/2.7 -O4,s -str pool (worker H4) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Vt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *p, int z); };
extern char D_8038d3c8[];
extern f32 sda2_m2a08;
void fn_800dc3d8(void *a, int b);
void fn_8015f5b8(void *a);
void fn_8028d884(char *o) {
    f32 v[3];
    Vt *obj;
    fn_800dc3d8(D_8038d3c8, *(int *)(o + 0x18));
    obj = *(Vt **)(o + 0x14);
    if (obj != 0) {
        v[0] = sda2_m2a08;
        v[1] = sda2_m2a08;
        v[2] = sda2_m2a08;
        obj->v3(v, 0);
    }
    fn_8015f5b8(o + 0x14);
}
