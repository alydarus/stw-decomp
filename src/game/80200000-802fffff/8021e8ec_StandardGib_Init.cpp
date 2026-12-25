/* 8021e8ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StandardGib_Init */
//CPP
#include "match/ctx.h"
#include "match/gib.h"
#include "match/new_array.h"
struct StandardGibPiece;

struct Obj {  int a4; char mid[12]; SimpleGibPiece *arr; };
extern char D_803399c0[];
struct G { char pad[0x18]; char f18[0x40]; };
extern G g_x;
extern "C" void __destroy_new_array(void *, void *);
extern "C" void *__construct_new_array(void *, void *, void *, int, int);
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);
struct StandardGibPiece { char data[sizeof(SimpleGibPiece)]; StandardGibPiece(); ~StandardGibPiece(); };
extern "C++" inline void *operator new[](unsigned long size, const char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern "C" GibModel *Table_get_word(void *, int);
extern "C" void __ct__16StandardGibPieceFv(void);
extern "C" void __dt__16StandardGibPieceFv(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80307a88
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void StandardGib_Init(Obj *o, int a) {
    int i;
    o->a4 = a;
    if (o->arr) {
        __destroy_new_array(o->arr, (void *)__dt__16StandardGibPieceFv);
        o->arr = 0;
    }
    o->arr = (SimpleGibPiece *)new (D_803399c0, "GC_HW2_Release_Prefix.h", 0x38, 4) StandardGibPiece[0x27];
    for (i = 0; i < 0x27; i++) {
        GibModel *v = Table_get_word(g_x.f18, 0x41);
        o->arr[i].model = *v;
        o->arr[i].x10 = 1;
    }
}
