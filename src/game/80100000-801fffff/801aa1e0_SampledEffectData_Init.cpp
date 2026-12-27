/* 801aa1e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__17SampledEffectDataFPP3EntP3ResPCc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The member names of the particle system are the keywords of the particle files, read into the same offsets by 0x8009d200 (EMITTER) and
   0x8009d79c (PARTICLE, which starts at +0x78). 0x80066cd0 loads the systems with 0x8009cc08 and passes the list on through 0x80192a3c.
   texture_slot: 0x80220e98 loads a GX texture with this number, after 0x800a94d8 has put it into the sprite page (+0x190). */
//CPP
#include "match/ctx.h"

/* 801aa1e0: sets up the object list of a level: a part for every entry of the list, and - when the saved
   sample file does not bring them - the order and the user tables */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;

/* shared header string table; its strings open this unit's string pool at 0x80301058 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the unit's next string, 0x803011ca: the name of the sample file */
static const char *sampleFileName = "samples.dat";

struct PackedFile {
    PackedFile();
    ~PackedFile();
    int x0, x4;
    char *x8;
    int xc;
    char *x10;
    char *x14;
    int x18;
    virtual void v0();
    virtual void open(void *name, int mode);
    virtual void v2();
    virtual u8 isOpen();
};
struct Name { int x0; };
struct Ent { char p0[0x7c]; s16 samples; u16 texture; };
struct Res { char p0[0x14]; u16 texture_slot; char p16[6]; };
struct SampledClip { char p0[0x32]; u16 texture_slot; char p34[0x10]; SampledClip(); ~SampledClip(); };
struct EffectSample { char p0[0x20]; EffectSample(); ~EffectSample(); };
extern "C" {
extern char D_8032eab8[];
char *sda_m7d78 = "samples.dat";
void *Memory_Alloc(u32, char *, const char *, int, int);
void Memory_Free(void *);
void __ct__10UNI_STRINGFPCc(Name *, char *);
char *c_str__10UNI_STRINGFv(Name *);
void __dt__10UNI_STRINGFv(Name *, int);
void Close__10PackedFileFv(PackedFile *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
}
inline void *operator new[](unsigned long size) { return Memory_Alloc(size, D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { Memory_Free(p); }

template <class E> struct Array {
    E *p;
    void set(u32 n) {
        if (p) {
            delete[] p;
            p = 0;
        }
        if (n) p = new E[n];
    }
};
struct SampledEffectData {
    u16 x0, x2, x4, x6, x8, xa;
    Array<SampledClip> part;
    Array<u16> order;
    Array<EffectSample> user;
    Res *res;
    u16 AddSystems(Ent **list, u8 ok);
    u8 LoadFile(PackedFile *f, Ent **list, u16 n);
    void SampleClip(int i, Ent *e, u16 v);
    void Init(Ent **list, Res *r, const char *name);

    /* an open file changes which entries count */
    u16 countIn(PackedFile *f, Ent **list, u8 &ok) {
        ok = f->isOpen();
        u16 n = AddSystems(list, ok);
        return n;
    }
    /* opens the sample file that belongs to name; ok tells whether there is one */
    u16 openList(PackedFile &f, const char *name, Ent **list, u8 &ok) {
        Name tmp;
        char path[0x100];
        strcpy(path, name);
        strcat(path, sda_m7d78);
        __ct__10UNI_STRINGFPCc(&tmp, path);
        f.open(c_str__10UNI_STRINGFv(&tmp), 0);
        __dt__10UNI_STRINGFv(&tmp, -1);
        return countIn(&f, list, ok);
    }
    void makeParts(u16 n) {
        part.set(n);
        x8 = n;
    }
    void makeOrder(u16 n) {
        x2 = n;
        order.set(x2);
        for (u16 k = 0; k < n; k++) order.p[k] = k;
    }
    void markAll(Ent **list) {
        for (int i = 0; list[i]; i++) {
            u16 v = list[i]->samples;
            if (v) SampleClip(i, list[i], v);
        }
    }
};
static inline int length(Ent **list) {
    int n = 0;
    for (; *list; list++) n++;
    return n;
}
void SampledEffectData::Init(Ent **list, Res *r, const char *name) {
    int n;
    res = r;
    x6 = x0 = xa = x4 = x2 = 0;
    n = length(list);
    if ((u16)n) {
        u16 c;
        u8 loaded, ok;
        makeParts(n);

        PackedFile f;
        c = openList(f, name, list, ok);
        loaded = 0;
        if (ok) {
            if (LoadFile(&f, list, c)) loaded = 1;
            Close__10PackedFileFv(&f);
        }
        if (!loaded) {
            makeOrder(c);
            user.set(x2);
            markAll(list);
        }
        for (int i = 0; list[i]; i++) part.p[i].texture_slot = res[list[i]->texture].texture_slot;
    }
}
