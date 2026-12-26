/* 80220e98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteDrawList_DrawPage */
//CPP
#include "match/ctx.h"

// Draws one page of 16 sprites as GX quads. Names are guesses.
// Evidence for the forms used here:
// - Low(): the size word is used as two 16-bit halves. Xbox twins 0x1a7070 (world pages) and 0x1a6d00 (screen pages) load each half
//   as a word and mask it with 0x7fff (0x1a6dfa, 0x1a6e0a, 0x1a72d4), and test bit 15 of the low half alone (0x1a6d9d).
//   u16 Height() is the upper-half getter of the same size word in exact 80077174.
// - Transform() copies the corner offset whole and writes the result back to it: Xbox 0x1a73ca to 0x1a75a9.
// - Distance() / Sub() write three floats through a V3 pointer into a V4 local, as in exact 801ea860: the DOL keeps the stores
//   at 0x20, 0x24, 0x28(row1) and 0x10, 0x14, 0x18(row1), 16 bytes apart, and never writes the fourth word.
// - GXFIFO is the plain SDK form without volatile, as in exact 80081ce0, 80089018, 800812ec, 80189cd4.
/* draw one 16-sprite vertex page (the X page format written by 800c0e1c / 800c52c4 / 8027b080):
   every live sprite becomes a GX quad, rotated by its angle byte, either billboarded in the world
   (camera rotation transposed, distance fade) or flat on screen (scale -100, half-texel offset). */
