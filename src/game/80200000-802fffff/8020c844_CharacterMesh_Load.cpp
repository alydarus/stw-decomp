/* 8020c844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_Load */
//CPP
#include "match/ctx.h"

/* 8020c844: load a .sam character file: positions and texture coordinates, then one display list per mesh part, then the skin data.
 * - Display list size: vertices times vertex size for the strips (nidx + 2 per strip) plus the same for the triangles (2 per triangle),
 *   plus 3 header bytes per strip and 3 for the triangle list, rounded up to 32. The compiler takes the vertex size out of both
 *   products; this gives the DOL's sum nidx + (2 * nstrip + 2 * ntri) at 0x8020cc28..0x8020cc30. No Xbox twin (file text gc_character_display).
 * - IsOpen(): the DOL calls it through the vtable of the local reader (0x8020c8ac..), so the call is made through a pointer.
 * - &o->x182[m] / &o->x19c[m] are kept as references: the DOL holds both addresses in r23/r22 across the reads (0x8020d6f4, 0x8020d708).
 * - The 0x8164c8c0 check with x++ / x-- is in the DOL (0x8020cccc). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
extern char D_80339688[];
/* buffered file reader (0x20 bytes, vptr at 0x1c) */
struct PackedFile {
    int x0, x4;
    u8 *end;
    int xc;
    u8 *lim;
    u8 *cur;
    int x18;
    PackedFile(const char *, int);
    ~PackedFile();
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool isOpen();
    virtual void v4(); virtual void v5();
    virtual bool fill();
};
static inline bool IsOpen(PackedFile *r) { return r->isOpen(); }
static inline int getc(PackedFile *r) {
    if (r->cur == r->end) {
        if (!r->fill()) return -1;
    }
    return *r->cur++;
}
static inline bool atEnd(PackedFile *r) { return r->cur == r->lim; }
static inline u8 get8(PackedFile &r) { return getc(&r); }
static inline PackedFile &operator>>(PackedFile &r, u8 &c) { c = get8(r); return r; }
/* shared header string tables, as in the exact 8020daf8 of the same file (pool opens at 0x80306440) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
struct S3 { s16 x, y, z; };
struct S2 { s16 u, v; };
struct B8 { u16 a; u8 b, c; u16 d, e; };
struct V4 { f32 x, y, z, w; };
struct Mesh {
    u16 n;
    u16 x2;
    u8 x4[16][10];
    u16 xa4[16];
    u8 *xc4[16];
    u32 x104[16];
    u16 x144[16];
    s16 *x164;
    s16 *x168;
    u16 x16c;
    S3 *x170;
    V4 *x174;
    S2 *x178;
    u32 x17c;
    char p180[2];
    u16 x182[5];
    B8 *x18c[4];
    u16 x19c[4];
    u16 *x1a4[4];
    u8 x1b4;
    u8 x1b5;
    u8 x1b6[1][3];
};
extern "C" {
int Debug_PrintFileMessage(bool, const char *, ...);
void ZeroBytes(void *, u32);
void read__1SFPvi(PackedFile *, void *, u32);
void SwapBlendedVertex(B8 *);
void SwapBytes16_x2(s16 *);
void SwapBytes16_x3(s16 *);
PackedFile *PackedFile_ReadU16(PackedFile *, u16 *);
void *Memory_Alloc(u32, char *, char *, int, int);
void Memory_Free(void *);
void DCFlushRange(void *, u32);
void CharacterMesh_Load(Mesh *o, char *file, int unused);
}
static inline PackedFile &operator>>(PackedFile &r, u16 &v) { return *PackedFile_ReadU16(&r, &v); }
static inline u16 Sw(u16 x) { return ((x << 8) & 0xff00) | ((x >> 8) & 0xff); }
#define SWAP16(x) x = ((x & 0xff00) >> 8) | ((x & 0xff) << 8)
static inline void swp(u16 &v) { v = Sw(v); }
#define FILE_ "gc_character_display.cpp"
#define EMIT(FMT, POOL, IDX, N) \
    switch (FMT) { \
    case 0: \
        dl[0] = POOL[IDX * N] >> 8; \
        dl[1] = POOL[IDX * N]; \
        dl[2] = POOL[IDX * N + 1] >> 8; \
        dl[3] = POOL[IDX * N + 1]; \
        dl[4] = POOL[IDX * N + 2] >> 8; \
        dl[5] = POOL[IDX * N + 2]; \
        dl += 6; \
        break; \
    case 8: \
        *dl++ = IDX; \
        break; \
    case 16: \
        dl[0] = IDX >> 8; \
        dl[1] = IDX; \
        dl += 2; \
        break; \
    }
static inline void Read(PackedFile &s, u8 &mi, u8 &ni, u16 &vi, u16 &ti) {
    s >> mi >> ni;
    s >> vi >> ti;
    swp(vi);
    swp(ti);
}
#define VERT(vi, ti) { \
        u8 mi, ni; \
        Read(s, mi, ni, vi, ti); \
        *dl++ = mi * 3; \
        EMIT(vfmt, o->x164, vi, 3) \
        *dl++ = ni; \
        EMIT(tfmt, o->x168, ti, 2) \
    }


static inline char *scpy(char *d, char *s) { char c; do { c = *s++; *d++ = c; } while (c != 0); return d; }
void CharacterMesh_Load(Mesh *o, char *file, int unused) {
    char name[0x100];

    scpy(scpy(name, file) - 1, ".sam");
    PackedFile s(name, 0);
    u16 h34, nv, nt, vfmt, tfmt, nm, nb;
    u16 id, nstrip, ntri, nidx, cnt, vi, ti, vi2, ti2;
    u16 bv, bt, bb, be, bc, ba, bx;
    if (!IsOpen(&s)) {
        Debug_PrintFileMessage("failed to load %s\n", name);
        return;
    }
    s >> h34 >> nv >> nt >> vfmt >> tfmt >> nm >> nb;
    SWAP16(h34);
    SWAP16(nv);
    SWAP16(nt);
    SWAP16(vfmt);
    SWAP16(tfmt);
    nm = ((nm << 8) & 0xff00) | ((nm >> 8) & 0xff);
    swp(nb);
    {
        int half = nb >> 1;
        nb &= 1;
        o->x2 = nm - half;
    }
    o->x164 = nv != 0 ? (s16 *)Memory_Alloc(nv * sizeof(S3), D_80339688, FILE_, 0x51, 4) : 0;
    o->x168 = nt != 0 ? (s16 *)Memory_Alloc(nt * sizeof(S2), D_80339688, FILE_, 0x52, 4) : 0;
    read__1SFPvi(&s, o->x164, nv * 6);
    read__1SFPvi(&s, o->x168, nt * 4);
    for (int i = 0; i < nv; i++) SwapBytes16_x3(&o->x164[i * 3]);
    for (int i = 0; i < nt; i++) SwapBytes16_x2(&o->x168[i * 2]);
    for (int m = 0; m < nm; m++) {
        s >> id;
        swp(id);
        for (int k = 0; k < 10; k++) {
            u8 c = get8(s);
            if (c != 0xff) {
                o->x4[o->n][o->xa4[o->n]++] = c;
            }
        }
        s >> nstrip;
        swp(nstrip);
        s >> ntri;
        swp(ntri);
        s >> nidx;
        swp(nidx);
        if (nstrip != 0 || ntri != 0) {
            int ts, vs;
            u8 *dl;
            o->x144[o->n] = id;
            ts = tfmt != 0 ? tfmt >> 3 : 4;
            vs = vfmt != 0 ? vfmt >> 3 : 6;
            o->x104[o->n] = ((nidx + nstrip * 2) * (2 + vs + ts) + ntri * 2 * (2 + vs + ts) + nstrip * 3 + (ntri != 0 ? 3 : 0) + 0x1f) & ~0x1f;
            o->xc4[o->n] = (u8 *)Memory_Alloc(o->x104[o->n], D_80339688, FILE_, 0x78, 0x20);
            ZeroBytes(o->xc4[o->n], o->x104[o->n]);
            if (o->xc4[o->n] == (u8 *)0x8164c8c0) {
                o->n++;
                o->n--;
            }
            dl = o->xc4[o->n];
            if (nstrip != 0) {
                for (u32 j = 0; j < nstrip; j++) {
                    s >> cnt;
                    SWAP16(cnt);
                    dl[0] = 0x98;
                    dl[1] = cnt >> 8;
                    dl[2] = cnt;
                    dl += 3;
                    for (int q = 0; q < cnt; q++) VERT(vi, ti)
                }
            }
            if (ntri != 0) {
                dl[0] = 0x90;
                dl[1] = (ntri * 3) >> 8;
                dl[2] = ntri * 3;
                dl += 3;
                for (int q = 0; q < ntri * 3; q++) VERT(vi2, ti2)
            }
            while ((u32)dl & 0x1f) *dl++ = 0;
            DCFlushRange(o->xc4[o->n], o->x104[o->n]);
            o->n++;
        }
    }
    if (nb != 0) {
        B8 *pb;
        u16 *pi;
        o->x16c = nb;
        s >> bv >> bt >> bb >> be >> bc >> ba;
        SWAP16(bv);
        SWAP16(bt);
        SWAP16(bb);
        SWAP16(be);
        SWAP16(bc);
        SWAP16(ba);
        o->x170 = (S3 *)Memory_Alloc(bv * 6, D_80339688, FILE_, 0x17c, 0x20);
        o->x178 = (S2 *)Memory_Alloc(bt * 4, D_80339688, FILE_, 0x17d, 0x20);
        o->x18c[0] = (B8 *)Memory_Alloc(bb * 8, D_80339688, FILE_, 0x17e, 0x20);
        o->x1a4[0] = (u16 *)Memory_Alloc(ba * 2, D_80339688, FILE_, 0x17f, 0x20);
        read__1SFPvi(&s, o->x170, bv * 6);
        o->x174 = (V4 *)Memory_Alloc(bv * 16, D_80339688, FILE_, 0x184, 0x20);
        read__1SFPvi(&s, o->x178, bt * 4);
        read__1SFPvi(&s, o->x18c[0], bb * 8);
        o->x17c = 0;
        for (u32 j = 0; j < bb; j++) {
            if (o->x18c[0][j].b >= o->x17c) o->x17c = o->x18c[0][j].b + 1;
            if (o->x18c[0][j].c >= o->x17c) o->x17c = o->x18c[0][j].c + 1;
        }
        for (int i = 0; i < bv; i++) SwapBytes16_x3((s16 *)&o->x170[i]);
        for (int i = 0; i < bt; i++) SwapBytes16_x2((s16 *)&o->x178[i]);
        for (int i = 0; i < bb; i++) SwapBlendedVertex(&o->x18c[0][i]);
        for (u32 j = 0; j < bv; j++) {
            o->x174[j].x = (f32)o->x170[j].x / 1024.0f;
            o->x174[j].y = (f32)o->x170[j].y / 1024.0f;
            o->x174[j].z = (f32)o->x170[j].z / 1024.0f;
        }
        pb = o->x18c[0];
        pi = o->x1a4[0];
        for (int m = 0; m < o->x16c; m++) {
            o->x18c[m] = pb;
            o->x1a4[m] = pi;
            s >> o->x182[m] >> o->x19c[m] >> bx;
            { u16 &ra = o->x182[m]; ra = Sw(o->x182[m]); }
            { u16 &rb = o->x19c[m]; rb = Sw(o->x19c[m]); }
            SWAP16(bx);
            read__1SFPvi(&s, o->x1a4[m], o->x19c[m] * 2);
            for (int q = 0; q < o->x19c[m]; q++) o->x1a4[m][q] = Sw(o->x1a4[m][q]);
            pb += bx + o->x19c[m] * 2;
            pi += o->x19c[m];
        }
    }
    { u8 c; if (atEnd(&s)) c = 0; else c = get8(s); o->x1b5 = c; }
    { u8 c; if (atEnd(&s)) c = 0; else c = get8(s); o->x1b4 = c; }
    for (int i = 0; i < o->x1b5; i++) {
        s >> o->x1b6[i][0] >> o->x1b6[i][1] >> o->x1b6[i][2];
    }
    if (vfmt == 0) {
        Memory_Free(o->x164);
        o->x164 = 0;
    } else {
        DCFlushRange(o->x164, nv * 6);
    }
    if (tfmt == 0) {
        Memory_Free(o->x168);
        o->x168 = 0;
    } else {
        DCFlushRange(o->x168, nt * 4);
    }
}
