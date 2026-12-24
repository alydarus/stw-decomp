/* 8016b3f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RailEye_SetShot */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
#include "match/ctx.h"
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 { float x, y, z, w; };
struct N { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *pos(); };
typedef struct O { char p[0x24]; V4 a; V4 b; N *x44; N *x48; float x4c;
    float x50, x54, x58, x5c; float x60, x64, x68, x6c; } O;
typedef struct D { char p[0x74]; int x74; int x78; int x7c; N *x80; float x84; } D;
extern "C" {
extern char D_8035b330[];
extern N *EntityManager_get_entity_mapped(char *, int);
extern float sda_m7dfc;
extern float sda_m7e00;
}
static inline void set4(float *d, float x, float y, float z, float w) { d[0] = x; d[1] = y; d[2] = z; d[3] = w; }
static inline float mag(float *v) { return My_sqrtf(v[2] * v[2] + (v[0] * v[0] + v[1] * v[1])); }
static inline void setlen(float *v, float l) {
    float r = l / mag(v);
    v[0] *= r;
    v[1] *= r;
    v[2] *= r;
}
struct V3 { float x, y, z; };
static inline V3 mul(const V3 &a, float k) { V3 r; r.x = a.x * k; r.y = a.y * k; r.z = a.z * k; return r; }
static inline V3 add(const V3 &a, const V3 &b) { V3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline void mulp(V3 *r, V4 *a, float k) { r->x = a->x * k; r->y = a->y * k; r->z = a->z * k; }
static inline void cp(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
extern "C" void RailEye_SetShot(O *o, const D *d) {
    float w;
    cp(&o->a, EntityManager_get_entity_mapped(D_8035b330, d->x78)->pos());
    cp(&o->b, EntityManager_get_entity_mapped(D_8035b330, d->x7c)->pos());
    o->x48 = EntityManager_get_entity_mapped(D_8035b330, d->x74);
    o->x4c = d->x84;
    if (d->x80 == 0) o->x44 = 0;
    else o->x44 = EntityManager_get_entity_mapped(D_8035b330, (int)d->x80);
    set4(&o->x50, o->b.x - o->a.x, o->b.y - o->a.y, o->b.z - o->a.z, w);
    setlen(&o->x50, o->x4c);
    o->a.x -= o->x50;
    o->a.y -= o->x54;
    o->a.z -= o->x58;
    o->b.x -= o->x50;
    o->b.y -= o->x54;
    o->b.z -= o->x58;
    if (o->x44) {
        float tt[4];
        V3 &t = *(V3 *)tt;
        D3 sc0(o->b.x * sda_m7dfc, o->b.y * sda_m7dfc, o->b.z * sda_m7dfc);
        D3 ta(o->a.x * sda_m7e00, o->a.y * sda_m7e00, o->a.z * sda_m7e00);
        t.x = ta.x; t.y = ta.y; t.z = ta.z;
        D3 m(t.x + sc0.x, t.y + sc0.y, t.z + sc0.z);
        float mx = m.x, my = m.y, mz = m.z;
        float *v = (float *)o->x44->pos();
        D3 dd(v[0] - mx, v[1] - my, v[2] - mz);
        float dx = dd.x, dy = dd.y, dz = dd.z;
        float r = 1.0f / My_sqrtf(dx * dx + dy * dy + dz * dz);
        float nx = dx * r, ny = dy * r, nz = dz * r;
        dx = nx; dy = ny; dz = nz;
        float dot = dx * o->a.x + dy * o->a.y + dz * o->a.z;
        o->x60 = dx;
        o->x64 = dy;
        o->x68 = dz;
        o->x6c = dot;
    }
}
