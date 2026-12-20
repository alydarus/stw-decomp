/* 800e4390 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e4390 */
//CPP
#include "match/ctx.h"

/* Particle ring emitter, second pool (slots 0x50..0x12f): moves and spins every live particle, then spawns three new ones at
   the owner's bone 0x10. Sibling of exact 800e3d24 (first pool); Xbox twin 0x471d0.
   - Page / SpriteBlock with Sprites(), Colours(), Depths(), Rects() is the class of the exact 80077174 and 8007774c, which walk
     the same 16-sprite pages with the same getters. It is used here for every access to a page. It replaces hand-made
     addresses that left words 152-159 (life and block loads) and 238 (a needless mask) different.
   - V3c with RotateZ / Transform / Radius, Cos / Sin by value, the bone lookup: as in 800e3d24.
     Vector (0, radius, 0) is built before the angle byte is read: Xbox 0x47346, then 0x4734b..0x47351.
   - without rotation the position is origin + direction * distance by the vector operators: Xbox 0x473c8, 0x473d5.
   - the spawn half has its own newPart / newSlot, as in 800e3d24; their place in the declaration list is chosen by the match.
   - the new angle byte is held in a local because the call comes before the page is read (DOL bl, then lwz / lhz).
     Grey area: the Xbox build forms that address before the call (0x476c3).
   - the colour bytes g, b and a are kept in locals before the spawn loop, like `al` in 800e3d24, which keeps a only. Grey area:
     read from col inside the loop the length is the same and only registers differ.
   - the slot address is worked out by byte offset, as in 800e3d24; &o->arr[i] gives 6 other words, at the spawn one more.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset and the assignments to x0 / x10 store it (DOL stfs 0x534 / 0x544 from a
   saved register never written), like 800e3d24. Fix for a PC port. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
struct M44 { float m[4][4]; };
struct C4 { u8 r, g, b, a; void Set(u8 cr, u8 cg, u8 cb, u8 ca) { r = cr; g = cg; b = cb; a = ca; } };
/* one page of sprites; first = this user's first sprite */
struct Sprite { float x, y, z; u32 size; };
struct SpriteBlock {
    Sprite sprites[0x10];
    u32 rects[0x10];
    C4 colours[0x10];
    u8 depths[0x10];
    Sprite *Sprites() { return sprites; }
    u32 *Rects() { return rects; }
    C4 *Colours() { return colours; }
    u8 *Depths() { return depths; }
};
struct Page {
    SpriteBlock *block; u16 x4; u16 first;
    SpriteBlock *Block() { return block; }
    Sprite *Sprites() { return Block()->Sprites() + first; }
    u32 *Rects() { return Block()->Rects() + first; }
    C4 *Colours() { return Block()->Colours() + first; }
    u8 *Depths() { return Block()->Depths() + first; }
};
struct EL { V4 x0; V4 x10; float x20, x24, x28, x2c, x30, x34, x38, x3c, x40, x44; short x48, x4a;
    float Radius() const { return x24 * (1.0f - (float)x4a * x44) + x20; } };
