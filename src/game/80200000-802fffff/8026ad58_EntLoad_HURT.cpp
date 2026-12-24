/* EntLoad_HURT @ 8026ad58  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x20 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13de10 for 0x20 next to the text "ET_HURT"; the 69 types named in both builds
 * have the same numbers (GC names: 8006901c). */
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
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct L3_8033b640 : TriggerArea { char padz[0xbc]; L3_8033b640() {} virtual ~L3_8033b640(); };
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Entity_803301E8_set_x3c_x40(void *, int, int);
extern "C" void fn_8022d690(void *, int *, int);
struct Record {
    char p0[0x38];
    int x38;
    char p3c[0x4];
    int x40;
    int x44;
    int x48;
    int x4c;
    int x50;
    char p54[0x4];
    int x58;
    int x5c;
};
struct EntityManager {
    char p0[0x38];
    int x38;
    int x3c;
};
extern "C" L3_8033b640 *fn_8026ad58(EntityManager *self, Record **argp) {
    Record *s = *argp;
    void *p = operator new(256, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_8033b640 *o = new (p) L3_8033b640;
    int loc[6];
    loc[0] = s->x44;
    loc[1] = s->x48;
    loc[2] = s->x4c;
    loc[3] = s->x50;
    loc[4] = self->x3c + s->x58;
    loc[5] = s->x5c;
    fn_8022d690(o, loc, self->x3c);
    Entity_803301E8_set_x3c_x40(o, s->x38, self->x38 + s->x40);
    return o;
}
