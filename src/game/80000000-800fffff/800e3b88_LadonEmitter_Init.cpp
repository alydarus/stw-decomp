/* 800e3b88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__12LadonEmitterFiPvPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V { float x, y, z; };
struct LadonEmitter {
    char p0[4]; int xm1; char p1[56 - 4 - 4]; u8 f; char p2[3]; int xa;
    char p3[24424 - 56 - 8]; void *xb; float x5f6c, x5f70, x5f74, x5f78, x5f7c, x5f80, x5f84; float x5f88; V v; char p4[24492 - 24460 - 12]; void *xc;
    void Init(int a, void *b, void *c);
};
void LadonEmitter::Init(int a, void *b, void *c) {
    V v;
    float u;
    f = 0;
    xm1 = -1;
    xa = a;
    xc = c;
    xb = b;
    v.z = 4000000.0f; v.y = 9000000.0f; v.x = 1.0f;
    this->v.x = v.x; this->v.y = v.y; this->v.z = v.z;
    x5f6c = 0.0f; x5f70 = 0.0f; x5f74 = 0.0f;
    x5f78 = u;
    x5f7c = 0.0f; x5f80 = 0.0f;
    V *pv = &v;
    x5f84 = 0.0f;
}

