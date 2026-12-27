/* EntLoad_RADAR_PULSE @ 8026e0c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x77 (switch on word 1 of the record), and 8006901c names type 0x77
 * "ET_RADAR_PULSE". */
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
struct Ent_RADAR_PULSE : UpdateListEntity {
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    Ent_RADAR_PULSE() { m20 = 0; m24 = 0; m28 = 0; m2c = 0; m30 = 0; m34 = 0; }
    unsigned char m38;
    virtual ~Ent_RADAR_PULSE();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_RADAR_PULSE_init(void *, u32 *, float *);
struct Record {
    char p0[0x38];
    float times[26];
    u32 targets[26];
};
extern "C" Ent_RADAR_PULSE *EntLoad_RADAR_PULSE(char *self, Record **argp) {

    void *p = operator new(sizeof(Ent_RADAR_PULSE), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_RADAR_PULSE *o = new (p) Ent_RADAR_PULSE;
    Record *s = *argp;
    Ent_RADAR_PULSE_init(o, s->targets, s->times);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_RADAR_PULSE, Shared_Ent_RADAR_PULSE);
