/* 800a91e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteManager_AddDefaultSheet */
/* Field names: places, rects, angles: named by the element constructors; kind: SetKind takes the same value */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
extern "C" { char D_8031bc60[] = "sprite_manager.cpp"; }
extern "C" void __dt__10SpriteRectFv();
extern "C" void __dt__11SpriteAngleFv();
extern "C" void __ct__11SpriteAngleFv();
extern "C" void __ct__10SpriteRectFv();
extern "C" void __ct__11SpritePlaceFv();
struct Sheet { char places[16][16]; char rects[16][4]; char p140[0x40]; char angles[16]; int kind; char p194[4]; };
extern "C" void SetKind__6KeySetFi(Sheet *, int);
extern "C" void KeySet_OnDefaultSheet_stub(Sheet *);
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void __construct_array(void *, void (*)(), void (*)(), u32, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f5710
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct O { int x0; u32 count; u32 most; Sheet *sheet[1]; };
static inline Sheet *NewSheet() {
    Sheet *s = (Sheet *)Memory_Alloc(sizeof(Sheet), D_8031bc60, "GC_HW2_Release_Prefix.h", 51, 4);
    if (s) {
        __construct_array(s->places, __ct__11SpritePlaceFv, 0, 16, 16);
        __construct_array(s->rects, __ct__10SpriteRectFv, __dt__10SpriteRectFv, 4, 16);
        __construct_array(s->angles, __ct__11SpriteAngleFv, __dt__11SpriteAngleFv, 1, 16);
        s->kind = 0x7fffffff;
    }
    return s;
}
extern "C" void SpriteManager_AddDefaultSheet(O *o) {
    o->sheet[o->count] = NewSheet();
    KeySet_OnDefaultSheet_stub(o->sheet[o->count]);
    SetKind__6KeySetFi(o->sheet[o->count], 0x7fffffff);
    o->count++;
    if (o->count > o->most) o->most = o->count;
}
