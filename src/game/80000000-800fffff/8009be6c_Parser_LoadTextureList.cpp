/* 8009be6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_LoadTextureList */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444",
    "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY",
    "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[56] = {
    "GC_HW2_Release_Prefix.h", "data\\particles\\", "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
    " %n", "%s%n", "samples", " %d", "dust", "standardgibs",
    "hydragibs", "gigantesgibs", "infernusgibs", "skeletalgibs", "explosionrings", "bloodpools",
    "objhighlights", "magicdust", "deathfog", "pickups", "torches", "envimpacts",
    "sparks", "arrowtrails", "bloodgush", "explosions", "flashes", "ballistatrails",
    "burningents", "gassedents", "vaporisedents", "groundfires", "hydrabreath", "fireballs",
    "sejanusfireballs", "priestessattack", "priestessdefend", "flamethrowers", "ladonbreath", "zombierise",
    "medusabeams", "dirtplumes", "shrines", "sejanusshields", "sejanusteleport", "characterbreath",
    "minataursnort", "aresfires", "hydrafires", "ladonbits", "powerdust", "steam",
    "priestesssteam", ".txt", "%d",
};
struct FB {
    int x0, x4;
    char *end;
    char *xc;
    char *x10;
    char *cur;
    u8 x18;
    FB() : x0(0), x10(0), x18(0) {}
};
struct PackedFile : FB {
    virtual void v0();
    virtual void open(void *, int);
    virtual void v2();
    virtual u8 ok();
    virtual void v4();
    virtual void refill(void *, int);
    PackedFile() {}
    ~PackedFile();
    void Open(void *p) {
open(p, 0);
}
    u8 Ok() {
return ok();
}
};
struct UNI_STRING {
    int a;
    UNI_STRING(const char *);
    ~UNI_STRING();
    void *c_str();
};
struct V;
extern "C" void Clear__12PointerArrayFv(V *);
struct V {
    char **d;
    int n;
    V() : d(0), n(0) {}
    ~V() {
Clear__12PointerArrayFv(this);
}
};
struct T {
int a, b, c;
};
struct E {
int x0;
char *name;
char p8[0x14 - 8];
u16 material;
char p16[0x1c - 0x16];
};
struct O {
char *x0;
int x4;
char *x8;
int xc;
char *required_text;    /* texture_requirements.txt */
E *v;
u32 n;
};
char D_8031baa8[] = "particle_system_parser.cpp";
extern char D_80359ce0[];
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void CopyBytes(void *, const void *, u32);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" void Allocate__12PointerArrayFUii(V *, int, int);
extern "C" void Allocate__10EntryArrayFUiPCc(E **, u32, const char *);
extern "C" u8 Parser_ReadTextureInfo(O *, char *, T *);
extern "C" void SpriteSheet_Init(E *, T *);
extern "C" u16 ModelDatabase_GetSpriteMaterial(void *, u8);
static inline void rdn(PackedFile *f, char *dst, u32 len) {
    if (f->cur + len >= f->end) {
        u32 rem = f->end - f->cur;
        CopyBytes(dst, f->cur, rem);
        f->cur += rem;
        if (len != rem) f->refill(dst + rem, len - rem);
    } else {
        CopyBytes(dst, f->cur, len);
        f->cur += len;
    }
}
extern "C" int Parser_LoadTextureList(O *o, char *name) {
    char dir[0x100];
    char p1[0x100];
    char p2[0x100];
    char p3[0x100];
    u16 best;
    int n1;
    T tmp;
    char *p, *q;
    E *e;
    best = 0xffff;
    strcpy(dir, "data\\particles\\");
    strcpy(p1, dir);
    strcat(p1, "base_effect_materials.txt");
    V v1;
    n1 = 0;
    PackedFile s1;
    s1.Open(UNI_STRING(p1).c_str());
    if (s1.Ok()) {
        char *end, *q;
        u8 first;
        int pass;
        char *p;
        u32 len;
        len = s1.x10 - s1.xc;
        o->x0 = (char *)Memory_Alloc(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        rdn(&s1, o->x0, len);
        Close__10PackedFileFv(&s1);
        first = 1;
        end = len + o->x0;
        for (pass = 0; pass < 2; pass++) {
            n1 = 0;
            p = o->x0;
            while (p != end) {
                while (' ' >= *p && p != end) {
                    p++;
                }
                if (p != end) {
                    if (!first) {
                        v1.d[n1] = p;
                    }
                    n1++;
                    while (*p > ' ' && p != end) {
                        p++;
                    }
                    *p = 0;
                }
            }
            if (first) {
                Allocate__12PointerArrayFUii(&v1, n1, 0);
                first = 0;
            }
        }
    }
    strcpy(p2, name);
    strcat(p2, "texture_requirements.txt");
    PackedFile s2;
    s2.Open(UNI_STRING(p2).c_str());
    V v2;
    int n2 = 0;
    if (s2.Ok()) {
        u32 len = s2.x10 - s2.xc;
        char *end;
        u8 first;
        int pass;
        char *q, *p;
        o->required_text = (char *)Memory_Alloc(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        rdn(&s2, o->required_text, len);
        Close__10PackedFileFv(&s2);
        first = 1;
        end = o->required_text + len;
        for (pass = 0; pass < 2; pass++) {
            p = o->required_text;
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
                        if (stricmp(p, v1.d[k]) == 0) {
                            dup = 1;
                            break;
                        }
                    }
                    if (!dup) {
                        if (!first) {
                            v2.d[n2] = p;
                        }
                        n2++;
                    }
                    while (*p > ' ' && p != end) {
                        p++;
                    }
                }
            }
            if (first) {
                Allocate__12PointerArrayFUii(&v2, n2, 0);
                first = 0;
            }
        }
    }
    strcpy(p3, name);
    strcat(p3, "additional_sample_materials.txt");
    V v3;
    int n3 = 0;
    PackedFile s3;
    s3.Open(UNI_STRING(p3).c_str());
    if (s3.Ok()) {
        char *end;
        u8 first;
        int pass;
        u32 len;
        len = s3.x10 - s3.xc;
        o->x8 = (char *)Memory_Alloc(1 + len, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
        rdn(&s3, o->x8, len);
        Close__10PackedFileFv(&s3);
        first = 1;
        end = len + o->x8;
        for (pass = 0; pass < 2; pass++) {
            p = o->x8;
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
                        if (stricmp(p, v1.d[k]) == 0) {
                            dup = 1;
                            break;
                        }
                    }
                    if (!dup) {
                        if (!first) {
                            v3.d[n3] = p;
                        }
                        n3++;
                    }
                    while (' ' < *p && p != end) {
                        p++;
                    }
                }
            }
            if (first) {
                Allocate__12PointerArrayFUii(&v3, n3, 0);
                first = 0;
            }
        }
    }
    Allocate__10EntryArrayFUiPCc(&o->v, n1 + n3 + n2, 0);
    {
        int i;
        int j;
        j = 0;
        for (i = 0; i < n1; i++) { o->v[j].name = v1.d[i]; j++; }
        for (i = 0; i < n2; i++) { o->v[j].name = v2.d[i]; j++; }
        for (i = 0; i < n3; i++) { o->v[j].name = v3.d[i]; j++; }
    }
    {
        u32 u;
        for (u = 0; u < o->n; u++) {
            Parser_ReadTextureInfo(o, o->v[u].name, &tmp);
            SpriteSheet_Init(&o->v[u], &tmp);
            e = &o->v[u];
            e->material = ModelDatabase_GetSpriteMaterial(D_80359ce0, u);
            if (o->v[u].material < best) {
                best = o->v[u].material;
            }
        }
    }
    return best;
}
