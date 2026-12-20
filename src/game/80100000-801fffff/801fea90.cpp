/* 801fea90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801fea90 */
//CPP
#include "match/ctx.h"


/* 801fea90: emitter spawns one particle. RotX and RotY take the wrapped angle, as the Xbox methods 0x1ad9b0 / 0x1ada20 do; wrap,
   cosf_ and sinf_ return a named result, the same helpers as in 800385e0. With them one local order serves both turns.
   ORIGINAL READS UNSET VALUE: V4::w of v and pos is stored from a never-written f29 (DOL words 210, 324, 409). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    /* w stays unset: the DOL stores a never-written f29 as w at words 210, 324, 409 */
    V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
};
struct Range { f32 max, min; };
struct Colour { u8 r, g, b; };
struct Desc { u16 x0, x2; Range speed, spread; char p14[8]; Colour col; char p1f[5]; u8 aimed; };
struct Verts { V4 pos[20]; u8 col[20][4]; };
struct Buf { Verts *data; u16 x4; u16 n; };
struct Slot { char p[0x10]; };
/* array class with operator[], as in matched 801fe8c4 of this unit */
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
struct Emitter { char *x0; V4 *pos; V4 *dir; int xc; Desc *desc; char p14[0x24]; Arr<Slot, 64> slots; Buf *bufs[4]; };
extern "C" {
extern int sda_m6630;
extern f32 sda_m7528;
double fn_802d1d10(double);
double fn_802d17a8(double);
double fn_802d1ea0(double, double);
f32 fn_80206100(int *);
u32 fn_80206140(int *, int, int);
void fn_801ff328(Slot *, V4 *, V4 *, Colour *, u32, char *);
void fn_8019a710(char *, Buf *);
void fn_801fea90(Emitter *o, int k);
}

inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (f32)Round((x) / 6.2831855f))
inline f32 wrap(f32 a) { f32 r = a - 6.2831855f * (f32)Round(a / 6.2831855f); return r; }
inline f32 cosf_(f32 a) { f32 r = fn_802d17a8(a); return r; }
inline f32 sinf_(f32 a) { f32 r = fn_802d1d10(a); return r; }
inline void RotY(V4 &v, f32 a) {
    f32 o = v.x;
    f32 c = cosf_(a);
    f32 s = sinf_(a);
    v.x = v.x * c + v.z * s;
    v.z = o * -s + v.z * c;
}
inline void RotX(V4 &v, f32 a) {
    f32 o = v.y;
    f32 c = cosf_(a);
    f32 s = sinf_(a);
    v.y = v.y * c - v.z * s;
    v.z = o * s + v.z * c;
}
inline u8 Brighten(u8 c) { return c + (u8)Round(0.5f * (255.0f - c)); }
inline f32 Yaw(const V4 &d) { return (f32)fn_802d1ea0(d.x, d.z); }
inline f32 Length(const V4 *v) { return My_sqrtf(v->z * v->z + (v->x * v->x + v->y * v->y)); }
inline f32 Pitch(V4 *flat, const Emitter *o) {
    f32 x = o->dir->x, z = o->dir->z;
    flat->x = x;
    flat->y = 0.0f;
    flat->z = z;
    return (f32)fn_802d1ea0(Length(flat), o->dir->y) - 1.5707964f;
}

void fn_801fea90(Emitter *o, int k) {
    Desc *desc = o->desc;
    Colour *col = &desc->col;
    u8 r = Brighten(col->r);
    u8 g = Brighten(col->g);
    u8 b = Brighten(col->b);
    V4 v;
    V4 pos;
    V4 flat;
    f32 min;
    if (desc->aimed) {
        min = desc->speed.min;
        f32 speed = (desc->speed.max - min) * fn_80206100(&sda_m6630) + min;
        f32 yaw = Yaw(*o->dir);
        f32 angle = Pitch(&flat, o);
        f32 pitch = wrap(angle);
        v = V4(0.0f, 0.0f, speed);
        f32 up = o->desc->spread.min;
        f32 side = o->desc->spread.max;
        f32 down = -up;
        f32 back = -side;
        f32 dx = (up - down) * fn_80206100(&sda_m6630) + down;
        f32 dy = (side - back) * fn_80206100(&sda_m6630) + back;
        RotX(v, wrap(pitch + dx));
        RotY(v, wrap(yaw + dy));
    } else {
        min = desc->spread.min;
        v = V4(0.0f, 0.0f, (desc->spread.max - min) * fn_80206100(&sda_m6630) + min);
        RotY(v, wrap(6.2831855f * fn_80206100(&sda_m6630)));
        desc = o->desc;
        min = desc->speed.min;
        v.y = (desc->speed.max - min) * fn_80206100(&sda_m6630) + min;
    }
    u32 life = fn_80206140(&sda_m6630, o->desc->x0, o->desc->x2);
    life |= life << 16;
    f32 along = fn_80206100(&sda_m6630);
    pos = *o->pos + v * along * sda_m7528;
    fn_801ff328(&o->slots[k], &pos, &v, col, life, o->x0);
    u32 bits = life << (fn_80206140(&sda_m6630, 0, 2) + 2);
    bits |= bits << 16;
    fn_8019a710(o->x0 + 0xc, o->bufs[k]);
    Buf *buf = o->bufs[k];
    V4 *q = &buf->data->pos[buf->n];
    q->x = pos.x;
    q->y = pos.y;
    q->z = pos.z;
    *(u32 *)&o->bufs[k]->data->pos[o->bufs[k]->n].w = bits;
    Buf *cb = o->bufs[k];
    Verts *data = cb->data;
    u32 n = cb->n;
    data->col[n][0] = r;
    data->col[n][1] = g;
    data->col[n][2] = b;
    data->col[n][3] = 4;
}
