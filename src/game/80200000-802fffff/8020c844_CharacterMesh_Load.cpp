/* 8020c844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_Load; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* 8020c844: load a .sam character file: positions and texture coordinates, then one display list per mesh part, then the skin data.
 * - Display list size: vertices times vertex size for the strips (triangles + 2 per strip) plus the same for the triangles (2 more per loose triangle, which `triangles` counts once already),
 *   plus 3 header bytes per strip and 3 for the triangle list, rounded up to 32. The compiler takes the vertex size out of both
 *   products; this gives the DOL's sum triangles + (2 * strips + 2 * looseTriangles) at 0x8020cc28..0x8020cc30. No Xbox twin (file text gc_character_display).
 * - IsOpen(): the DOL calls it through the vtable of the local reader (0x8020c8ac..), so the call is made through a pointer.
 * - &mesh->unread_182[index] / &mesh->stripCount[index] are kept as references: the DOL holds both addresses in r23/r22 across the reads (0x8020d6f4, 0x8020d708).
 * - The 0x8164c8c0 check with partCount++ / partCount-- is in the DOL (0x8020cccc). */
typedef unsigned char u8;
/* positionFormat and texCoordFormat: how a vertex names its position and texture coordinates, in bits */
enum { NUMBERS_THEMSELVES = 0, INDEX_8_BITS = 8, INDEX_16_BITS = 16 };
/* commands of the graphics chip: how the vertices that follow are joined (GXPrimitive, vertex format 0) */
enum { GX_TRIANGLES = 0x90, GX_TRIANGLE_STRIP = 0x98 };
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
struct Position { s16 x, y, z; };
struct TexCoord { s16 u, v; };
struct BlendVertex { u16 position; u8 bone0, bone1; u16 d, texCoord; };    /* d holds the weight and the normal */
struct V4 { f32 x, y, z, w; };
/* Names: what CharacterMesh_Draw 8020a9b8 and CharacterMesh_DrawBlended 8020a18c do with each member */
struct Mesh {
    u16 partCount;
    u16 x2;
    u8 bones[16][10];            /* for each part: the matrices it is drawn with */
    u16 boneCount[16];
    u8 *displayList[16];
    u32 displayListSize[16];
    u16 partId[16];
    s16 *positions;
    s16 *texCoords;
    u16 groupCount;              /* the groups of 8020a18c, whose vertices belong to two bones */
    Position *blendPositions;
    V4 *blendPositionsFloat;
    TexCoord *blendTexCoords;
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
static inline u16 Swapped(u16 x) { return ((x << 8) & 0xff00) | ((x >> 8) & 0xff); }
#define SWAP16(x) x = ((x & 0xff00) >> 8) | ((x & 0xff) << 8)
static inline void SwapU16(u16 &v) { v = Swapped(v); }
#define FILE_ "gc_character_display.cpp"
/* writes one position or texture coordinate to the display list: the numbers (NUMBERS of them) or the index */
#define PUT_POSITION_OR_TEXCOORD(FMT, POOL, INDEX, NUMBERS) \
    switch (FMT) { \
    case NUMBERS_THEMSELVES: \
        out[0] = POOL[INDEX * NUMBERS] >> 8; \
        out[1] = POOL[INDEX * NUMBERS]; \
        out[2] = POOL[INDEX * NUMBERS + 1] >> 8; \
        out[3] = POOL[INDEX * NUMBERS + 1]; \
        out[4] = POOL[INDEX * NUMBERS + 2] >> 8; \
        out[5] = POOL[INDEX * NUMBERS + 2]; \
        out += 6; \
        break; \
    case INDEX_8_BITS: \
        *out++ = INDEX; \
        break; \
    case INDEX_16_BITS: \
        out[0] = INDEX >> 8; \
        out[1] = INDEX; \
        out += 2; \
        break; \
    }
static inline void Read(PackedFile &reader, u8 &matrix, u8 &normal, u16 &position, u16 &texCoord) {
    reader >> matrix >> normal;
    reader >> position >> texCoord;
    SwapU16(position);
    SwapU16(texCoord);
}
/* one vertex of the file to the display list: matrix, position, normal, texture coordinates. A matrix takes three rows of the chip. */
#define PUT_VERTEX(position, texCoord) { \
        u8 matrix, normal; \
        Read(reader, matrix, normal, position, texCoord); \
        *out++ = matrix * 3; \
        PUT_POSITION_OR_TEXCOORD(positionFormat, mesh->positions, position, 3) \
        *out++ = normal; \
        PUT_POSITION_OR_TEXCOORD(texCoordFormat, mesh->texCoords, texCoord, 2) \
    }


