/* 801fd084 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireEffects_alloc_items */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
extern "C" char D_80337530[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Fire_ctor();
extern "C" void Fire_dtor();
extern "C" void __destroy_new_array(void *, void (*)());
extern "C" void *__construct_new_array(void *, void (*)(), void (*)(), u32, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803039a0
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* strings of earlier functions of this file, in pool order */
static const char *effectName[3] = { "app_projectile", "app_torch", "app_smoke" };
static inline void *Alloc(u32 size) { return Memory_Alloc(size, D_80337530, "GC_HW2_Release_Prefix.h", 56, 4); }
struct Effect { char p0[1076]; };
struct Array { void *data; };
extern "C" void Alloc__7CellArrFi(Array *a, u32 n) {
    if (a->data) {
        __destroy_new_array(a->data, Fire_dtor);
        a->data = 0;
    }
    if (n) a->data = __construct_new_array(Alloc(n * sizeof(Effect) + 16), Fire_ctor, Fire_dtor, sizeof(Effect), n);
}
