/* grab_vector_set_state @ 80164ba8  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual f32 *v6(); };
/* takes the vector from the grabbed object (+0x58 of the part at +0x1c, virtual 6); on success state 3 and +0x68 = 0.175 */
struct Part1c { u8 x0[0x58]; O *x58; };
struct Grabber { u8 x0[0x1c]; Part1c *x1c; u8 x20[0x68 - 0x20]; f32 x68; };
extern "C" {
int fn_80163540(Grabber *, f32 *, void *);
void fn_80164da8(Grabber *, int);
}
extern "C" void fn_80164ba8(Grabber *p, void *a, const void *unused) {
    f32 v[4];
    f32 *c;
    
    c = p->x1c->x58->v6();
    v[0] = c[0]; v[1] = c[1]; v[2] = c[2]; v[3] = c[3];
    
    if ((fn_80163540(p, v, a) & 0xff) != 0) {
        fn_80164da8(p, 3);
        p->x68 = 0.175f;
    }
}
