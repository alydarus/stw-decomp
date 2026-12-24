/* 80257f78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_UpdateCeiling */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 operator*(float k) const { return V3(x * k, y * k, z * k); } V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); } };
typedef struct { char p[0x40]; V3 offset; float x4c; float scl; float yoff; } Q;
typedef struct {
    char p[0x20]; float r; char p24[0xc]; Q *q; char p34[0x18];
    unsigned char a : 1; unsigned char b : 1; unsigned char c : 1; unsigned char d : 1; unsigned char r4c : 4;
    unsigned char e : 1; unsigned char r4d : 7;
    char p4e[2];
    float height_step, height_sum, next_height_test, height_clear_at;
} O;
static inline unsigned char inside(const V3 *s, const V3 *c, float r) {
    if (s->x < c->x - r || s->x > c->x + r) return 0;
    if (s->y < c->y - r || s->y > c->y + r) return 0;
    if (s->z < c->z - r || s->z > c->z + r) return 0;
    return 1;
}
extern "C" void Probe_UpdateCeiling(O *o, const V3 *p, const V3 *s);
void Probe_UpdateCeiling(O *o, const V3 *p, const V3 *s) {
    if (o->c) switch (o->d) { case 0: {
        Q *q;
        o->a = o->b = 0;
        o->height_sum = 0.0f;
        o->height_step = 0.0f;
        o->next_height_test = 0.0f;
        o->height_clear_at = 0.0f;
        o->e = 0;
        q = o->q;
        V3 c = q->offset * q->scl + *p;
        c.y = q->yoff + p->y;
        if (inside(s, &c, o->r)) o->d = 1;
    } }
}