struct SB { char p0[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; };
struct MO { char p0[0x188]; SB *x188; M44 *x18c; };
struct O { char p0[8]; MO *x8; char pc[0x20 - 0xc]; MO *x20; u16 x24; u16 x26; float x28; int x2c; float x30; char p34[4]; u8 x38; char p39[0x68 - 0x39]; Page *x68[0x130]; EL arr[0x12f]; char p5f1c[0x5f9c - 0x5f1c]; int x5f9c; char p5fa0[4]; u32 x5fa4; char p5fa8[4]; void *x5fac; };
struct V3c { float x, y, z; V3c() {} void RotateZ(float a); void Transform(const M44 &m); V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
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
extern "C" u32 sda2_m6480;
extern "C" u8 fn_800e4b74(EL *);
extern "C" short fn_800e4b24(EL *);
extern "C" void fn_8019a8f8(void *, int, u32 *);
extern "C" int fn_80206140(int *, int, int);
extern "C" float fn_80206100(int *);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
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
static inline float Cos(float a) { return fn_802d17a8(a); }
static inline float Sin(float a) { return fn_802d1d10(a); }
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
static inline M44 *boneMatrix(M44 *m, const SB *sb, int v) { return &m[(s8)bone(sb, v)]; }
extern "C" u8 fn_800e4390(O *o, u8 flag, float dt) {
    static MI ident;
    M44 m;
    UF u;
    Page *h;
    EL *e;
    short life;
    EL *newPart;
    Page *newSlot;
    u8 cg;
    u8 cbb;
    u32 i;
    u8 al;
    m = ident.m;
    int cnt = o->x5f9c;
    for (i = 0x50; i < 0x130 && cnt != 0; i++) {
        h = o->x68[i];
        if (h->Sprites()->size != 0xffffffff) {
            cnt--;
            e = (EL *)((char *)o->arr + i * sizeof(EL));
            e->x28 += e->x2c * dt;
            if (flag) {
                if (--e->x4a <= 0) {
                    h->Sprites()->size = 0xffffffff;
                    o->x5f9c--;
                } else {
                    h->Colours()->a += fn_800e4b74(e);
                    e->x2c *= e->x30;
                    if (i & 1) {
                        *h->Depths() += 2;
                    } else {
                        *h->Depths() -= 2;
                    }
                    if (i & 3) {
                        {
                            V3c tt = *(V3c *)&e->x0 + *(V3c *)&e->x10 * e->x28;
                            m.m[0][3] = tt.x;
                            m.m[1][3] = tt.y;
                            m.m[2][3] = tt.z;
                        }
                        V3c p(0.0f, e->Radius(), 0.0f);
                        p.RotateZ(6.2831855f / 255.0f * (float)*h->Depths());
                        p.Transform(m);
                        Sprite *v = h->Sprites();
                        v->x = p.x;
                        v->y = p.y;
                        v->z = p.z;
                    } else {
                        Sprite *v;
                        V3c q = *(V3c *)&e->x0 + *(V3c *)&e->x10 * e->x28;
                        v = h->Sprites();
                        v->x = q.x;
                        v->y = q.y;
                        v->z = q.z;
                    }
                    {
                        int step = fn_800e4b24(e);
                        u32 n = step + (h->Sprites()->size >> 16);
                        u.i = n;
                        u.i |= u.i << 16;
                        *(float *)&h->Sprites()->size = u.f;
                    }
                }
            }
        }
    }
    if (flag && !o->x38) {
        void *p22 = o->x5fac;
        C4 col;
        UF uu;
        float decay, spin;
        int c;
        c = fn_80206140(&sda_m6630, 0, 0xff) | 0xf;
        *(u32 *)&col = sda2_m6480;
        col.r = c & 0x1f;
        col.g = col.r - 4;
        {
            float rr = fn_80206100(&sda_m6630);
            al = col.a;
            uu.i = o->x24 | (o->x24 << 16);
            rr = 0.25f * rr + 0.75f;
            life = (int)((float)o->x2c * rr);
            decay = -(float)al / (float)(life >> 1);
        }
        spin = 5.0f * fn_80206100(&sda_m6630);
        cg = col.g;
        cbb = col.b;
        for (int j = 0; j < 3; j++) {
            newSlot = o->x68[o->x5fa4];
            M44 *mm;
            if (newSlot->Sprites()->size == 0xffffffff) o->x5f9c++;
            newPart = (EL *)((char *)o->arr + o->x5fa4 * sizeof(EL));
            mm = boneMatrix(o->x20->x18c, o->x8->x188, 0x10);
            newPart->x10 = V4(mm->m[0][2], mm->m[1][2], mm->m[2][2]);
            newPart->x0 = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
            newPart->x2c = o->x28;
            newPart->x28 = 0.0f;
            newPart->x48 = life;
            newPart->x4a = life;
            newPart->x44 = 1.0f / (float)newPart->x48;
            newPart->x34 = decay;
            newPart->x38 = 0.0f;
            newPart->x30 = o->x30;
            newPart->x3c = ((float)o->x26 - (float)o->x24) / (float)life;
            newPart->x40 = 0.0f;
            newPart->x20 = 0.5f;
            newPart->x24 = spin;
            {
                Sprite *v = newSlot->Sprites();
                v->x = newPart->x0.x;
                v->y = newPart->x0.y;
                v->z = newPart->x0.z;
            }
            *(float *)&newSlot->Sprites()->size = uu.f;
            {
                int turn = fn_80206140(&sda_m6630, 0, 0xff);
                *newSlot->Depths() = turn;
            }
            newSlot->Colours()->Set(col.r, cg, cbb, al);
            fn_8019a8f8(p22, 3, newSlot->Rects());
            if (++o->x5fa4 >= 0x130) o->x5fa4 = 0x50;
        }
    }
    return o->x5f9c != 0;
}
