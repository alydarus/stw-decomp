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
typedef struct O { char p[0x24]; V4 rail_start; V4 rail_end; N *plane_entity; N *target; float setback;
    V4 offset; V4 plane; } O;    /* names: 8016b270 */
typedef struct D { char p[0x74]; int target; int rail_start; int rail_end; unsigned int plane_entity; float setback; } D;    /* the shot of an Ent_CAMERA: numbers of entities */
extern "C" {
extern char D_8035b330[];
extern N *EntityManager_get_entity_mapped(char *, int);
float sda_m7dfc = 0.5f;
float sda_m7e00 = 0.5f;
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
extern "C" void SetShot__7RailEyeFPC10CameraShot(O *o, const D *d) {
    float w;
    cp(&o->rail_start, EntityManager_get_entity_mapped(D_8035b330, d->rail_start)->pos());
    cp(&o->rail_end, EntityManager_get_entity_mapped(D_8035b330, d->rail_end)->pos());
    o->target = EntityManager_get_entity_mapped(D_8035b330, d->target);
    o->setback = d->setback;
    if (d->plane_entity == 0) o->plane_entity = 0;
    else o->plane_entity = EntityManager_get_entity_mapped(D_8035b330, d->plane_entity);
    set4(&o->offset.x, o->rail_end.x - o->rail_start.x, o->rail_end.y - o->rail_start.y, o->rail_end.z - o->rail_start.z, w);
    setlen(&o->offset.x, o->setback);
    o->rail_start.x -= o->offset.x;
    o->rail_start.y -= o->offset.y;
    o->rail_start.z -= o->offset.z;
    o->rail_end.x -= o->offset.x;
    o->rail_end.y -= o->offset.y;
    o->rail_end.z -= o->offset.z;
    if (o->plane_entity) {
        float tt[4];
        V3 &t = *(V3 *)tt;
        D3 sc0(o->rail_end.x * sda_m7dfc, o->rail_end.y * sda_m7dfc, o->rail_end.z * sda_m7dfc);
        D3 ta(o->rail_start.x * sda_m7e00, o->rail_start.y * sda_m7e00, o->rail_start.z * sda_m7e00);
        t.x = ta.x; t.y = ta.y; t.z = ta.z;
        D3 m(t.x + sc0.x, t.y + sc0.y, t.z + sc0.z);
        float mx = m.x, my = m.y, mz = m.z;
        float *v = (float *)o->plane_entity->pos();
        D3 dd(v[0] - mx, v[1] - my, v[2] - mz);
        float dx = dd.x, dy = dd.y, dz = dd.z;
        float r = 1.0f / My_sqrtf(dx * dx + dy * dy + dz * dz);
        float nx = dx * r, ny = dy * r, nz = dz * r;
        dx = nx; dy = ny; dz = nz;
        float dot = dx * o->rail_start.x + dy * o->rail_start.y + dz * o->rail_start.z;
        o->plane.x = dx;
        o->plane.y = dy;
        o->plane.z = dz;
        o->plane.w = dot;
    }
}
