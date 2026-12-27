/* Parser_AddTexture @ 8009c72c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0xfbb10 (the array methods inline there): add a named entry to the 0x1c-byte entry array at +0x14
 * unless an entry already has that name (stricmp, Xbox 0x1ba26d; returns null); copy the name into a new block, build
 * a temporary array one entry larger, copy the old entries, parse the new entry (Parser_ReadTextureInfo) and set it from the
 * parsed record (SpriteSheet_Init, Xbox 0x16d150) with the copied name, then make the array at +0x14 a copy of the
 * temporary one (free, allocate, copy each entry with a new index) and return the name.
 * The array methods are the catalogue's: particle_system_parser_new_8009f058 allocates count * 0x1c bytes and sets
 * data/count; fn_8009f0b0 frees the data and clears both words. The temporary array is released again at scope exit:
 * the DOL calls 8009f0b0 on sp+8 twice (8009c91c, 8009c924). Entries are copied member by member (u8, word, u16
 * pairs, floats; Xbox rep movsd of 7 words). The last copy uses its own loop index: with the index of the first
 * loop reused, or the copy inside an Array::operator=, the counter and the source address swap registers.
 * The name is stored through a pointer to the new entry: indexing it again gives a different address form at the
 * store. The new name block comes from an inline helper returning char * (with the cast at the call site the
 * result takes an extra register move).
 * Callee shapes as the binary shows (issue #14): particle_system_parser_new_8009f058 receives the array, the count and
 * a third argument 0 that its body overwrites before any read (at 8009f07c; all three GC calls pass 0).
 * The allocation helper takes D_8031baa8 and the pooled name at D_802f48f0 + 0x172 with line 0x38, the same values
 * 8009f058 passes, written as pool offsets as the published 8027d904 does. Parser_ReadTextureInfo keeps its catalogue symbol
 * Parser_ReadTextureInfo, hence the record type name S. */
/* Review (GPT-6.2 Astra): Unset reads: 8009c8bc/f4 copy entry+0/+0x14 even for the new entry. On parser failure (8009bb90), 8019a9c4/c8/d0/d4 read four unset halfwords from the stack record. */
#include "match/ctx.h"

struct S {
    char p0[4];
    u16 x4, x6, x8, xa;
};

struct Entry {
    u8 x0;
    char *name;
    u16 x8, xa;
    f32 xc, x10;
    u16 x14, x16, x18;
};

struct Array;
extern "C" void Allocate__10EntryArrayFUiPCc(Array *a, u32 count, const char *name);
extern "C" void Clear__10EntryArrayFv(Array *a);

struct Array {
    Entry *data;
    u32 count;
    Array() : data(0), count(0) {}
};

struct Parser {
    char p0[0x14];
    Array textures;
};

extern char D_8031baa8[];
/* texts of the shared header; they open the strings of this unit at 0x802f48f0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
int stricmp(const char *, const char *);
u32 strlen(const char *s);
char *strcpy(char *d, const char *s);
void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
void SpriteSheet_Init(Entry *o, const S *r);
}
extern "C" u8 Parser_ReadTextureInfo(void *self, char *name, S *out);

static inline char *alloc_8009c72c(u32 size) {
    return (char *)Memory_Alloc(size, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
}

extern "C" char *Parser_AddTexture(Parser *p, char *name) {
    u32 i;
    for (i = 0; i < p->textures.count; i++) {
        if (stricmp(p->textures.data[i].name, name) == 0) return 0;
    }
    char *copy = alloc_8009c72c(strlen(name) + 1);
    strcpy(copy, name);
    Array tmp;
    Allocate__10EntryArrayFUiPCc(&tmp, p->textures.count + 1, 0);
    for (i = 0; i < p->textures.count; i++) tmp.data[i] = p->textures.data[i];
    S rec;
    Parser_ReadTextureInfo(p, copy, &rec);
    SpriteSheet_Init(&tmp.data[i], &rec);
    Entry *e = &tmp.data[i];
    e->name = copy;
    Clear__10EntryArrayFv(&p->textures);
    Allocate__10EntryArrayFUiPCc(&p->textures, tmp.count, 0);
    for (u32 j = 0; j < tmp.count; j++) p->textures.data[j] = tmp.data[j];
    Clear__10EntryArrayFv(&tmp);
    // The GC repeats the release at scope exit, after the first call clears both words.
    Clear__10EntryArrayFv(&tmp);
    return copy;
}
