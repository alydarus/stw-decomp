/* FollowProbe_start_search_if_blocked @ 80164ba8  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual f32 *v6(); };
/* takes the vector from the grabbed object (+0x58 of the part at +0x1c, virtual 6); on success state 3 and +0x68 = 0.175 */
struct Part1c { u8 x0[0x58]; O *focus; };
struct Grabber { u8 x0[0x1c]; Part1c *state; u8 x20[0x68 - 0x20]; f32 stuck_time; };
extern "C" {
unsigned char CameraProbe_IsBlocked(Grabber *, f32 *, void *);
void FollowProbe_start_search(Grabber *, int);
}
extern "C" void FollowProbe_start_search_if_blocked(Grabber *p, void *a, const void *unused) {
    f32 v[4];
    f32 *c;
    
    c = p->state->focus->v6();
    v[0] = c[0]; v[1] = c[1]; v[2] = c[2]; v[3] = c[3];
    
    if ((CameraProbe_IsBlocked(p, v, a) & 0xff) != 0) {
        FollowProbe_start_search(p, 3);
        p->stuck_time = 0.175f;
    }
}
