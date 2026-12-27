/* EntLoad_DROP_PICKUP @ 8026e954  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026e954__FiPP1Q; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x86 (switch on word 1 of the record), and 8006901c names type 0x86
 * "ET_DROP_PICKUP". */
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
typedef unsigned char u8;
struct Q { char p[0x38]; int chance; int pickup; int life_time; int by_player; int pickup_id; };
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_DROP_PICKUP : EntityInterface { int x14; int x18; int x1c; bool b20; int x24; int x28;
    Ent_DROP_PICKUP(int b, int a, int c, int d, int e) { x14 = a; x1c = b; x18 = c; b20 = d; x24 = e; x28 = 0; } virtual ~Ent_DROP_PICKUP(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern u8 sda_m6ffc;
extern "C" u8 Pickup_IsSecretKind(int);
extern "C" Ent_DROP_PICKUP *EntLoad_DROP_PICKUP(void *u, Q **pa) {
    Q *a = *pa;
    void *p = operator new(sizeof(Ent_DROP_PICKUP), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_DROP_PICKUP *c = new (p) Ent_DROP_PICKUP(a->pickup, a->chance, a->life_time, a->by_player, a->pickup_id);
    if (Pickup_IsSecretKind(a->pickup)) sda_m6ffc++;
    return c;
}
