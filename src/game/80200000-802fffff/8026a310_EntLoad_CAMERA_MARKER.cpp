/* EntLoad_CAMERA_MARKER @ 8026a310  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_CAMERA_MARKER : EntityInterface { float a, b, c, d; Ent_CAMERA_MARKER() {} virtual ~Ent_CAMERA_MARKER(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
typedef struct S8026a310 {
    char p0[0xc];
    f32  xc;
    f32  x10;
    f32  x14;
} S8026a310;
extern "C" Ent_CAMERA_MARKER *EntLoad_CAMERA_MARKER(char *self, S8026a310 **argp) {
    const S8026a310 *s = *argp;
    float u;
    float x; float y; float z;
    Ent_CAMERA_MARKER *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CAMERA_MARKER;
    y = s->x10; z = s->x14; x = s->xc;
    o->a = x; o->b = y; o->c = z;
    o->d = u;
    return o;
}
