/* 8007ec28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MaterialDatabase_LoadGeometry */
//CPP
#include "match/ctx.h"

/* Loads the geometry list of a level (gc_material_database.cpp, string at 0x802f395a): five sizes, then per geometry
   its counts, flags and index/vertex arrays. The file is little-endian; its numbers are swapped in place.
   Evidence:
   - Next() reads the next word and moves the cursor, the kind of reader of exact 80070064 (ReadCount) and 8006c124
     (ReadU32). Here the swapped word also goes back into the file buffer (stwbrx, then lwz of the same word:
     0x8007ec5c / 0x8007ec6c for the first size, 0x8007eddc / 0x8007ede4 for the first count), as the 16-bit readers of the same file do (8007f230 Read16, 8007f4f4 swap16).
     It reads all eleven header words of the function.
   - Each of the six arrays of a geometry has its own size, rounded up to 32 bytes; the three index sizes are equal.
     The order of the size and flag statements is not decided by the DOL: several orders give the same code.
   - Counts, sizes and flags are int: the count and size tests are signed (cmpwi, 0x8007ecc8, 0x8007ee98, 0x8007ef8c, 0x8007f154).
   Caller: 8007f714 (exact), &buf. Names are descriptive guesses. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
struct Position {
    s16 x, y, z;
};
struct TexCoord {
    s16 u, v;
};
struct Geometry {
    Position *pos;
    u16 *posIndex;
    u16 *colour;
    u16 *colourIndex;
    TexCoord *uv;
    u16 *uvIndex;
    u8 posTemp, colourTemp, uvTemp; /* array lies in the block at 0x7408 instead of the one at 0x7410 */
};
extern "C" {
char D_80318028[] = "gc_material_database.cpp";
int sda_m7424;
Geometry *sda_m7428;
extern char *sda_m740c;
char *sda_m7408;
char *sda_m7410;
char *sda_m7414;
char *sda_m7418;
char *sda_m741c;
char *sda_m7420;
void *Memory_Alloc(u32, char *, const char *, int, int);
void DCFlushRange(void *, u32);
void MaterialDatabase_LoadGeometry(u8 **pp);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f37e8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline u32 Sw(u32 x) { return ((x & 0xff) << 24) | ((x & 0xff00) << 8) | ((x & 0xff0000) >> 8) | ((x & 0xff000000) >> 24); }
static inline void Swap16(void *p) { *(u16 *)p = (*(u16 *)p & 0xff) << 8 | (*(u16 *)p >> 8 & 0xff); }
static inline u32 Next(u32 **pp) { u32 *q = (*pp)++; *q = Sw(*q); return *q; }
static inline char *Alloc(int size, int line) { return size ? (char *)Memory_Alloc(size, D_80318028, "gc_material_database.cpp", line, 0x20) : 0; }

void MaterialDatabase_LoadGeometry(u8 **pp)
{
    u32 *p = (u32 *)*pp;
    int tempSize = Next(&p);
    int size1 = Next(&p);
    int size2 = Next(&p);
    int size3 = Next(&p);
    sda_m7424 = Next(&p);
    sda_m7428 = (Geometry *)Memory_Alloc(sda_m7424 * sizeof(Geometry), D_80318028, "gc_material_database.cpp", 0x2a2, 0x20);
    sda_m741c = sda_m7420 = size3 ? (char *)Memory_Alloc(size3 * 8, D_80318028, "gc_material_database.cpp", 0x2a4, 0x20) : 0;
    sda_m7414 = sda_m7418 = Alloc(size2, 0x2a5);
    char *temp = sda_m7408 = Alloc(tempSize, 0x2a6);
    sda_m740c = sda_m7410 = Alloc(size1, 0x2a7);
    for (int i = 0; i < sda_m7424; i++) {
        int posCount;
        int colourCount;
        int uvCount;
        int indexCount;
        int flags;
        int posSize, colourSize, uvSize;
        int posIndexSize, colourIndexSize, uvIndexSize;
        Next(&p);
        posCount = Next(&p);
        colourCount = Next(&p);
        uvCount = Next(&p);
        indexCount = Next(&p);
        flags = Next(&p);
        posSize = (posCount * sizeof(Position) + 0x1f) & ~0x1f;
        posIndexSize = (indexCount * sizeof(u16) + 0x1f) & ~0x1f;
        colourSize = (colourCount * sizeof(u16) + 0x1f) & ~0x1f;
        colourIndexSize = (indexCount * sizeof(u16) + 0x1f) & ~0x1f;
        uvSize = (uvCount * sizeof(TexCoord) + 0x1f) & ~0x1f;
        uvIndexSize = (indexCount * sizeof(u16) + 0x1f) & ~0x1f;
        sda_m7428[i].posTemp = flags & 1;
        sda_m7428[i].colourTemp = flags >> 8 & 1;
        sda_m7428[i].uvTemp = flags >> 16 & 1;
        if (sda_m7428[i].posTemp) {
            sda_m7428[i].pos = posSize ? (Position *)temp : 0;
            temp += posSize;
        } else {
            sda_m7428[i].pos = posSize ? (Position *)sda_m7410 : 0;
            sda_m7410 += posSize;
        }
        if (sda_m7428[i].colourTemp) {
            sda_m7428[i].colour = colourSize ? (u16 *)temp : 0;
            temp += colourSize;
        } else {
            sda_m7428[i].colour = colourSize ? (u16 *)sda_m7410 : 0;
            sda_m7410 += colourSize;
        }
        if (sda_m7428[i].uvTemp) {
            sda_m7428[i].uv = uvSize ? (TexCoord *)temp : 0;
            temp += uvSize;
        } else {
            sda_m7428[i].uv = uvSize ? (TexCoord *)sda_m7410 : 0;
            sda_m7410 += uvSize;
        }
        sda_m7428[i].posIndex = posIndexSize ? (u16 *)sda_m7410 : 0;
        sda_m7410 += posIndexSize;
        sda_m7428[i].colourIndex = colourIndexSize ? (u16 *)sda_m7410 : 0;
        sda_m7410 += colourIndexSize;
        sda_m7428[i].uvIndex = uvIndexSize ? (u16 *)sda_m7410 : 0;
        sda_m7410 += uvIndexSize;
        s16 *s = (s16 *)p;
        for (int k = 0; k < posCount; k++) {
            sda_m7428[i].pos[k].x = s[0];
            Swap16(&sda_m7428[i].pos[k].x);
            sda_m7428[i].pos[k].y = s[1];
            Swap16(&sda_m7428[i].pos[k].y);
            sda_m7428[i].pos[k].z = s[2];
            Swap16(&sda_m7428[i].pos[k].z);
            sda_m7428[i].pos[k].x = ~sda_m7428[i].pos[k].x;
            s += 3;
        }
        for (int k = 0; k < indexCount; k++) {
            Swap16(s);
            sda_m7428[i].posIndex[k] = *(u16 *)s;
            s++;
        }
        for (int k = 0; k < colourCount; k++) {
            Swap16(s);
            sda_m7428[i].colour[k] = *(u16 *)s;
            s++;
        }
        for (int k = 0; k < indexCount; k++) {
            Swap16(s);
            sda_m7428[i].colourIndex[k] = *(u16 *)s;
            s++;
        }
        for (int k = 0; k < uvCount; k++) {
            sda_m7428[i].uv[k].u = s[0];
            Swap16(&sda_m7428[i].uv[k].u);
            sda_m7428[i].uv[k].v = s[1];
            Swap16(&sda_m7428[i].uv[k].v);
            s += 2;
        }
        for (int k = 0; k < indexCount; k++) {
            Swap16(s);
            sda_m7428[i].uvIndex[k] = *(u16 *)s;
            s++;
        }
        p = (u32 *)s;
    }
    DCFlushRange(temp, tempSize);
    *pp = (u8 *)p;
}
