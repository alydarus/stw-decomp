/* 80200894 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_AddBoltSegments */
//CPP
#include "match/ctx.h"

/* Moves 21 points by the 3x4 matrix m, then builds one frame per segment (20): column 2 = the segment d,
   column 0 = up x d scaled to `scale` (1,0,0 when d is vertical), column 1 = d x side scaled to `scale`, column 3 = the start point.
   Both lengths use Len() through the float overload of sqrt in the Metrowerks <cmath>
   (include/refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath lines 170-172).
   SetCol takes a V3: the start point is loaded whole (z, y, x at 80200c74..80200c7c) before its three stores. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } P4;
typedef struct { f32 m[16]; } M44;
typedef struct { char p0[8]; M44 m; } El;
typedef struct { char p0[8]; int n; El *e; } Obj;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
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
inline f32 sqrt(f32 x) { return My_sqrtf(x); }
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenSq() const { return z * z + (x * x + y * y); }
    f32 Len() const { return sqrt(LenSq()); }
    V3 Cross(const V3 &b) const { return V3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
};
inline V3 Sub(const P4 &a, const P4 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
extern M44 s_ident;
inline void SetCol(M44 *m, int c, const V3 &v) { m->m[c] = v.x; m->m[c + 4] = v.y; m->m[c + 8] = v.z; }

extern signed char s_init;
extern "C" void Plasma_AddBoltSegments(Obj *o, P4 *pts, M44 *out, f32 (*m)[4], f32 scale);
void Plasma_AddBoltSegments(Obj *o, P4 *pts, M44 *out, f32 (*m)[4], f32 scale)
{
    int j;
    P4 *a;
    M44 *mt;
    u32 i;
    pts[0].x = 0.0f;
    pts[0].y = 0.0f;
    pts[0].z = 0.0f;
    for (j = 0; j < 21; j++) {
        P4 *p = &pts[j];
        f32 x = p->x, y = p->y, z = p->z;
        p->x = m[0][3] + (z * m[0][2] + (x * m[0][0] + y * m[0][1]));
        p->y = m[1][3] + (z * m[1][2] + (x * m[1][0] + y * m[1][1]));
        p->z = m[2][3] + (z * m[2][2] + (x * m[2][0] + y * m[2][1]));
    }
    for (i = 0; i < 20; i++) {
        V3 u, s;
        if (!s_init) {
            s_ident.m[0] = 1.0f;
            s_ident.m[1] = 0.0f; s_ident.m[2] = 0.0f; s_ident.m[3] = 0.0f;
            s_ident.m[4] = 0.0f; s_ident.m[5] = 1.0f; s_ident.m[6] = 0.0f; s_ident.m[7] = 0.0f;
            s_ident.m[8] = 0.0f; s_ident.m[9] = 0.0f; s_ident.m[10] = 1.0f; s_ident.m[11] = 0.0f;
            s_ident.m[12] = 0.0f; s_ident.m[13] = 0.0f; s_ident.m[14] = 0.0f; s_ident.m[15] = 1.0f;
            s_init = 1;
        }
        mt = &out[i];
        *mt = s_ident;
        a = &pts[i];
        V3 d = Sub(a[1], a[0]);
        if (d.x == 0.0f && d.z == 0.0f) {
            s = V3(1.0f, 0.0f, 0.0f);
        } else {
            V3 up(0.0f, 1.0f, 0.0f);
            s = up.Cross(d);
            s *= scale / s.Len();
        }
        {
            u = d.Cross(s);
            u *= scale / u.Len();
        }
        SetCol(mt, 0, s);
        SetCol(mt, 1, u);
        SetCol(mt, 2, d);
        SetCol(mt, 3, V3(a->x, a->y, a->z));
        o->e[o->n].m = *mt;
        o->n++;
    }
}