static inline char *CopyText(char *to, char *from) { char value; do { value = *from++; *to++ = value; } while (value != 0); return to; }
void CharacterMesh_Load(Mesh *mesh, char *file, int unused) {
    char name[0x100];

    CopyText(CopyText(name, file) - 1, ".sam");
    PackedFile reader(name, 0);
    u16 head, positionCount, texCoordCount, positionFormat, texCoordFormat, partsInFile, blended;
    u16 part, strips, looseTriangles, triangles, stripLength, position, texCoord, position2, texCoord2;
    u16 blendPositionCount, blendTexCoordCount, blendVertexCount, unusedCount1, unusedCount2, stripTotal, groupTriangles;
    if (!IsOpen(&reader)) {
        Debug_PrintFileMessage("failed to load %s\n", name);
        return;
    }
    /* The head of the file: seven 16-bit words, low byte first. The lowest bit of `blended` says whether the part with the skin follows;
       the other bits are taken off the number of parts that is kept in x2, which 8020b398 uses instead of partCount when asked to. */
    reader >> head >> positionCount >> texCoordCount >> positionFormat >> texCoordFormat >> partsInFile >> blended;
    SWAP16(head);
    SWAP16(positionCount);
    SWAP16(texCoordCount);
    SWAP16(positionFormat);
    SWAP16(texCoordFormat);
    partsInFile = ((partsInFile << 8) & 0xff00) | ((partsInFile >> 8) & 0xff);
    SwapU16(blended);
    {
        int partsToDrop = blended >> 1;
        blended &= 1;
        mesh->x2 = partsInFile - partsToDrop;
    }
    mesh->positions = positionCount != 0 ? (s16 *)Memory_Alloc(positionCount * sizeof(Position), D_80339688, FILE_, 0x51, 4) : 0;
    mesh->texCoords = texCoordCount != 0 ? (s16 *)Memory_Alloc(texCoordCount * sizeof(TexCoord), D_80339688, FILE_, 0x52, 4) : 0;
    ReadBytes__10PackedFileFPvi(&reader, mesh->positions, positionCount * 6);
    ReadBytes__10PackedFileFPvi(&reader, mesh->texCoords, texCoordCount * 4);
    for (int i = 0; i < positionCount; i++) SwapBytes16_x3(&mesh->positions[i * 3]);
    for (int i = 0; i < texCoordCount; i++) SwapBytes16_x2(&mesh->texCoords[i * 2]);
    /* One part after the other: up to ten matrices (0xff: none), then the strips and the loose triangles. Empty parts are left out. */
    for (int index = 0; index < partsInFile; index++) {
        reader >> part;
        SwapU16(part);
        for (int slot = 0; slot < 10; slot++) {
            u8 value = get8(reader);
            if (value != 0xff) {
                mesh->bones[mesh->partCount][mesh->boneCount[mesh->partCount]++] = value;
            }
        }
        reader >> strips;
        SwapU16(strips);
        reader >> looseTriangles;
        SwapU16(looseTriangles);
        reader >> triangles;
        SwapU16(triangles);
        if (strips != 0 || looseTriangles != 0) {
            int texCoordSize, positionSize;
            u8 *out;
            mesh->partId[mesh->partCount] = part;
            texCoordSize = texCoordFormat != 0 ? texCoordFormat >> 3 : 4;
            positionSize = positionFormat != 0 ? positionFormat >> 3 : 6;
            mesh->displayListSize[mesh->partCount] = ((triangles + strips * 2) * (2 + positionSize + texCoordSize) + looseTriangles * 2 * (2 + positionSize + texCoordSize) + strips * 3 + (looseTriangles != 0 ? 3 : 0) + 0x1f) & ~0x1f;
            mesh->displayList[mesh->partCount] = (u8 *)Memory_Alloc(mesh->displayListSize[mesh->partCount], D_80339688, FILE_, 0x78, 0x20);
            ZeroBytes(mesh->displayList[mesh->partCount], mesh->displayListSize[mesh->partCount]);
            /* changes nothing: probably a place to stop the debugger at one address */
            if (mesh->displayList[mesh->partCount] == (u8 *)0x8164c8c0) {
                mesh->partCount++;
                mesh->partCount--;
            }
            out = mesh->displayList[mesh->partCount];
            if (strips != 0) {
                for (u32 n = 0; n < strips; n++) {
                    reader >> stripLength;
                    SWAP16(stripLength);
                    out[0] = GX_TRIANGLE_STRIP;
                    out[1] = stripLength >> 8;
                    out[2] = stripLength;
                    out += 3;
                    for (int vertex = 0; vertex < stripLength; vertex++) PUT_VERTEX(position, texCoord)
                }
            }
            if (looseTriangles != 0) {
                out[0] = GX_TRIANGLES;
                out[1] = (looseTriangles * 3) >> 8;
                out[2] = looseTriangles * 3;
                out += 3;
                for (int vertex = 0; vertex < looseTriangles * 3; vertex++) PUT_VERTEX(position2, texCoord2)
            }
            while ((u32)out & 0x1f) *out++ = 0;
            DCFlushRange(mesh->displayList[mesh->partCount], mesh->displayListSize[mesh->partCount]);
            mesh->partCount++;
        }
    }
    /* The skin over the joints: vertices between two bones, drawn by 8020a18c, which needs the positions as floats. */
    if (blended != 0) {
        BlendVertex *nextVertex;
        u16 *nextLength;
        mesh->groupCount = blended;
        reader >> blendPositionCount >> blendTexCoordCount >> blendVertexCount >> unusedCount1 >> unusedCount2 >> stripTotal;
        SWAP16(blendPositionCount);
        SWAP16(blendTexCoordCount);
        SWAP16(blendVertexCount);
        SWAP16(unusedCount1);
        SWAP16(unusedCount2);
        SWAP16(stripTotal);
        mesh->blendPositions = (Position *)Memory_Alloc(blendPositionCount * 6, D_80339688, FILE_, 0x17c, 0x20);
        mesh->blendTexCoords = (TexCoord *)Memory_Alloc(blendTexCoordCount * 4, D_80339688, FILE_, 0x17d, 0x20);
        mesh->vertices[0] = (BlendVertex *)Memory_Alloc(blendVertexCount * 8, D_80339688, FILE_, 0x17e, 0x20);
        mesh->stripLengths[0] = (u16 *)Memory_Alloc(stripTotal * 2, D_80339688, FILE_, 0x17f, 0x20);
        ReadBytes__10PackedFileFPvi(&reader, mesh->blendPositions, blendPositionCount * 6);
        mesh->blendPositionsFloat = (V4 *)Memory_Alloc(blendPositionCount * 16, D_80339688, FILE_, 0x184, 0x20);
        ReadBytes__10PackedFileFPvi(&reader, mesh->blendTexCoords, blendTexCoordCount * 4);
        ReadBytes__10PackedFileFPvi(&reader, mesh->vertices[0], blendVertexCount * 8);
        mesh->matrixCount = 0;
        for (u32 n = 0; n < blendVertexCount; n++) {
            if (mesh->vertices[0][n].bone0 >= mesh->matrixCount) mesh->matrixCount = mesh->vertices[0][n].bone0 + 1;
            if (mesh->vertices[0][n].bone1 >= mesh->matrixCount) mesh->matrixCount = mesh->vertices[0][n].bone1 + 1;
        }
        for (int i = 0; i < blendPositionCount; i++) SwapBytes16_x3((s16 *)&mesh->blendPositions[i]);
        for (int i = 0; i < blendTexCoordCount; i++) SwapBytes16_x2((s16 *)&mesh->blendTexCoords[i]);
        for (int i = 0; i < blendVertexCount; i++) SwapBlendedVertex(&mesh->vertices[0][i]);
        for (u32 n = 0; n < blendPositionCount; n++) {
            mesh->blendPositionsFloat[n].x = (f32)mesh->blendPositions[n].x / 1024.0f;
            mesh->blendPositionsFloat[n].y = (f32)mesh->blendPositions[n].y / 1024.0f;
            mesh->blendPositionsFloat[n].z = (f32)mesh->blendPositions[n].z / 1024.0f;
        }
        nextVertex = mesh->vertices[0];
        nextLength = mesh->stripLengths[0];
        for (int index = 0; index < mesh->groupCount; index++) {
            mesh->vertices[index] = nextVertex;
            mesh->stripLengths[index] = nextLength;
            reader >> mesh->unread_182[index] >> mesh->stripCount[index] >> groupTriangles;
            { u16 &first = mesh->unread_182[index]; first = Swapped(mesh->unread_182[index]); }
            { u16 &count = mesh->stripCount[index]; count = Swapped(mesh->stripCount[index]); }
            SWAP16(groupTriangles);
            ReadBytes__10PackedFileFPvi(&reader, mesh->stripLengths[index], mesh->stripCount[index] * 2);
            for (int strip = 0; strip < mesh->stripCount[index]; strip++) mesh->stripLengths[index][strip] = Swapped(mesh->stripLengths[index][strip]);
            nextVertex += groupTriangles + mesh->stripCount[index] * 2;
            nextLength += mesh->stripCount[index];
        }
    }
    /* A file may end here: then both counts are 0. */
    { u8 value; if (atEnd(&reader)) value = 0; else value = get8(reader); mesh->blendedMatrices = value; }
    { u8 value; if (atEnd(&reader)) value = 0; else value = get8(reader); mesh->baseMatrices = value; }
    for (int i = 0; i < mesh->blendedMatrices; i++) {
        reader >> mesh->blends[i][0] >> mesh->blends[i][1] >> mesh->blends[i][2];
    }
    /* With the numbers themselves in the display lists the tables are not needed any more. */
    if (positionFormat == NUMBERS_THEMSELVES) {
        Memory_Free(mesh->positions);
        mesh->positions = 0;
    } else {
        DCFlushRange(mesh->positions, positionCount * 6);
    }
    if (texCoordFormat == NUMBERS_THEMSELVES) {
        Memory_Free(mesh->texCoords);
        mesh->texCoords = 0;
    } else {
        DCFlushRange(mesh->texCoords, texCoordCount * 4);
    }
}
