/* EntLoad_SQUAD_FORMATION @ 8026dd94  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x74 (switch on word 1 of the record), and 8006901c names type 0x74
 * "ET_SQUAD_FORMATION". */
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
struct Order : EntityInterface { int m14, m18; unsigned char g1c_0:1, g1c_1:1, g1c_2:1, g1c_3:1, g1c_4:1, g1c_5:1, g1c_6:1, g1c_7:1; Order() { m18 = 55; g1c_0 = 1; g1c_2 = 0; } virtual ~Order(); };
struct SquadAct : Order { int m20, m24; u8 m28; SquadAct() { m28 = 0; m24 = 0; } virtual ~SquadAct(); };
struct L3_8033ef34 : SquadAct { char pad[0x30]; int m5c, m60, m64, m68; float m6c; int m70, m74; float m78;
  L3_8033ef34(int a, int b, int c, int d, int e, float f, int g, float i, int h) { m20 = a; m5c = b; m60 = c; m64 = d; m68 = e; m6c = f; m70 = g; m78 = i; m74 = h; } virtual ~L3_8033ef34(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_SQUAD_FORMATION_init(void *, int *, int *);
struct Record {
    char p0[0x38];
    int unread_38, unread_3c, unread_40, unread_44, unread_48;
    float unread_4c;
    int unread_50;
    float unread_54;
    int unread_58;
    int reaction_codes[6];      /* 0x5c given to the characters of the squad (8017053c) */
    int reaction_params[6];
};
extern "C" L3_8033ef34 *EntLoad_SQUAD_FORMATION(char *self, Record **argp) {
    Record *s = *argp;
    void *p = operator new(sizeof(L3_8033ef34), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_8033ef34 *o = new (p) L3_8033ef34(s->unread_38, s->unread_3c, s->unread_40, s->unread_44, s->unread_48, s->unread_4c, s->unread_50, s->unread_54, s->unread_58);
    Ent_SQUAD_FORMATION_init(o, s->reaction_codes, s->reaction_params);
    return o;
}
