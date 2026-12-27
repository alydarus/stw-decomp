/* CharacterMesh_DrawBlended @ 8020a18c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3-astra) */
/* Draw skinned triangle strips. GC 8020a2b0..8020a330 sets direct position/normal and indexed UV.
   GC 8020a3ac..8020a410 and 8020a8d4..8020a910 walk groups, strip lengths and eight-byte vertices.
   The four slots follow the array spacing. As at 8020a3d0..8020a3e0, strip lengths must be positive.
   settex and loadmtx follow the 8020a9b8 context. GC 8020a34c..8020a380 fills ten matrix slots.
   MatrixAt follows gm in 8020b398. GC 8020a40c..8020a440 indexes two 64-byte matrices.
   __restrict is inferred from caller 8020a9b8, which forwards src at 8020aa20 and 8020b0b8..8020b0c0.
   The affine product names *this by reference. GC 8020a524/8020a52c forms addresses for a[0][1..2].
   Mutable element references preserve the loads at 8020a574/8020a5bc and reloads at 8020a668/8020a694.
   DotRow shares nine coefficients over six dots at 8020a480..8020a500. Only position adds translation.
   The scalar Dot signature is inferred. Xbox 1ad4d0 takes a vector. GC 8020a510..8020a634 weights
   xyz by the byte and its complement. V3 collects the affine sums stored at 8020a654..8020a65c.
   M33 and Set model the three transposed blocks at 8020a5dc..8020a64c, 8020a6f8..8020a768 and
   8020a774..8020a794. The split between gathering rows and storing columns is inferred.
   Xbox 1ad190, 1ad7a0 and 1ad720 write xyz only. Xbox 1ad6f0 copies four lanes on assignment.
   Unit follows 800515fc and Xbox 1ad8f0, which preserves w while normalising xyz as in Xbox 1ad8b0.
   GC 8020a7c4..8020a8b8 uses the shared MSL sqrtf as in 8021a120 and divides without a zero guard.
   ORIGINAL READS UNSET VALUES (hex stack offsets):
   GC 8020a6d0 reads the weighted position's w at SP+140 and 8020a6dc stores it at SP+58.
   GC 8020a6a4 reads the normal sum's w at SP+48. It spills to SP+158 at 8020a6bc, reloads at
   8020a730 and reaches SP+18 at 8020a7bc. The volatile cast targets the GX FIFO (8020a3a0, 8020a8bc..8020a8e0). */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"

typedef f32 Mtx34[3][4];

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    f32 Dot(f32 ax, f32 ay, f32 az) const { return x * ax + y * ay + z * az; }
    V4 Unit() const { return V4(*this).Normalise(); }
    f32 Length() const { return sqrtf(x * x + y * y + z * z); }
    V4 &Normalise() { f32 k = 1.0f / Length(); x *= k; y *= k; z *= k; return *this; }
};

struct V3 {
    f32 x, y, z;
};

struct M44;

struct M33 {
    f32 m[3][3];
    const f32 &operator()(int r, int c) const { return m[c][r]; }
    M33(const M44 &t);
    void Set(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
        m[0][0] = a; m[1][0] = b; m[2][0] = c;
        m[0][1] = d; m[1][1] = e; m[2][1] = f;
        m[0][2] = g; m[1][2] = h; m[2][2] = i;
    }
    V4 operator*(const V4 &v) const {
        return V4(v.x * (*this)(0, 0) + v.y * (*this)(0, 1) + v.z * (*this)(0, 2),
                  v.x * (*this)(1, 0) + v.y * (*this)(1, 1) + v.z * (*this)(1, 2),
                  v.x * (*this)(2, 0) + v.y * (*this)(2, 1) + v.z * (*this)(2, 2));
    }
};

