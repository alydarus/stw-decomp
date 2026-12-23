/* 800e3d24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e3d24 */
//CPP
#include "match/ctx.h"

/* Particle ring emitter, first pool (slots 0..0x4f): move and spin every live particle, then spawn one new particle at
   the owner's bone 0x10. Sibling of 800e4390 (second pool, slots 0x50..0x12f).
   Xbox twin 0x46c60 (its sibling 0x471d0), found by the constants 0.25 / 0.75 / 3 / 0.5 with 0x50, 0x100, 0x143, 0x180.
   Evidence there for the helpers used here:
   - vector (0, radius, 0) built by the three-value constructor 0x1ad190 (call at 0x46e10);
   - V3c::RotateZ(angle), angle passed by value: 0x1ada90 (call at 0x46e30);
   - V3c::Transform(matrix), in place, works on a copy of the vector: written out at 0x46e35..0x46efa, called as a
     member at 0x46210 by the sibling (0x4737d); only then x, y, z are stored in the vertex;
   - the radius formula stands in both functions (0x46de9..0x46dfb, 0x4731e..0x47336); EL has methods (0x46420 is
     800e4b74 called with the particle as this). That Radius() is a method is our reading, not proven by the Xbox code.
   - spawn half: position and direction are vectors made by the three-value constructor (0x47068 calls 0x1ad190, which
     writes x, y, z only) and then assigned as four floats (0x47051, 0x4707b call 0x1ad6f0).
   Slots are read directly, o->x68[i], as in matched 800e4be0. The spawn half has its own particle and slot variables;
   their place in the declaration list is chosen by the match, the Xbox code cannot show it.
   Cos / Sin by value as in matched 8002c558, 80031f08, 800a46e4.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset, and the assignments to e->x0 / e->x10 store it (DOL stfs f31
   0x534/0x544(r31), f31 never written), like matched 801ce1e4. Fix for a PC port. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
struct M44 { float m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct VX { float x, y, z; u32 c; };
struct BUF {
    VX v[0x10];
    u32 uv[0x10];
    C4 col[0x10];
    u8 sz[0x10];
};
struct H2 { BUF *x0; u16 x4; u16 x6; };          /* handle: buffer + vertex index */
static inline u32 *Uvs(H2 *h) { return h->x0->uv; }    /* array accessor as in hud_marker_block.h */
struct EL {                                       /* one particle (0x4c bytes) */
    V4 x0;          /* origin */
    V4 x10;         /* direction */
    float x20;      /* base radius */
    float x24;      /* radius growth */
    float x28;      /* distance travelled */
    float x2c;      /* speed */
    float x30;      /* speed damping */
    float x34;      /* alpha step */
    float x38, x3c, x40;
    float x44;      /* 1 / life */
    short x48;      /* life */
    short x4a;      /* frames left */
    float Radius() const { return x24 * (1.0f - (float)x4a * x44) + x20; }
};
struct SB { char p0[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; };
struct MO { char p0[0x188]; SB *x188; M44 *x18c; };
struct EP { MO *mo; u16 c0; u16 c1; float speed; int life; float damp; };   /* emitter params */
struct O {
    char p0[8];
    EP e0;          /* 0x08: pool 0 */
    char p1c[4];
    EP e1;          /* 0x20: pool 1 */
    char p34[4];
    u8 x38;         /* spawning disabled */
    char p39[0x68 - 0x39];
    H2 *x68[0x130];
    EL arr[0x130];
    char p5f68[0x5f98 - 0x5f68];
    int x5f98;      /* live count pool 0 */
    int x5f9c;      /* live count pool 1 */
    u32 x5fa0;      /* next slot pool 0 */
    u32 x5fa4;      /* next slot pool 1 */
    char p5fa8[4];
    void *x5fac;
};
struct V3c {
    float x, y, z;
    V3c() {}
    void RotateZ(float a);
    void Transform(const M44 &m);
    V3c(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline V3c operator*(const V3c &v, float s) { return V3c(v.x * s, v.y * s, v.z * s); }
inline V3c operator+(const V3c &a, const V3c &b) { return V3c(a.x + b.x, a.y + b.y, a.z + b.z); }
union UF { u32 i; float f; };
struct MI {
    M44 m;
    MI() {
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
    }
};
extern "C" int sda_m6630;
extern "C" u32 sda2_m64a8;
extern "C" u8 fn_800e4b74(EL *);
extern "C" void fn_8019a8f8(void *, int, u32 *);
extern "C" int fn_80206140(int *, int, int);
extern "C" float fn_80206100(int *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline u8 bone(const SB *x, int v) {
    u8 idx;
    s8 c;
    if (x == 0) return 0;
    c = v;
    idx = c;
    if (c < 0x23) idx = x->x624[c];
    if (idx >= x->x4) idx = x->x624[0];
    return idx;
}
static inline float Cos(float a) { return cos(a); }
static inline float Sin(float a) { return sin(a); }
inline void V3c::RotateZ(float a) {
    float c = Cos(a);
    float s = Sin(a);
    float ox = x;
    x = x * c - y * s;
    y = ox * s + y * c;
}
inline void V3c::Transform(const M44 &m) {
    V3c t = *this;
    x = t.x * m.m[0][0] + t.y * m.m[0][1] + t.z * m.m[0][2] + m.m[0][3];
    y = t.x * m.m[1][0] + t.y * m.m[1][1] + t.z * m.m[1][2] + m.m[1][3];
    z = t.x * m.m[2][0] + t.y * m.m[2][1] + t.z * m.m[2][2] + m.m[2][3];
}
extern "C" u8 fn_800e3d24(O *o, u8 flag, float dt);
u8 fn_800e3d24(O *o, u8 flag, float dt) {
    static MI ident;
    M44 m;
    C4 col;
    UF u;
    EL *newPart;     /* the particle spawned at the end */
    H2 *newSlot;
    EL *e;
    H2 *h;
    int cnt;
    u32 i;
    m = ident.m;
    cnt = o->x5f98;
    for (i = 0; i < 0x50 && cnt != 0; i++) {
        h = o->x68[i];
        if (h->x0->v[h->x6].c != 0xffffffff) {
            cnt--;
            e = (EL *)((char *)o->arr + i * sizeof(EL));
            e->x28 = e->x2c * dt + e->x28;
            if (flag) {
                if (--e->x4a <= 0) {
                    h->x0->v[h->x6].c = 0xffffffff;
                    o->x5f98--;
                } else {
                                        C4 *cp = (C4 *)((char *)h->x0 + h->x6 * 4);
                    u8 *b;
                    cp[0x50].a += fn_800e4b74(e);
                    e->x2c *= e->x30;
                    b = (u8 *)h->x0 + h->x6;
                    if (i & 1) {
                        u8 v = b[0x180];
                        b[0x180] = v + fn_80206140(&sda_m6630, 1, 3);
                    } else {
                        u8 v = b[0x180];
                        b[0x180] = v - fn_80206140(&sda_m6630, 1, 3);
                    }
                    {
                        V3c tt = *(V3c *)&e->x0 + *(V3c *)&e->x10 * e->x28;
                        m.m[0][3] = tt.x;
                        m.m[1][3] = tt.y;
                        m.m[2][3] = tt.z;
                    }
                    m.m[0][2] = e->x10.x;
                    m.m[1][2] = e->x10.y;
                    m.m[2][2] = e->x10.z;
                    {
                        V3c p(0.0f, e->Radius(), 0.0f);
                        p.RotateZ(6.2831855f / 255.0f * (float)b[0x180]);
                        p.Transform(m);
                        VX *v = &h->x0->v[h->x6];
                        v->x = p.x;
                        v->y = p.y;
                        v->z = p.z;
                    }
                }
            }
        }
    }
    if (flag && !o->x38) {
        void *p22;
        M44 *mm;
        u32 life;
        float decay;
        u8 al;
        fn_80206140(&sda_m6630, 0, 0xff);
        p22 = o->x5fac;
        newSlot = o->x68[o->x5fa0];
        if (((u32 *)newSlot->x0)[newSlot->x6 * 4 + 3] == 0xffffffff) o->x5f98++;
        *(u32 *)&col = sda2_m64a8;
        {
            float rr = fn_80206100(&sda_m6630);
            al = col.a;
            rr = 0.25f * rr + 0.75f;
            life = (int)((float)o->e0.life * rr);
            decay = -(float)al / (float)(life >> 1);
        }
        newPart = (EL *)((char *)o->arr + o->x5fa0 * sizeof(EL));
        { MO *mo = o->e0.mo; SB *sb = mo->x188; M44 *mb = mo->x18c; mm = &mb[(s8)bone(sb, 0x10)]; }
        newPart->x0 = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
        newPart->x10 = V4(mm->m[0][2], mm->m[1][2], mm->m[2][2]);
        newPart->x2c = o->e0.speed;
        newPart->x28 = 0.0f;
        newPart->x48 = life;
        newPart->x4a = life;
        newPart->x44 = 1.0f / (float)newPart->x48;
        newPart->x34 = decay;
        newPart->x38 = 0.0f;
        newPart->x30 = o->e0.damp;
        newPart->x20 = 0.5f;
        newPart->x24 = 3.0f * fn_80206100(&sda_m6630);
        {
            u32 n = fn_80206140(&sda_m6630, o->e0.c0, o->e0.c1);
            u.i = n;
            u.i |= n << 16;
            *(float *)&newSlot->x0->v[newSlot->x6].c = u.f;
        }
        {
            VX *v = &newSlot->x0->v[newSlot->x6];
            v->x = newPart->x0.x;
            v->y = newPart->x0.y;
            v->z = newPart->x0.z;
        }
        { int rv = fn_80206140(&sda_m6630, 0, 0xff); u8 *b = (u8 *)newSlot->x0; b += newSlot->x6; b[0x180] = rv; }
        fn_8019a8f8(p22, 0, &Uvs(newSlot)[newSlot->x6]);
        {
            u8 *cb = (u8 *)newSlot->x0;
            cb += newSlot->x6 * 4;
            cb[0x140] = col.r;
            cb[0x141] = col.g;
            cb[0x142] = col.b;
            cb[0x143] = al;
        }
        if (++o->x5fa0 >= 0x50) o->x5fa0 = 0;
    }
    return o->x5f98 != 0;
}
