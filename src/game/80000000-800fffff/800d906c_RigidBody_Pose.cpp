/* 800d906c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_Pose */
/* Rigid body of rigid_body.cpp (constructor 800d92b8, 0xa4 bytes). 800d906c blends the bone matrices of frame and frame + 1 at time;
 * 800da11c draws the visible ones through models and skips those whose owner is off; 800d9660 starts mode 1, 2 (playing) and 4. */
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
typedef struct { B *parts; int count; } Sk;
typedef struct { Q *rotations; V3 *positions; char p8[4]; u16 frame_count; } K;
typedef struct { float m[16]; } M;
typedef struct { Sk *skeleton; K *clip; char p8[0xc]; M *matrices; char p18[8]; int frame; float time; char p28[0x30]; char matrix[0x40]; u8 has_matrix; } P;
extern "C" Q Quat_Slerp(const Q *a, Q b, float t);
extern "C" void ToMatrix__4QuatCFP3M44(Q *q, M *m);
extern "C" void M44_PreMultiply(M *m, void *x);
static inline V3 Lerp(const V3 &a, const V3 &b, float t) { return a + (b - a) * t; }
extern "C" void RigidBody_Pose(P *p) {
    int fr = p->frame;
    float t = -(fr * 0.1f - p->time) / 0.1f;
    K *k = p->clip;
    V3 *pos;
    Q *rot;
    u32 nx = fr + 1;
    V3 *pa;
    V3 *pb;
    Q *qa;
    Q *qb;
    Q q;
    int i;
    if (nx >= k->frame_count) nx = k->frame_count - 1;
    pos = k->positions;
    rot = k->rotations;
    pa = pos + p->skeleton->count * fr;
    pb = pos + p->skeleton->count * nx;
    qa = rot + p->skeleton->count * fr;
    qb = rot + p->skeleton->count * nx;
    q.x = 0.0f;
    q.y = 0.0f;
    q.z = 0.0f;
    q.w = 1.0f;
    for (i = 0; i < p->skeleton->count; i++) {
        Q o;
        B *b;
        M *m;
        o = Quat_Slerp(&qa[i], qb[i], t);
        q.x = o.x;
        q.y = o.y;
        q.z = o.z;
        q.w = o.w;
        ToMatrix__4QuatCFP3M44(&q, &p->matrices[i]);
        b = &p->skeleton->parts[i];
        V3 o2;
        if (b->f) {
            o2 = Lerp(pa[i], pb[i], t);
            o2 += b->pos;
        } else {
            o2 = b->pos;
        }
        m = &p->matrices[i];
        m->m[3] += o2.x;
        m->m[7] += o2.y;
        m->m[11] += o2.z;
        if (p->has_matrix) M44_PreMultiply(&p->matrices[i], p->matrix);
    }
}