struct M44 {
    f32 m[4][4];
    f32 *operator[](int r) { return m[r]; }
    const f32 *operator[](int r) const { return m[r]; }
    f32 operator()(int r, int c) const { return (*this)[r][c]; }
    f32 &operator()(int r, int c) { return (*this)[r][c]; }
    f32 DotRow(int r, const V4 &v) const {
        return v.Dot((*this)(r, 0), (*this)(r, 1), (*this)(r, 2));
    }
    V4 operator*(const V4 &v) {
        M44 &t = *this;
        V3 r;
        r.x = v.x * t(0, 0) + v.y * t(0, 1) + v.z * t(0, 2) + t(0, 3);
        r.y = v.x * t(1, 0) + v.y * t(1, 1) + v.z * t(1, 2) + t(1, 3);
        r.z = v.x * t(2, 0) + v.y * t(2, 1) + v.z * t(2, 2) + t(2, 3);
        return V4(r.x, r.y, r.z, v.w);
    }
};
inline M33::M33(const M44 &t) {
    Set(t[0][0], t[0][1], t[0][2], t[1][0], t[1][1], t[1][2], t[2][0], t[2][1], t[2][2]);
}

static inline M44 &MatrixAt(M44 *m, int i) { return m[i]; }
struct S3 { s16 x, y, z; };
struct Vtx { u16 pos; u8 m0, m1; u8 w; u8 nrm; u16 uv; };

struct Mesh {
    u8 p0[0x16c];
    u16 groupCount;
    u8 p16e[2];
    S3 *positions;
    u8 p174[4];
    void *texCoords;
    u8 p17c[0x18c - 0x17c];
    Vtx *vertices[4];
    u16 stripCounts[4];
    u16 *stripLengths[4];
};

typedef union { u16 u16; f32 f32; } WG;
#define FIFO (*(volatile WG *)0xCC008000)

struct RenderState;
extern "C" {
extern Mtx34 D_803848a8;
extern V3 D_80338aa0[];
extern int sda_m744c;
extern RenderState *sda_m743c;
void RenderState_apply(RenderState *);
void RenderState_SetTevMode(u32);
void RenderState_SetTextureStages(u32);
void HwLights_LoadSelected(void);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, u8);
void GXSetArray(int, void *, u8);
void PSMTXIdentity(Mtx34);
void PSMTXConcat(const Mtx34, const Mtx34, Mtx34);
void GXLoadPosMtxImm(Mtx34, u32);
void GXLoadNrmMtxImm(Mtx34, u32);
void GXBegin(int, int, u16);
}

static inline void settex(int t) {
    if (sda_m744c != t) {
        if (sda_m744c) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        if (t) {
            RenderState_SetTextureStages(t);
            sda_m744c = t;
        }
    }
}

static inline void loadmtx(Mtx34 m, int n) {
    Mtx34 t;
    PSMTXConcat(D_803848a8, m, t);
    GXLoadPosMtxImm(t, n);
    GXLoadNrmMtxImm(t, n);
}

extern "C" void CharacterMesh_DrawBlended(Mesh *o, M44 *__restrict src, u8 tex) {
    Mtx34 id;
    Vtx *end;
    void *uv;
    RenderState_apply(sda_m743c);
    if (tex) settex(0xf);
    else settex(0x10);
    HwLights_LoadSelected();
    uv = o->texCoords;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(10, 1);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetVtxDesc(13, 3);
    GXSetVtxAttrFmt(0, 13, 1, 3, 0);
    GXSetArray(13, uv, 4);
    PSMTXIdentity(id);
    for (int k = 0; k < 10; k++) {
        loadmtx(id, k * 3);
    }
    int i;
    for (i = 0; i < o->groupCount; i++) {
        Vtx *v = o->vertices[i];
        int j;
        for (j = 0; j < o->stripCounts[i]; j++) {
            u16 n = o->stripLengths[i][j];
            end = v + n;
            GXBegin(0x98, 0, n);
            do {
                M44 &a = MatrixAt(src, v->m0);
                M44 &b = MatrixAt(src, v->m1);
                S3 *s = &o->positions[v->pos];
                V4 p(s->x * 0.0009765625f, s->y * 0.0009765625f, s->z * 0.0009765625f);
                V3 *d = &D_80338aa0[v->nrm];
                V4 q(d->x, d->y, d->z);
                V4 pos, nrm;
                if (v->w == 0xff) {
                    pos.x = a(0, 3) + a.DotRow(0, p);
                    pos.y = a(1, 3) + a.DotRow(1, p);
                    pos.z = a(2, 3) + a.DotRow(2, p);
                    nrm = V4(a.DotRow(0, q), a.DotRow(1, q), a.DotRow(2, q));
                } else {
                    f32 w0 = 0.003921569f * v->w;
                    f32 w1 = 0.003921569f * (0xff - v->w);
                    V4 p0 = p * w0;
                    V4 p1 = p * w1;
                    V4 q0 = q * w0;
                    V4 q1 = q * w1;
                    pos = a * p0 + M33(b) * p1;
                    nrm = (M33(a) * q0 + M33(b) * q1).Unit();
                }
                FIFO.f32 = pos.x;
                FIFO.f32 = pos.y;
                FIFO.f32 = pos.z;
                FIFO.f32 = nrm.x;
                FIFO.f32 = nrm.y;
                FIFO.f32 = nrm.z;
                FIFO.u16 = v->uv;
                v++;
            } while (v != end);
        }
    }
}

