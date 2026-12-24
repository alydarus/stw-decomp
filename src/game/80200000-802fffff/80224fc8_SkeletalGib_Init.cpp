/* 80224fc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SkeletalGib_Init */
//CPP
#include "match/ctx.h"

struct V8 { int a, b; };
struct El { V8 v; char pad[8]; unsigned char on; char pad2[107]; };
struct Obj {  int a4; char mid[12]; El *arr; };
extern char D_80339b50[];
struct G { char pad[0x18]; char f18[0x40]; };
extern G g_x;
extern "C" void __destroy_new_array(void *, void *);
extern "C" void *__construct_new_array(void *, void *, void *, int, int);
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);
extern "C" V8 *Table_get_word(void *, int);
extern "C" void __ct__16SkeletalGibPieceFv(void);
extern "C" void SkeletalGibPiece_dtor(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803082b8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void SkeletalGib_Init(Obj *o, int a) {
    int i;
    o->a4 = a;
    if (o->arr) {
        __destroy_new_array(o->arr, (void *)SkeletalGibPiece_dtor);
        o->arr = 0;
    }
    o->arr = (El *)__construct_new_array(Memory_Alloc(0x5e0, D_80339b50, "GC_HW2_Release_Prefix.h", 0x38, 4), (void *)__ct__16SkeletalGibPieceFv, (void *)SkeletalGibPiece_dtor, 0x7c, 0xc);
    for (i = 0; i < 0xc; i++) {
        V8 *v = Table_get_word(g_x.f18, 0x41);
        o->arr[i].v = *v;
        o->arr[i].on = 1;
    }
}
