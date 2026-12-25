/* 80217a68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16MedusaBeamEffectFv */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct Mat { float m[16]; } Mat;
typedef struct M { int x0; int x4; void *vt; u8 c[4]; u8 flag; char p11[3]; Mat m; } M;
typedef struct MX { M m; char px[8]; } MX;
typedef struct O { char p0[0x50]; M a, b; MX c, d; char lights[0x20]; char glows[0x568 - 0x1d0]; char ground_rings[0x398]; } O;
extern char D_80316cc4[], D_80316cd0[], D_80339918[], D_80339924[];
extern char MedusaBeamLight_ctor[], __ct__14MedusaBeamGlowFv[], __dt__14MedusaBeamGlowFv[], __ct__20MedusaBeamGroundRingFv[], __dt__20MedusaBeamGroundRingFv[];
extern signed char sda_m7939;
extern Mat D_8034c0fc;
extern void __construct_array(void *, void *, void *, int, int);
static inline void initM(M *p) {
    p->vt = D_80316cc4;
    p->x0 = 0;
    p->vt = D_80316cd0;
    if (sda_m7939 == 0) {
        D_8034c0fc.m[0] = 1.0f; D_8034c0fc.m[1] = 0.0f; D_8034c0fc.m[2] = 0.0f; D_8034c0fc.m[3] = 0.0f;
        D_8034c0fc.m[4] = 0.0f; D_8034c0fc.m[5] = 1.0f; D_8034c0fc.m[6] = 0.0f; D_8034c0fc.m[7] = 0.0f;
        D_8034c0fc.m[8] = 0.0f; D_8034c0fc.m[9] = 0.0f; D_8034c0fc.m[10] = 1.0f; D_8034c0fc.m[11] = 0.0f;
        D_8034c0fc.m[12] = 0.0f; D_8034c0fc.m[13] = 0.0f; D_8034c0fc.m[14] = 0.0f; D_8034c0fc.m[15] = 1.0f;
        sda_m7939 = 1;
    }
    p->m = D_8034c0fc;
    p->flag = 0;
    p->c[0] = 0xff;
    p->c[1] = 0xff;
    p->c[2] = 0xff;
    p->c[3] = 0xff;
}
O *__ct__16MedusaBeamEffectFv(O *o) {
    initM(&o->a);
    initM(&o->b);
    initM(&o->c.m);
    o->c.m.vt = D_80339918;
    initM(&o->d.m);
    o->d.m.vt = D_80339924;
    __construct_array(o->lights, MedusaBeamLight_ctor, 0, 8, 4);
    __construct_array(o->glows, __ct__14MedusaBeamGlowFv, __dt__14MedusaBeamGlowFv, 0x5c, 10);
    __construct_array(o->ground_rings, __ct__20MedusaBeamGroundRingFv, __dt__20MedusaBeamGroundRingFv, 0x5c, 10);
    return o;
}
