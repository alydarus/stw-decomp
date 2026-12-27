/* EntLoad_ANIMATED_CAMERA_DATA @ 8026e714  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x82 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x142080 for 0x82 next to the text "ET_ANIMATED_CAMERA_DATA"; the 69 types named
 * in both builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"
static const char *const pre_8030daf8[] = {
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
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14, m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
struct Ent_ANIMATED_CAMERA_DATA : UpdateListEntity {
    int m20;
    int m24;
    Ent_ANIMATED_CAMERA_DATA() { m20 = 0; m24 = 0; }
    float time;
    unsigned int index;
    float fraction;
    virtual ~Ent_ANIMATED_CAMERA_DATA();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void init__24Ent_ANIMATED_CAMERA_DATAFPii(void *, void *, int);
struct Record {
    char p0[0x3c];
    int keys;
    int key_count;
};
struct EntityManager {
    char p0[0x38];
    char *data;
};
extern "C" Ent_ANIMATED_CAMERA_DATA *EntLoad_ANIMATED_CAMERA_DATA(EntityManager *self, Record **argp) {

    Record *s = *argp;
    void *p = operator new(sizeof(Ent_ANIMATED_CAMERA_DATA), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_ANIMATED_CAMERA_DATA *o = new (p) Ent_ANIMATED_CAMERA_DATA;
    init__24Ent_ANIMATED_CAMERA_DATAFPii(o, self->data + s->keys, s->key_count);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ANIMATED_CAMERA_DATA, Shared_Ent_ANIMATED_CAMERA_DATA);
