/* 8020c844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_Load */
//CPP
#include "match/ctx.h"

/* 8020c844: load a .sam character file: positions and texture coordinates, then one display list per mesh part, then the skin data.
 * - Display list size: vertices times vertex size for the strips (nidx + 2 per strip) plus the same for the triangles (2 per triangle),
 *   plus 3 header bytes per strip and 3 for the triangle list, rounded up to 32. The compiler takes the vertex size out of both
 *   products; this gives the DOL's sum nidx + (2 * nstrip + 2 * ntri) at 0x8020cc28..0x8020cc30. No Xbox twin (file text gc_character_display).
 * - IsOpen(): the DOL calls it through the vtable of the local reader (0x8020c8ac..), so the call is made through a pointer.
 * - &o->unread_182[m] / &o->stripCount[m] are kept as references: the DOL holds both addresses in r23/r22 across the reads (0x8020d6f4, 0x8020d708).
 * - The 0x8164c8c0 check with x++ / x-- is in the DOL (0x8020cccc). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
char D_80339688[] = "gc_character_display.cpp";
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
struct BlendVertex { u16 position; u8 bone0, bone1; u16 d, texCoord; };    /* d holds the weight and the normal */
struct V4 { f32 x, y, z, w; };
/* Names: what CharacterMesh_Draw 8020a9b8 and CharacterMesh_DrawBlended 8020a18c do with each member */
struct Mesh {
    u16 n;
    u16 x2;
    u8 bones[16][10];            /* for each part: the matrices it is drawn with */
    u16 boneCount[16];
    u8 *displayList[16];
    u32 displayListSize[16];
    u16 partId[16];
    s16 *positions;
    s16 *texCoords;
    u16 groupCount;              /* the groups of 8020a18c, whose vertices belong to two bones */
    S3 *blendPositions;
    V4 *blendPositionsFloat;
    S2 *blendTexCoords;
    u32 matrixCount;             /* highest bone of a blended vertex + 1 */
    char p180[2];
    u16 unread_182[5];            /* first word of each group in the file; the drawing code does not read it */
    BlendVertex *vertices[4];
    u16 stripCount[4];
    u16 *stripLengths[4];
    u8 baseMatrices;
    u8 blendedMatrices;
    u8 blends[1][3];             /* bone, bone and weight of each matrix that 8020a9b8 mixes */
};
extern "C" {
int Debug_PrintFileMessage(bool, const char *, ...);
void ZeroBytes(void *, u32);
void ReadBytes__10PackedFileFPvi(PackedFile *, void *, u32);
void SwapBlendedVertex(BlendVertex *);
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
        EMIT(vfmt, o->positions, vi, 3) \
        *dl++ = ni; \
        EMIT(tfmt, o->texCoords, ti, 2) \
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
    o->positions = nv != 0 ? (s16 *)Memory_Alloc(nv * sizeof(S3), D_80339688, FILE_, 0x51, 4) : 0;
    o->texCoords = nt != 0 ? (s16 *)Memory_Alloc(nt * sizeof(S2), D_80339688, FILE_, 0x52, 4) : 0;
    ReadBytes__10PackedFileFPvi(&s, o->positions, nv * 6);
    ReadBytes__10PackedFileFPvi(&s, o->texCoords, nt * 4);
    for (int i = 0; i < nv; i++) SwapBytes16_x3(&o->positions[i * 3]);
    for (int i = 0; i < nt; i++) SwapBytes16_x2(&o->texCoords[i * 2]);
    for (int m = 0; m < nm; m++) {
        s >> id;
        swp(id);
        for (int k = 0; k < 10; k++) {
            u8 c = get8(s);
            if (c != 0xff) {
                o->bones[o->n][o->boneCount[o->n]++] = c;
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
            o->partId[o->n] = id;
            ts = tfmt != 0 ? tfmt >> 3 : 4;
            vs = vfmt != 0 ? vfmt >> 3 : 6;
            o->displayListSize[o->n] = ((nidx + nstrip * 2) * (2 + vs + ts) + ntri * 2 * (2 + vs + ts) + nstrip * 3 + (ntri != 0 ? 3 : 0) + 0x1f) & ~0x1f;
            o->displayList[o->n] = (u8 *)Memory_Alloc(o->displayListSize[o->n], D_80339688, FILE_, 0x78, 0x20);
            ZeroBytes(o->displayList[o->n], o->displayListSize[o->n]);
            if (o->displayList[o->n] == (u8 *)0x8164c8c0) {
                o->n++;
                o->n--;
            }
            dl = o->displayList[o->n];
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
            DCFlushRange(o->displayList[o->n], o->displayListSize[o->n]);
            o->n++;
        }
    }
    if (nb != 0) {
        BlendVertex *pb;
        u16 *pi;
        o->groupCount = nb;
        s >> bv >> bt >> bb >> be >> bc >> ba;
        SWAP16(bv);
        SWAP16(bt);
        SWAP16(bb);
        SWAP16(be);
        SWAP16(bc);
        SWAP16(ba);
        o->blendPositions = (S3 *)Memory_Alloc(bv * 6, D_80339688, FILE_, 0x17c, 0x20);
        o->blendTexCoords = (S2 *)Memory_Alloc(bt * 4, D_80339688, FILE_, 0x17d, 0x20);
        o->vertices[0] = (BlendVertex *)Memory_Alloc(bb * 8, D_80339688, FILE_, 0x17e, 0x20);
        o->stripLengths[0] = (u16 *)Memory_Alloc(ba * 2, D_80339688, FILE_, 0x17f, 0x20);
        ReadBytes__10PackedFileFPvi(&s, o->blendPositions, bv * 6);
        o->blendPositionsFloat = (V4 *)Memory_Alloc(bv * 16, D_80339688, FILE_, 0x184, 0x20);
        ReadBytes__10PackedFileFPvi(&s, o->blendTexCoords, bt * 4);
        ReadBytes__10PackedFileFPvi(&s, o->vertices[0], bb * 8);
        o->matrixCount = 0;
        for (u32 j = 0; j < bb; j++) {
            if (o->vertices[0][j].bone0 >= o->matrixCount) o->matrixCount = o->vertices[0][j].bone0 + 1;
            if (o->vertices[0][j].bone1 >= o->matrixCount) o->matrixCount = o->vertices[0][j].bone1 + 1;
        }
        for (int i = 0; i < bv; i++) SwapBytes16_x3((s16 *)&o->blendPositions[i]);
        for (int i = 0; i < bt; i++) SwapBytes16_x2((s16 *)&o->blendTexCoords[i]);
        for (int i = 0; i < bb; i++) SwapBlendedVertex(&o->vertices[0][i]);
        for (u32 j = 0; j < bv; j++) {
            o->blendPositionsFloat[j].x = (f32)o->blendPositions[j].x / 1024.0f;
            o->blendPositionsFloat[j].y = (f32)o->blendPositions[j].y / 1024.0f;
            o->blendPositionsFloat[j].z = (f32)o->blendPositions[j].z / 1024.0f;
        }
        pb = o->vertices[0];
        pi = o->stripLengths[0];
        for (int m = 0; m < o->groupCount; m++) {
            o->vertices[m] = pb;
            o->stripLengths[m] = pi;
            s >> o->unread_182[m] >> o->stripCount[m] >> bx;
            { u16 &ra = o->unread_182[m]; ra = Sw(o->unread_182[m]); }
            { u16 &rb = o->stripCount[m]; rb = Sw(o->stripCount[m]); }
            SWAP16(bx);
            ReadBytes__10PackedFileFPvi(&s, o->stripLengths[m], o->stripCount[m] * 2);
            for (int q = 0; q < o->stripCount[m]; q++) o->stripLengths[m][q] = Sw(o->stripLengths[m][q]);
            pb += bx + o->stripCount[m] * 2;
            pi += o->stripCount[m];
        }
    }
    { u8 c; if (atEnd(&s)) c = 0; else c = get8(s); o->blendedMatrices = c; }
    { u8 c; if (atEnd(&s)) c = 0; else c = get8(s); o->baseMatrices = c; }
    for (int i = 0; i < o->blendedMatrices; i++) {
        s >> o->blends[i][0] >> o->blends[i][1] >> o->blends[i][2];
    }
    if (vfmt == 0) {
        Memory_Free(o->positions);
        o->positions = 0;
    } else {
        DCFlushRange(o->positions, nv * 6);
    }
    if (tfmt == 0) {
        Memory_Free(o->texCoords);
        o->texCoords = 0;
    } else {
        DCFlushRange(o->texCoords, nt * 4);
    }
}
