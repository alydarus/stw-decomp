/* grab_vector_set_state @ 80164ba8  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual f32 *v6(); };
extern "C" {
int fn_80163540(char *, f32 *, int);
void fn_80164da8(char *, int);
}
extern "C" void fn_80164ba8(char *p, int a) {
    f32 v[4];
    f32 *c;
    
    c = (*(O **)(*(char **)(p + 0x1c) + 0x58))->v6();
    v[0] = c[0]; v[1] = c[1]; v[2] = c[2]; v[3] = c[3];
    
    if ((fn_80163540(p, v, a) & 0xff) != 0) {
        fn_80164da8(p, 3);
        *(f32 *)(p + 0x68) = 0.175f;
    }
}
