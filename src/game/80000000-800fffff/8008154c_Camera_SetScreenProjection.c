/* Camera_SetScreenProjection @ 8008154c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: identity matrices and an orthographic projection of the size of the screen; callers draw flat things (letterbox, sprites, bars);
   Camera_RestorePerspective follows. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned short u16;
struct T { char d[0x30]; };
struct U { char d[0x40]; };
struct O { char pad[0xa0]; unsigned char a0; unsigned char a1; };
char gG_803848a8[0x100];
extern u16 gw1, gw2;
extern void GXLoadPosMtxImm(void *, int); extern void GXLoadNrmMtxImm(void *, int);
extern void PSMTXIdentity(struct T *);
extern void C_MTXOrtho(struct U *, float, float, float, float, float, float);
extern void GXSetProjection(struct U *, int);
extern void GXSetScissor(int, int, int, int);
void Camera_SetScreenProjection(struct O *o) {
    struct T t;
    struct U u;
    if (o->a0 && !o->a1) return;
    o->a0 = 1;
    GXLoadPosMtxImm(gG_803848a8, 0);
    GXLoadNrmMtxImm(gG_803848a8, 0);
    PSMTXIdentity(&t);
    GXLoadPosMtxImm(&t, 0);
    GXLoadNrmMtxImm(&t, 0);
    C_MTXOrtho(&u, 0.0f, 448.0f, 0.0f, (float)gw1, 0.0f, 1.0f);
    GXSetProjection(&u, 1);
    GXSetScissor(0, 0, gw1, gw2);
}
