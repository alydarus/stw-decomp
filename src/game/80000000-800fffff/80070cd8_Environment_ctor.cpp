/* 80070cd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11EnvironmentFv; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Environment constructor: DOL "environment_load.cpp" (0x803174d0), DOL "After loading environment" (0x802eef42),
   and caller 800731bc.cpp (Level::Load: struct Environment { char p0[0x6a404]; Environment(); } at 0x80070cd8). */
//CPP
#include "match/ctx.h"

/* Pixel format table at the start of the environment_load.cpp string pool, DOL 0x802eeb2c. */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef unsigned char u8;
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
    virtual void open(void *, int);
    virtual void v2();
    virtual void f5();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
    void Open(void *p) { open(p, 0); }
    char Get() { if (x14 == x8 && !fill()) return -1; return *x14++; }
};
typedef struct T { int a; } T;
typedef struct C { char p0[0x24]; char name[1]; } C;
extern char D_80361984[];
extern "C" char D_803d843c[];
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" void *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" C *Sections_GetCurrent(char *);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" void Mark__7LoadLogFPCc(void *, const char *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
struct GridElement { char p[0x110]; GridElement(); ~GridElement(); void load(PackedFile *f); };
struct Environment {
    GridElement arr[40][40];
    Environment();
    void all(PackedFile &f) { int j, i; for (i = 0; i < 40; i++) for (j = 0; j < 40; j++) arr[i][j].load(&f); }
};
extern "C" void Environment_load_collision(Environment *);    /* loads the collision planes, finds the highest cell */
Environment::Environment() {
    char ext[] = "\\LAND.HMP";
    char full[0x100];
    char path[0x100];
    T tmp;
    int i, j;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984)->name);
    else scpy(path, "");
    strcat(path, "WORLD");
    strcpy(full, path);
    strcat(full, ext);
    {
    PackedFile f;
    __ct__10UNI_STRINGFPCc(&tmp, full);
    f.Open(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    all(f);
    Close__10PackedFileFv(&f);
    }
    Mark__7LoadLogFPCc(D_803d843c, "after loading terrain patches");
    Environment_load_collision(this);
    Mark__7LoadLogFPCc(D_803d843c, "after loading 3D collision data");
}
