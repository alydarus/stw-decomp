/* 802731e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MorphTargets_Load */
//CPP
#include "match/ctx.h"
#include "include/shared/uintptr.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* PackedFile, members as in match/textfile.h */
struct F { int x0; char *begin; char *end; char *base; int limit; char *cur; u8 failed; char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    void Rewind() {
        cur = base;
        if (cur < begin || end <= cur) v7();
    }
};
typedef struct Str { char *p; } Str;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
".gmm",
"gc_morph_targets.cpp"
};
extern "C" {
void __dt__10PackedFileFv(F *, int);
void __ct__10UNI_STRINGFPCc(Str *, const char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
char *Memory_Alloc(u32, char *, const char *, int, int);
}
extern char D_803115f0[];
char D_8033f620[] = "gc_morph_targets.cpp";
static inline char *cpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
    return d - 1;
}
static inline void init(int *f) { ((F *)f)->x0 = 0; ((F *)f)->limit = 0; ((F *)f)->failed = 0; *(char **)&f[7] = D_803115f0; }
struct H { char *offsets; char *positions; char *coords; char *list; char p10[3]; u8 target_count; };    /* 802733ec draws it */
struct O { H *model; int x4; u32 target_count; };
extern "C" void MorphTargets_Load(O *o, const char *name) {
    Str tmp;
    int fb[8];
    char path[0x100];
    H *h;
    cpy(cpy(path, name), ".gmm");
    init(fb);
    __ct__10UNI_STRINGFPCc(&tmp, path);
    ((F *)fb)->open(c_str__10UNI_STRINGFv(&tmp), 0);
    __dt__10UNI_STRINGFv(&tmp, -1);
    h = (H *)Memory_Alloc(((F *)fb)->limit - (int)((F *)fb)->base, D_8033f620, "gc_morph_targets.cpp", 0x57, 0x20);
    ((F *)fb)->Read(h, ((F *)fb)->limit - (int)((F *)fb)->base);
    h->offsets += (uintptr)h;
    h->positions += (uintptr)h;
    h->coords += (uintptr)h;
    h->list += (uintptr)h;
    o->model = h;
    o->target_count = o->model->target_count;
    __dt__10PackedFileFv((F *)fb, -1);
}
