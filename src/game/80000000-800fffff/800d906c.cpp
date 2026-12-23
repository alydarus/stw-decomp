/* 800d906c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d906c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } Q;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator*(float k) const { return V3(x * k, y * k, z * k); } };
typedef struct { V3 pos; char p0c[8]; u8 f; char p15[3]; } B;
typedef struct { B *b; int n; } Sk;
typedef struct { Q *q; V3 *p; char p8[4]; u16 n; } K;
typedef struct { float m[16]; } M;
typedef struct { Sk *x0; K *x4; char p8[0xc]; M *x14; char p18[8]; int x20; float x24; char p28[0x30]; char x58[0x40]; u8 x98; } P;
extern "C" void fn_8007b79c(float t, Q *out, Q *a, Q b);
extern "C" void ToMatrix__4QuatCFP3M44(Q *q, M *m);
extern "C" void fn_800da588(M *m, void *x);
static inline V3 Lerp(const V3 &a, const V3 &b, float t) { return a + (b - a) * t; }
extern "C" void fn_800d906c(P *p) {
    int fr = p->x20;
    float t = -(fr * 0.1f - p->x24) / 0.1f;
    K *k = p->x4;
    V3 *pos;
    Q *rot;
    u32 nx = fr + 1;
    V3 *pa;
    V3 *pb;
    Q *qa;
    Q *qb;
    Q q;
    int i;
    if (nx >= k->n) nx = k->n - 1;
    pos = k->p;
    rot = k->q;
    pa = pos + p->x0->n * fr;
    pb = pos + p->x0->n * nx;
    qa = rot + p->x0->n * fr;
    qb = rot + p->x0->n * nx;
    q.x = 0.0f;
    q.y = 0.0f;
    q.z = 0.0f;
    q.w = 1.0f;
    for (i = 0; i < p->x0->n; i++) {
        Q o;
        B *b;
        M *m;
        fn_8007b79c(t, &o, &qa[i], qb[i]);
        q.x = o.x;
        q.y = o.y;
        q.z = o.z;
        q.w = o.w;
        ToMatrix__4QuatCFP3M44(&q, &p->x14[i]);
        b = &p->x0->b[i];
        V3 o2;
        if (b->f) {
            o2 = Lerp(pa[i], pb[i], t);
            o2 += b->pos;
        } else {
            o2 = b->pos;
        }
        m = &p->x14[i];
        m->m[3] += o2.x;
        m->m[7] += o2.y;
        m->m[11] += o2.z;
        if (p->x98) fn_800da588(&p->x14[i], p->x58);
    }
}
