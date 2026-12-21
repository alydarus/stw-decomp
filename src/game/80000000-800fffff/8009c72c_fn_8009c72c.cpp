/* fn_8009c72c @ 8009c72c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Xbox pair 0xfbb10 (the array methods inline there): add a named entry to the 0x1c-byte entry array at +0x14
 * unless an entry already has that name (stricmp, Xbox 0x1ba26d; returns null); copy the name into a new block, build
 * a temporary array one entry larger, copy the old entries, parse the new entry (8009bae8) and set it from the
 * parsed record (fn_8019a9bc, Xbox 0x16d150) with the copied name, then make the array at +0x14 a copy of the
 * temporary one (free, allocate, copy each entry with a new index) and return the name.
 * The array methods are the catalogue's: EntryArray::Allocate (8009f058) allocates count * 0x1c bytes and sets
 * data/count; EntryArray::Clear (8009f0b0) frees the data and clears both words. The temporary array is released again at scope exit:
 * the DOL calls 8009f0b0 on sp+8 twice (8009c91c, 8009c924). Entries are copied member by member (u8, word, u16
 * pairs, floats; Xbox rep movsd of 7 words). The last copy uses its own loop index: with the index of the first
 * loop reused, or the copy inside an Array::operator=, the counter and the source address swap registers.
 * The name is stored through a pointer to the new entry: indexing it again gives a different address form at the
 * store. The new name block comes from an inline helper returning char * (with the cast at the call site the
 * result takes an extra register move).
 * Callee shapes as the binary shows (issue #14): 8009f058 receives the array, the count and a third argument 0 that its
 * body overwrites before any read (at 8009f07c; all three GC calls pass 0), so it is declared here with three.
 * The allocation helper takes D_8031baa8 and the pooled name at D_802f48f0 + 0x172 with line 0x38, the same values
 * 8009f058 passes, written as pool offsets as the published 8027d904 does.
 * The only caller is 8009d79c, for the keyword "texture"; the name read there is looked up in the texture lists
 * (base_effect_materials.txt, texture_requirements.txt) that 8009be6c puts in the same array. */
/* Review (GPT-6.2 Astra): Unset reads: 8009c8bc/f4 copy entry+0/+0x14 even for the new entry. On parser failure (8009bb90), 8019a9c4/c8/d0/d4 read four unset halfwords from the stack record. */
#include "match/ctx.h"

/* 8009bae8 writes +0, +4, +6, +8 and +0xa. 8019a9bc reads the four halfwords. */
struct MaterialRecord { u8 x0; char p1[3]; u16 x4, x6, x8, xa; };

struct Entry {
    u8 x0;
    char *name;
    u16 x8, xa;
    f32 xc, x10;
    u16 x14, x16, x18;
};

struct EntryArray {
    Entry *data;
    u32 count;
    EntryArray() : data(0), count(0) {}
    void Clear();    /* 0x8009f0b0 */
};

struct Parser {
    char p0[0x14];
    EntryArray entries;
    u8 ReadMaterial(char *name, MaterialRecord *out);    /* 0x8009bae8 */
};

extern char D_8031baa8[];
extern char D_802f48f0[];
extern "C" {
void fn_8009f058(EntryArray *a, u32 count, int unused);
int stricmp(const char *, const char *);
u32 strlen(const char *s);
char *strcpy(char *d, const char *s);
void *fn_80268b30(u32 size, char *file, const char *name, int line, u32 align);
void fn_8019a9bc(Entry *o, const MaterialRecord *r);
}

static inline char *allocText(u32 size) {
    return (char *)fn_80268b30(size, D_8031baa8, D_802f48f0 + 0x172, 0x38, 4);
}

extern "C" char *fn_8009c72c(Parser *p, char *name) {
    u32 i;
    for (i = 0; i < p->entries.count; i++) {
        if (stricmp(p->entries.data[i].name, name) == 0) return 0;
    }
    char *copy = allocText(strlen(name) + 1);
    strcpy(copy, name);
    EntryArray tmp;
    fn_8009f058(&tmp, p->entries.count + 1, 0);
    for (i = 0; i < p->entries.count; i++) tmp.data[i] = p->entries.data[i];
    MaterialRecord rec;
    p->ReadMaterial(copy, &rec);
    fn_8019a9bc(&tmp.data[i], &rec);
    Entry *e = &tmp.data[i];
    e->name = copy;
    p->entries.Clear();
    fn_8009f058(&p->entries, tmp.count, 0);
    for (u32 j = 0; j < tmp.count; j++) p->entries.data[j] = tmp.data[j];
    tmp.Clear();
    // The GC repeats the release at scope exit, after the first call clears both words.
    tmp.Clear();
    return copy;
}