extern "C" double __frsqrte(double);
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); } };
struct Vt {
    V3 pos;
    u16 Height() const { return w >> 16; }
    u16 Low() const { return w; }
    int Width() const { return Low() & 0x7fff; }
    u8 Mirror() const { return (Low() & 0x8000) != 0; }
    u32 w;      /* upper half: height (bit 15 = hidden), lower half: width (bit 15 = mirrored) */
};
struct Pg {
    Vt v[16];
    u8 uv[16][4];   /* 0x100 texel rect u0 v0 u1 v1 */
    u8 col[16][4];  /* 0x140 rgba */
    u8 rot[16];     /* 0x180 angle, 256 steps */
    int tex;        /* 0x190 texture slot */
    u8 screen;      /* 0x194 screen-space page */
};
struct M44 {
    f32 m[4][4];
    void ClearTrans() { m[0][3] = m[1][3] = m[2][3] = 0.0f; }
};
/* texture slot table (0x14 bytes each) */
struct TexSlot {
    void *pal;
    void *obj;    /* GXTexObj */
    char p8[0xc];
};
union WGPipe {
    u8 u8;
    u16 u16;
    f32 f32;
};
#define GXFIFO (*(WGPipe *)0xcc008000)
f32 D_803e2640[256];     /* cos table */
extern f32 D_803e2a40[256];     /* sin table */
extern TexSlot D_803662e4[];
extern char D_803669c4[];
extern u8 D_803671c4[];       /* one flag per 32 bytes of texture object: uses the second TEV mode */
extern M44 D_803848a8;          /* camera view matrix */
struct Cam { char p0[0x1c]; V3 pos; };
extern Cam D_803849c8;          /* camera (position at 0x1c) */
struct Gfx { char p0[0x114]; u8 off; };
extern Gfx D_803a64dc;          /* off = drawing disabled */
void *sda_m6550;           /* last loaded texture */
u32 sda_m6548;
u32 sda_m7c64 = 1000; /* texture slot range drawn here */
extern int sda_m744c;           /* current TEV mode */
extern void *sda_m7458;
f32 sda_m7c6c = 2.0f;
f32 sda_m7c70 = 4.0f; /* fade start / end, in sprite sizes */
extern "C" {
double cos(double);
double sin(double);
void GXLoadTexObj(void *obj, int map);
void RenderState_SetTevMode(int);
void RenderState_SetTextureStages(int mode);
void RenderState_apply(void *pal);
void GXSetCullMode(int);
void GXSetZCompLoc(int);
void GXSetZMode(int, int, int);
void GXSetAlphaCompare(int, int, int, int, int);
void GXLoadPosMtxImm(M44 *m, int id);
void GXLoadNrmMtxImm(M44 *m, int id);
void GXBegin(int prim, int fmt, int n);
}
extern "C" void Swap_float(f32 *a, f32 *b);   /* swap */
static inline M44 Inverse(const M44 &o) {
    M44 r = o;
    f32 *row1 = r.m[1];
    Swap_float(&r.m[0][1], &row1[0]);
    f32 *row2 = r.m[2];
    Swap_float(&r.m[0][2], &row2[0]);
    Swap_float(&row1[2], &row2[1]);
    return r;
}
struct V4 { f32 x, y, z, w; };
static inline void Transform(V3 &v, const M44 &m) {
    V3 o = v;
    v.x = m.m[0][3] + (o.z * m.m[0][2] + (o.x * m.m[0][0] + o.y * m.m[0][1]));
    v.y = m.m[1][3] + (o.z * m.m[1][2] + (o.x * m.m[1][0] + o.y * m.m[1][1]));
    v.z = m.m[2][3] + (o.z * m.m[2][2] + (o.x * m.m[2][0] + o.y * m.m[2][1]));
}
struct Once { u8 done; Once() : done(0) {} };
static inline void Sub(V3 *d, const V3 &a, const V3 &b) { *d = a - b; }
static inline f32 LenSq(const V4 &v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline f32 Distance(const V3 &a, const V3 &b) { V4 d; Sub((V3 *)&d, a, b); return My_sqrtf(LenSq(d)); }
static inline void tevmode(int m) {
    if (sda_m744c != m) {
        if (sda_m744c != 0) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(m);
        sda_m744c = m;
    }
}
struct Ident : M44 {
    Ident() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = m[3][1] = m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
static inline void GXPosition3f32(f32 x, f32 y, f32 z) {
    GXFIFO.f32 = x;
    GXFIFO.f32 = y;
    GXFIFO.f32 = z;
}
static inline void GXColor4u8(u8 r, u8 g, u8 b, u8 a) {
    GXFIFO.u8 = r;
    GXFIFO.u8 = g;
    GXFIFO.u8 = b;
    GXFIFO.u8 = a;
}
static inline void GXTexCoord2u16(u16 s, u16 t) {
    GXFIFO.u16 = s;
    GXFIFO.u16 = t;
}

extern "C" void SpriteDrawList_DrawPage(Pg *pg) {
    static Once tabok;
    u32 n, i, k;
    M44 c;
    if (!tabok.done) {
        tabok.done = 1;
        for (i = 0; i < 256; i++) {
            f32 t = (2.0f * (f32)i * 3.1415927f) / 256.0f;
            D_803e2640[i] = (f32)sin(t);
            D_803e2a40[i] = (f32)cos(t);
        }
    }
    n = 0;
    for (i = 0; i < 16; i++) {
        if (!((pg->v[i].w >> 16) & 0x8000)) n++;
    }
    if (n == 0) return;
    {
        void *obj = D_803662e4[pg->tex].obj;
        if (obj != sda_m6550) {
            sda_m6550 = obj;
            GXLoadTexObj(obj, 6);
        }
    }
    if ((u32)pg->tex < sda_m6548 || (u32)pg->tex > sda_m7c64) return;
    if (D_803671c4[((char *)sda_m6550 - D_803669c4) / 32]) tevmode(4);
    else tevmode(3);
    RenderState_apply(D_803662e4[pg->tex].pal);
    sda_m7458 = 0;
    GXSetCullMode(0);
    GXSetZCompLoc(0);
    GXSetZMode(1, 3, 0);
    GXSetAlphaCompare(6, 1, 0, 7, 0);
    if (pg->screen) {
        static Ident ident;
        c = ident;
        c.m[0][0] = -100.0f;
        c.m[1][1] = c.m[0][0];
    } else {
        /* billboard: inverse camera rotation, no translation */
        c = Inverse(D_803848a8);
        c.ClearTrans();
        GXLoadPosMtxImm(&D_803848a8, 0);
        GXLoadNrmMtxImm(&D_803848a8, 0);
    }
    if (D_803a64dc.off) return;
    Cam *cam = &D_803849c8;
    GXBegin(0x80, 0, (n & 0x3fff) << 2);
    for (i = 0, k = 0; k < n; i++) {
        if (!(pg->v[i].Height() & 0x8000)) {
            u8 r = pg->rot[i];
            f32 h = 0.01f * (f32)pg->v[i].Height(), w = 0.01f * (f32)pg->v[i].Width();
            f32 cs = D_803e2640[r], sn = D_803e2a40[r];
            f32 hh = h / 2.0f;
            f32 hw = w / 2.0f;
            u8 mirror = pg->v[i].Mirror();
            const V3 &pos = pg->v[i].pos;
            V3 a(-hh * sn + hw * cs, -hw * sn - hh * cs, 0.0f);
            V3 b(hh * sn + hw * cs, -hw * sn + hh * cs, 0.0f);
            Transform(a, c);
            Transform(b, c);
            V3 p1 = pos - a;
            V3 p2 = pos - b;
            V3 p4 = pos + b;
            V3 p3 = pos + a;
            f32 d, sz;
            d = Distance(cam->pos, pos);
            sz = Distance(b, a);
            u8 scr = pg->screen;
            f32 fade = 1.0f;
            if (!scr && d < sda_m7c70 * sz && d >= sda_m7c6c * sz) {
                fade = d / sz;
                fade -= sda_m7c6c;
                fade /= sda_m7c70 - sda_m7c6c;
                if (fade < 0.0f) fade = 0.0f;
                if (fade > 1.0f) fade = 1.0f;
            } else if (!scr && d < sda_m7c6c * sz) {
                /* too close: collapse the quad */
                p3.x = p4.x = p2.x = p1.x = 0.0f;
                p3.y = p4.y = p2.y = p1.y = 0.0f;
                p3.z = p4.z = p2.z = p1.z = 0.0f;
            }
            if (scr) {
                /* texel centres; mirrored sprites shift by two pixels */
                p1.x -= 0.5f; p2.x -= 0.5f; p4.x -= 0.5f; p3.x -= 0.5f;
                p1.y -= 0.5f; p2.y -= 0.5f; p4.y -= 0.5f; p3.y -= 0.5f;
                if (mirror) {
                    p1.x += 2.0f; p2.x += 2.0f; p4.x -= 2.0f; p3.x -= 2.0f;
                }
            }
            GXPosition3f32(p1.x, p1.y, p1.z);
            GXColor4u8(pg->col[i][0], pg->col[i][1], pg->col[i][2], (u8)((f32)pg->col[i][3] * fade));
            GXTexCoord2u16(pg->uv[i][0], pg->uv[i][1]);
            GXPosition3f32(p2.x, p2.y, p2.z);
            GXColor4u8(pg->col[i][0], pg->col[i][1], pg->col[i][2], (u8)((f32)pg->col[i][3] * fade));
            GXTexCoord2u16(pg->uv[i][2] + 1, pg->uv[i][1]);
            GXPosition3f32(p3.x, p3.y, p3.z);
            GXColor4u8(pg->col[i][0], pg->col[i][1], pg->col[i][2], (u8)((f32)pg->col[i][3] * fade));
            GXTexCoord2u16(pg->uv[i][2] + 1, pg->uv[i][3] + 1);
            GXPosition3f32(p4.x, p4.y, p4.z);
            GXColor4u8(pg->col[i][0], pg->col[i][1], pg->col[i][2], (u8)((f32)pg->col[i][3] * fade));
            GXTexCoord2u16(pg->uv[i][0], pg->uv[i][3] + 1);
            k++;
        }
    }
}