V3 D_80338aa0[252] = {
    { 0.0f, 1.0f, 0.0f },
    { 0.8944f, 0.4472f, 0.0f },
    { 0.2764f, 0.4472f, 0.8507f },
    { -0.7236f, 0.4472f, 0.5257f },
    { -0.7236f, 0.4472f, -0.5257f },
    { 0.2764f, 0.4472f, -0.8507f },
    { 0.7236f, -0.4472f, 0.5257f },
    { -0.2764f, -0.4472f, 0.8507f },
    { -0.8944f, -0.4472f, -0.0f },
    { -0.2764f, -0.4472f, -0.8507f },
    { 0.7236f, -0.4472f, -0.5257f },
    { 0.0f, -1.0f, 0.0f },
    { 0.2196f, 0.9756f, 0.0f },
    { 0.4285f, 0.9035f, 0.0f },
    { 0.6165f, 0.7874f, 0.0f },
    { 0.7744f, 0.6327f, 0.0f },
    { 0.0679f, 0.9756f, 0.2089f },
    { 0.1324f, 0.9035f, 0.4076f },
    { 0.1905f, 0.7874f, 0.5863f },
    { 0.2393f, 0.6327f, 0.7365f },
    { -0.1777f, 0.9756f, 0.1291f },
    { -0.3467f, 0.9035f, 0.2519f },
    { -0.4988f, 0.7874f, 0.3624f },
    { -0.6265f, 0.6327f, 0.4552f },
    { -0.1777f, 0.9756f, -0.1291f },
    { -0.3467f, 0.9035f, -0.2519f },
    { -0.4988f, 0.7874f, -0.3624f },
    { -0.6265f, 0.6327f, -0.4552f },
    { 0.0679f, 0.9756f, -0.2089f },
    { 0.1324f, 0.9035f, -0.4076f },
    { 0.1905f, 0.7874f, -0.5863f },
    { 0.2393f, 0.6327f, -0.7365f },
    { 0.8422f, 0.497f, 0.2089f },
    { 0.7489f, 0.5225f, 0.4076f },
    { 0.619f, 0.5225f, 0.5863f },
    { 0.4589f, 0.497f, 0.7365f },
    { 0.0616f, 0.497f, 0.8656f },
    { -0.1562f, 0.5225f, 0.8382f },
    { -0.3663f, 0.5225f, 0.7699f },
    { -0.5586f, 0.497f, 0.664f },
    { -0.8042f, 0.497f, 0.3261f },
    { -0.8454f, 0.5225f, 0.1105f },
    { -0.8454f, 0.5225f, -0.1105f },
    { -0.8042f, 0.497f, -0.3261f },
    { -0.5586f, 0.497f, -0.664f },
    { -0.3663f, 0.5225f, -0.7699f },
    { -0.1562f, 0.5225f, -0.8382f },
    { 0.0616f, 0.497f, -0.8656f },
    { 0.4589f, 0.497f, -0.7365f },
    { 0.619f, 0.5225f, -0.5863f },
    { 0.7489f, 0.5225f, -0.4076f },
    { 0.8422f, 0.497f, -0.2089f },
    { 0.9521f, 0.2774f, 0.1291f },
    { 0.9632f, 0.094f, 0.2519f },
    { 0.9273f, -0.094f, 0.3624f },
    { 0.8461f, -0.2774f, 0.4552f },
    { 0.1714f, 0.2774f, 0.9453f },
    { 0.0581f, 0.094f, 0.9939f },
    { -0.0581f, -0.094f, 0.9939f },
    { -0.1714f, -0.2774f, 0.9453f },
    { -0.8461f, 0.2774f, 0.4552f },
    { -0.9273f, 0.094f, 0.3624f },
    { -0.9632f, -0.094f, 0.2519f },
    { -0.9521f, -0.2774f, 0.1291f },
    { -0.6943f, 0.2774f, -0.664f },
    { -0.6312f, 0.094f, -0.7699f },
    { -0.5372f, -0.094f, -0.8382f },
    { -0.417f, -0.2774f, -0.8656f },
    { 0.417f, 0.2774f, -0.8656f },
    { 0.5372f, 0.094f, -0.8382f },
    { 0.6312f, -0.094f, -0.7699f },
    { 0.6943f, -0.2774f, -0.664f },
    { 0.9521f, 0.2774f, -0.1291f },
    { 0.9632f, 0.094f, -0.2519f },
    { 0.9273f, -0.094f, -0.3624f },
    { 0.8461f, -0.2774f, -0.4552f },
    { 0.417f, 0.2774f, 0.8656f },
    { 0.5372f, 0.094f, 0.8382f },
    { 0.6312f, -0.094f, 0.7699f },
    { 0.6943f, -0.2774f, 0.664f },
    { -0.6943f, 0.2774f, 0.664f },
    { -0.6312f, 0.094f, 0.7699f },
    { -0.5372f, -0.094f, 0.8382f },
    { -0.417f, -0.2774f, 0.8656f },
    { -0.8461f, 0.2774f, -0.4552f },
    { -0.9273f, 0.094f, -0.3624f },
    { -0.9632f, -0.094f, -0.2519f },
    { -0.9521f, -0.2774f, -0.1291f },
    { 0.1714f, 0.2774f, -0.9453f },
    { 0.0581f, 0.094f, -0.9939f },
    { -0.0581f, -0.094f, -0.9939f },
    { -0.1714f, -0.2774f, -0.9453f },
    { 0.5586f, -0.497f, 0.664f },
    { 0.3663f, -0.5225f, 0.7699f },
    { 0.1562f, -0.5225f, 0.8382f },
    { -0.0616f, -0.497f, 0.8656f },
    { -0.4589f, -0.497f, 0.7365f },
    { -0.619f, -0.5225f, 0.5863f },
    { -0.7489f, -0.5225f, 0.4076f },
    { -0.8422f, -0.497f, 0.2089f },
    { -0.8422f, -0.497f, -0.2089f },
    { -0.7489f, -0.5225f, -0.4076f },
    { -0.619f, -0.5225f, -0.5863f },
    { -0.4589f, -0.497f, -0.7365f },
    { -0.0616f, -0.497f, -0.8656f },
    { 0.1562f, -0.5225f, -0.8382f },
    { 0.3663f, -0.5225f, -0.7699f },
    { 0.5586f, -0.497f, -0.664f },
    { 0.8042f, -0.497f, -0.3261f },
    { 0.8454f, -0.5225f, -0.1105f },
    { 0.8454f, -0.5225f, 0.1105f },
    { 0.8042f, -0.497f, 0.3261f },
    { 0.1777f, -0.9756f, 0.1291f },
    { 0.3467f, -0.9035f, 0.2519f },
    { 0.4988f, -0.7874f, 0.3624f },
    { 0.6265f, -0.6327f, 0.4552f },
    { -0.0679f, -0.9756f, 0.2089f },
    { -0.1324f, -0.9035f, 0.4076f },
    { -0.1905f, -0.7874f, 0.5863f },
    { -0.2393f, -0.6327f, 0.7365f },
    { -0.2196f, -0.9756f, -0.0f },
    { -0.4285f, -0.9035f, -0.0f },
    { -0.6165f, -0.7874f, -0.0f },
    { -0.7744f, -0.6327f, -0.0f },
    { -0.0679f, -0.9756f, -0.2089f },
    { -0.1324f, -0.9035f, -0.4076f },
    { -0.1905f, -0.7874f, -0.5863f },
    { -0.2393f, -0.6327f, -0.7365f },
    { 0.1777f, -0.9756f, -0.1291f },
    { 0.3467f, -0.9035f, -0.2519f },
    { 0.4988f, -0.7874f, -0.3624f },
    { 0.6265f, -0.6327f, -0.4552f },
    { 0.2898f, 0.9336f, 0.2106f },
    { 0.5021f, 0.8383f, 0.2124f },
    { 0.3572f, 0.8383f, 0.4119f },
    { 0.691f, 0.6909f, 0.2127f },
    { 0.5692f, 0.7106f, 0.4136f },
    { 0.4158f, 0.6909f, 0.5914f },
    { -0.1107f, 0.9336f, 0.3407f },
    { -0.0468f, 0.8383f, 0.5432f },
    { -0.2814f, 0.8383f, 0.467f },
    { 0.0112f, 0.6909f, 0.7229f },
    { -0.2174f, 0.7106f, 0.6692f },
    { -0.434f, 0.6909f, 0.5782f },
    { -0.3582f, 0.9336f, -0.0f },
    { -0.531f, 0.8383f, 0.1233f },
    { -0.531f, 0.8383f, -0.1233f },
    { -0.684f, 0.6909f, 0.2341f },
    { -0.7036f, 0.7106f, -0.0f },
    { -0.684f, 0.6909f, -0.2341f },
    { -0.1107f, 0.9336f, -0.3407f },
    { -0.2814f, 0.8383f, -0.467f },
    { -0.0468f, 0.8383f, -0.5432f },
    { -0.434f, 0.6909f, -0.5782f },
    { -0.2174f, 0.7106f, -0.6692f },
    { 0.0112f, 0.6909f, -0.7229f },
    { 0.2898f, 0.9336f, -0.2106f },
    { 0.3572f, 0.8383f, -0.4119f },
    { 0.5021f, 0.8383f, -0.2124f },
    { 0.4158f, 0.6909f, -0.5914f },
    { 0.5692f, 0.7106f, -0.4136f },
    { 0.691f, 0.6909f, -0.2127f },
    { 0.9953f, 0.0971f, 0.0f },
    { 0.9873f, -0.1001f, -0.1233f },
    { 0.9873f, -0.1001f, 0.1233f },
    { 0.9238f, -0.3029f, -0.2341f },
    { 0.9502f, -0.3115f, 0.0f },
    { 0.9238f, -0.3029f, 0.2341f },
    { 0.3076f, 0.0971f, 0.9466f },
    { 0.4224f, -0.1001f, 0.9009f },
    { 0.1878f, -0.1001f, 0.9771f },
    { 0.5081f, -0.3029f, 0.8063f },
    { 0.2936f, -0.3115f, 0.9037f },
    { 0.0629f, -0.3029f, 0.951f },
    { -0.8052f, 0.0971f, 0.585f },
    { -0.7263f, -0.1001f, 0.6801f },
    { -0.8712f, -0.1001f, 0.4806f },
    { -0.6098f, -0.3029f, 0.7324f },
    { -0.7688f, -0.3115f, 0.5585f },
    { -0.885f, -0.3029f, 0.3536f },
    { -0.8052f, 0.0971f, -0.585f },
    { -0.8712f, -0.1001f, -0.4806f },
    { -0.7263f, -0.1001f, -0.6801f },
    { -0.885f, -0.3029f, -0.3536f },
    { -0.7688f, -0.3115f, -0.5585f },
    { -0.6098f, -0.3029f, -0.7324f },
    { 0.3076f, 0.0971f, -0.9466f },
    { 0.1878f, -0.1001f, -0.9771f },
    { 0.4224f, -0.1001f, -0.9009f },
    { 0.0629f, -0.3029f, -0.951f },
    { 0.2936f, -0.3115f, -0.9037f },
    { 0.5081f, -0.3029f, -0.8063f },
    { 0.8052f, -0.0971f, 0.585f },
    { 0.7263f, 0.1001f, 0.6801f },
    { 0.8712f, 0.1001f, 0.4806f },
    { 0.6098f, 0.3029f, 0.7324f },
    { 0.7688f, 0.3115f, 0.5585f },
    { 0.885f, 0.3029f, 0.3536f },
    { -0.3076f, -0.0971f, 0.9466f },
    { -0.4224f, 0.1001f, 0.9009f },
    { -0.1878f, 0.1001f, 0.9771f },
    { -0.5081f, 0.3029f, 0.8063f },
    { -0.2936f, 0.3115f, 0.9037f },
    { -0.0629f, 0.3029f, 0.951f },
    { -0.9953f, -0.0971f, -0.0f },
    { -0.9873f, 0.1001f, -0.1233f },
    { -0.9873f, 0.1001f, 0.1233f },
    { -0.9238f, 0.3029f, -0.2341f },
    { -0.9502f, 0.3115f, -0.0f },
    { -0.9238f, 0.3029f, 0.2341f },
    { -0.3076f, -0.0971f, -0.9466f },
    { -0.1878f, 0.1001f, -0.9771f },
    { -0.4224f, 0.1001f, -0.9009f },
    { -0.0629f, 0.3029f, -0.951f },
    { -0.2936f, 0.3115f, -0.9037f },
    { -0.5081f, 0.3029f, -0.8063f },
    { 0.8052f, -0.0971f, -0.585f },
    { 0.8712f, 0.1001f, -0.4806f },
    { 0.7263f, 0.1001f, -0.6801f },
    { 0.885f, 0.3029f, -0.3536f },
    { 0.7688f, 0.3115f, -0.5585f },
    { 0.6098f, 0.3029f, -0.7324f },
    { 0.1107f, -0.9336f, 0.3407f },
    { 0.0468f, -0.8383f, 0.5432f },
    { 0.2814f, -0.8383f, 0.467f },
    { -0.0112f, -0.6909f, 0.7229f },
    { 0.2174f, -0.7106f, 0.6692f },
    { 0.434f, -0.6909f, 0.5782f },
    { -0.2898f, -0.9336f, 0.2106f },
    { -0.5021f, -0.8383f, 0.2124f },
    { -0.3572f, -0.8383f, 0.4119f },
    { -0.691f, -0.6909f, 0.2127f },
    { -0.5692f, -0.7106f, 0.4136f },
    { -0.4158f, -0.6909f, 0.5914f },
    { -0.2898f, -0.9336f, -0.2106f },
    { -0.3572f, -0.8383f, -0.4119f },
    { -0.5021f, -0.8383f, -0.2124f },
    { -0.4158f, -0.6909f, -0.5914f },
    { -0.5692f, -0.7106f, -0.4136f },
    { -0.691f, -0.6909f, -0.2127f },
    { 0.1107f, -0.9336f, -0.3407f },
    { 0.2814f, -0.8383f, -0.467f },
    { 0.0468f, -0.8383f, -0.5432f },
    { 0.434f, -0.6909f, -0.5782f },
    { 0.2174f, -0.7106f, -0.6691f },
    { -0.0112f, -0.6909f, -0.7229f },
    { 0.3582f, -0.9336f, 0.0f },
    { 0.531f, -0.8383f, 0.1233f },
    { 0.531f, -0.8383f, -0.1233f },
    { 0.684f, -0.6909f, 0.2341f },
    { 0.7036f, -0.7106f, 0.0f },
    { 0.684f, -0.6909f, -0.2341f },
};
