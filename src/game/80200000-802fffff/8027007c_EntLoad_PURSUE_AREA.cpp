/* EntLoad_PURSUE_AREA @ 8027007c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it).
 * target_acquire_area_id is the word at +0x44: 801d0884 looks the area up by it, and in the level files it is always the number of a TARGET_ACQUIRE_AREA; 801d08c0 tests
 * +0x38 of the entity as the alliance group. */
//CPP
#include "match/ctx.h"
typedef struct S8027007c {
    char p0[0x38];
    char *data;
} S8027007c;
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
struct Ent_PURSUE_AREA : TriggerArea { int m44, m48; Ent_PURSUE_AREA(int b, int a) { m48 = 0; m44 = a; m28 = 2; m2c = 2; m30 = 1; m38 = b; } virtual ~Ent_PURSUE_AREA(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033e328[];
extern "C" void TriggerArea_set_boxes(void *, int, void *);
typedef struct S8027007cb {
    char p0[0x38];
    int  box_count;
    char p3c[0x4];
    int  boxes;
    int  target_acquire_area_id;
    int  alliance_group;
} S8027007cb;
extern "C" Ent_PURSUE_AREA *EntLoad_PURSUE_AREA(S8027007c *self, S8027007cb **argp) {
    S8027007cb *s = *argp;
    void *p = operator new(sizeof(Ent_PURSUE_AREA), D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_PURSUE_AREA *o = new (p) Ent_PURSUE_AREA(s->alliance_group, s->target_acquire_area_id);
    TriggerArea_set_boxes(o, s->box_count, self->data + s->boxes);
    return o;
}
