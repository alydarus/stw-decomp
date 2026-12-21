/* LoadMaterials__6ParserFPc @ 8009be6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009be6c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Puts the names of three text files in the entry array and reads the material of each (8009bae8):
   base_effect_materials.txt, then the texture_requirements.txt and additional_sample_materials.txt of the level's PARTICLES
   directory (80066cd0) without the names that the first file has already. Each file is walked twice, to count its words and
   to store them. Returns the lowest value of +0x14. The member names of the file class are those of 8000ba54, 8000ba74 and
   8000bbc8. */
#include "match/ctx.h"

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[56] = {
    "GC_HW2_Release_Prefix.h",
    "data\\particles\\",
    "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
    " %n",
    "%s%n",
    "samples",
    " %d",
    "dust",
    "standardgibs",
    "hydragibs",
    "gigantesgibs",
    "infernusgibs",
    "skeletalgibs",
    "explosionrings",
    "bloodpools",
    "objhighlights",
    "magicdust",
    "deathfog",
    "pickups",
    "torches",
    "envimpacts",
    "sparks",
    "arrowtrails",
    "bloodgush",
    "explosions",
    "flashes",
    "ballistatrails",
    "burningents",
    "gassedents",
    "vaporisedents",
    "groundfires",
    "hydrabreath",
    "fireballs",
    "sejanusfireballs",
    "priestessattack",
    "priestessdefend",
    "flamethrowers",
    "ladonbreath",
    "zombierise",
    "medusabeams",
    "dirtplumes",
    "shrines",
    "sejanusshields",
    "sejanusteleport",
    "characterbreath",
    "minataursnort",
    "aresfires",
    "hydrafires",
    "ladonbits",
    "powerdust",
    "steam",
    "priestesssteam",
    ".txt",
    "%d",
};
struct FileState {
    s32 record;
    s32 x4;
    char *bufferEnd;
    char *start;
    char *end;
    char *next;
    u8 x18;
    FileState() : record(0), end(0), x18(0) {}
};
struct PackedFile : FileState {
    virtual ~PackedFile();
    virtual void Open(void *name, int mode);
    virtual u8 Close();
    virtual u8 IsOpen();
    virtual void v18();
    virtual void Read(void *, int);
    PackedFile() {}
    void Open(void *name) { Open(name, 0); }
    u8 Ok() { return IsOpen(); }
};
struct Str {
    int a;
    Str(char *);
    ~Str();
    void *get();
};
struct PointerArray {
    char **data;
    int count;
    PointerArray() : data(0), count(0) {}
    ~PointerArray() { Clear(); }
    void Clear();    /* 0x8009f014 */
    void Allocate(u32 n, int unused);    /* 0x8009efbc */
};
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
};
struct Parser {
    char *x0;     /* text of base_effect_materials.txt */
    int x4;
    char *x8;     /* text of additional_sample_materials.txt */
    int xc;
    char *x10;    /* text of texture_requirements.txt */
    EntryArray entries;
    u8 ReadMaterial(char *name, MaterialRecord *out);    /* 0x8009bae8 */
    int LoadMaterials(char *name);
};
extern "C" {
extern char D_8031baa8[];    /* "particle_system_parser.cpp" */
extern char D_80359ce0[];
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
int stricmp(const char *, const char *);
void *fn_80268b30(u32, char *, const char *, int, int);
void CopyBytes(void *, const void *, u32);
/* called with a third argument 0 that its body never reads */
void fn_8009f058(EntryArray *, int, int);
void fn_8019a9bc(Entry *, const MaterialRecord *);
u16 fn_80063714(void *, u8);
}
/* reads len bytes: what the buffer holds, then the rest from the file */
static inline void ReadBytes(PackedFile *f, char *dst, u32 len) {
    if (f->next + len >= f->bufferEnd) {
        u32 rem = f->bufferEnd - f->next;
        CopyBytes(dst, f->next, rem);
        f->next += rem;
        if (len != rem) f->Read(dst + rem, len - rem);
    } else {
        CopyBytes(dst, f->next, len);
        f->next += len;
    }
}
int Parser::LoadMaterials(char *name) {
    char dir[0x100];
    char p1[0x100];
    char p2[0x100];
    char p3[0x100];
    u16 best;
    int n1;
    MaterialRecord record;
    char *p, *q;
    Entry *e;
    best = 0xffff;
    strcpy(dir, "data\\particles\\");
    strcpy(p1, dir);
    strcat(p1, "base_effect_materials.txt");
    PointerArray v1;
    n1 = 0;
    PackedFile s1;
    s1.Open(Str(p1).get());
    if (s1.Ok()) {
        char *end, *q;
        u8 first;
        int pass;
        char *p;
        u32 len;
        len = s1.end - s1.start;
        x0 = (char *)fn_80268b30(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        ReadBytes(&s1, x0, len);
        s1.Close();
        first = 1;
        end = len + x0;
        for (pass = 0; pass < 2; pass++) {
            n1 = 0;
            p = x0;
            while (p != end) {
                while (' ' >= *p && p != end) {
                    p++;
                }
                if (p != end) {
                    if (!first) {
                        v1.data[n1] = p;
                    }
                    n1++;
                    while (*p > ' ' && p != end) {
                        p++;
                    }
                    *p = 0;
                }
            }
            if (first) {
                v1.Allocate(n1, 0);
                first = 0;
            }
        }
    }
    strcpy(p2, name);
    strcat(p2, "texture_requirements.txt");
    PackedFile s2;
    s2.Open(Str(p2).get());
    PointerArray v2;
    int n2 = 0;
    if (s2.Ok()) {
        u32 len = s2.end - s2.start;
        char *end;
        u8 first;
        int pass;
        char *q, *p;
        x10 = (char *)fn_80268b30(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        ReadBytes(&s2, x10, len);
        s2.Close();
        first = 1;
        end = x10 + len;
        for (pass = 0; pass < 2; pass++) {
            p = x10;
            n2 = 0;
            while (p != end) {
                while (*p <= ' ' && p != end) {
                    p++;
                }
                if (p != end) {
                    u8 dup;
                    q = p;
                    while (' ' < *q && q != end) {
                        q++;
                    }
                    int k;
                    dup = 0;
                    *q = 0;
                    for (k = 0; k < n1; k++) {
                        if (stricmp(p, v1.data[k]) == 0) {
                            dup = 1;
                            break;
                        }
                    }
                    if (!dup) {
                        if (!first) {
                            v2.data[n2] = p;
                        }
                        n2++;
                    }
                    while (*p > ' ' && p != end) {
                        p++;
                    }
                }
            }
            if (first) {
                v2.Allocate(n2, 0);
                first = 0;
            }
        }
    }
    strcpy(p3, name);
    strcat(p3, "additional_sample_materials.txt");
    PointerArray v3;
    int n3 = 0;
    PackedFile s3;
    s3.Open(Str(p3).get());
    if (s3.Ok()) {
        char *end;
        u8 first;
        int pass;
        u32 len;
        len = s3.end - s3.start;
        x8 = (char *)fn_80268b30(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        ReadBytes(&s3, x8, len);
        s3.Close();
        first = 1;
        end = len + x8;
        for (pass = 0; pass < 2; pass++) {
            p = x8;
            n3 = 0;
            while (p != end) {
                while (' ' >= *p && p != end) {
                    p++;
                }
                if (p != end) {
                    u8 dup;
                    int k;
                    q = p;
                    while (*q > ' ' && q != end) {
                        q++;
                    }
                    dup = 0;
                    *q = 0;
                    for (k = 0; k < n1; k++) {
                        if (stricmp(p, v1.data[k]) == 0) {
                            dup = 1;
                            break;
                        }
                    }
                    if (!dup) {
                        if (!first) {
                            v3.data[n3] = p;
                        }
                        n3++;
                    }
                    while (' ' < *p && p != end) {
                        p++;
                    }
                }
            }
            if (first) {
                v3.Allocate(n3, 0);
                first = 0;
            }
        }
    }
    fn_8009f058(&entries, n1 + n3 + n2, 0);
    {
        int i;
        int j;
        j = 0;
        for (i = 0; i < n1; i++) { entries.data[j].name = v1.data[i]; j++; }
        for (i = 0; i < n2; i++) { entries.data[j].name = v2.data[i]; j++; }
        for (i = 0; i < n3; i++) { entries.data[j].name = v3.data[i]; j++; }
    }
    {
        u32 u;
        for (u = 0; u < entries.count; u++) {
            ReadMaterial(entries.data[u].name, &record);
            fn_8019a9bc(&entries.data[u], &record);
            e = &entries.data[u];
            e->x14 = fn_80063714(D_80359ce0, u);
            if (entries.data[u].x14 < best) {
                best = entries.data[u].x14;
            }
        }
    }
    return best;
}
