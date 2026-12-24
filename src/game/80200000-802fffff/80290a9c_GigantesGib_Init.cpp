/* 80290a9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GigantesGib_Init */
//CPP
#include "match/gib.h"
#include "match/new_array.h"

enum { PIECES = 13 };
extern char D_80340790[];
struct G { char pad[0x18]; char f18[0x40]; };
extern G g_x;
extern "C" void __destroy_new_array(void *, void *);
extern "C" void *__construct_new_array(void *, void *, void *, int, int);
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);
extern "C" GibModel *Table_get_word(void *, int);
extern "C" void __ct__16GigantesGibPieceFv(void);
extern "C" void GigantesGibPiece_dtor(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030ffc0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void GigantesGib_Init(BodyGib *o, int a) {
    int i;
    o->x4 = a;
    if (o->pieces) {
        __destroy_new_array(o->pieces, (void *)GigantesGibPiece_dtor);
        o->pieces = 0;
    }
    o->pieces = (BodyGibPiece *)__construct_new_array(Memory_Alloc(PIECES * sizeof(BodyGibPiece) + ARRAY_HEADER, D_80340790, "GC_HW2_Release_Prefix.h", 0x38, 4), (void *)__ct__16GigantesGibPieceFv, (void *)GigantesGibPiece_dtor, sizeof(BodyGibPiece), PIECES);
    for (i = 0; i < PIECES; i++) {
        GibModel *model = Table_get_word(g_x.f18, 0x41);
        o->pieces[i].model = *model;
        o->pieces[i].x10 = 1;
    }
}
