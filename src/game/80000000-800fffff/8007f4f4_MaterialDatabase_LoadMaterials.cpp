/* 8007f4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MaterialDatabase_LoadMaterials */
//CPP
#include "match/ctx.h"

/* Reads the material list of a level (gc_material_database.cpp, string at 0x802f395a): name, layer index, texture index
 * and priority per entry, 16-bit numbers stored little-endian and swapped in place. Entries from 16 on whose layer has
 * x4 == 1 are also put into a list sorted by priority (high first). Names are guesses.
 * The unit's .bss starts at 0x80365f28 with the header statics every unit of this kind has (five colours, then the matrix;
 * see 80080d9c), then these four arrays; all are addressed from that start (addi r29, 8007f518). The initialiser of the
 * matrix and the colours is a function of its own, so they are plain data here.
 */
struct RGB5A1 {
    u16 r : 5, g : 5, b : 5, a : 1;
};
struct M44 {
    f32 m[4][4];
};
struct Layer {
    int x0;
    int x4;
    char p8[0x24];
};
struct Texture {
    int x0[8];
};
struct Material {
    Layer *layer;
    Texture *texture;
    char name[8];
    u8 priority;
};
extern "C" {
extern int sda_m7434;
extern int sda_m7438;
extern int sda_m7edc;
u32 strlen(const char *);
char *strcpy(char *, const char *);
int stricmp(const char *, const char *);
/* follows the name of each material, each number with its bytes swapped */
struct MaterialIndices { u16 layer, texture, priority; };

void MaterialDatabase_LoadMaterials(u8 **pp);
}

#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80080d9c, which constructs them */
RGB5A1 D_80365f28[5];
M44 D_80365f34;
Layer D_80365f74[20];
#else
extern RGB5A1 D_80365f28[5];
extern M44 D_80365f34;
extern Layer D_80365f74[20];
#endif
Material D_803662e4[80];
u16 D_80366924[80];
Texture D_803669c4[64];

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f37e8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f395a */
static const char *earlierText[1] = {
    "gc_material_database.cpp",
};

static inline void swap16(u8 *p) { *(u16 *)p = (*(u16 *)p & 0xff) << 8 | (*(u16 *)p >> 8 & 0xff); }


void MaterialDatabase_LoadMaterials(u8 **pp)
{
    Material *m;
    u8 *p;
    int n;
    int i;
    p = *pp;
    swap16(p);
    n = *(u16 *)p;
    p += 2;
    sda_m7edc = -1;
    sda_m7434 = 0;
    for (i = 0; i < n; i++) {
        char *name = (char *)p;
        if (strlen(name) < 7) {
            strcpy(D_803662e4[i].name, name);
        } else {
            int skip = strlen(name) - 7;
            strcpy(D_803662e4[i].name, name + skip);
        }
        int len = strlen(name) + 1;
        p += len;
        m = &D_803662e4[i];
        swap16(p);
        m->layer = &D_80365f74[((MaterialIndices *)p)->layer];
        if (stricmp(name, "cloud") == 0) sda_m7edc = i;
        swap16(p + 2);
        if (((MaterialIndices *)p)->texture == 0xffff) m->texture = 0;
        else m->texture = &D_803669c4[((MaterialIndices *)p)->texture];
        u8 &priority = m->priority; /* its address is kept in r7 (8007f628) */
        swap16(p + 4);
        priority = ((MaterialIndices *)p)->priority;
        p += 6;
        if (i >= 16 && m->layer->x4 == 1) {
            u32 count = sda_m7434;
            int at = 0;
            for (u32 j = 0; j < count; j++) {
                if (D_803662e4[D_80366924[j]].priority < priority) break;
                at++;
            }
            for (int k = count - 1; k >= at; k--) D_80366924[k + 1] = D_80366924[k];
            sda_m7434++;
            D_80366924[at] = i;
        }
    }
    *pp = p;
    sda_m7438 = n;
}
