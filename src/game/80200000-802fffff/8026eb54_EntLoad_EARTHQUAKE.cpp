/* EntLoad_EARTHQUAKE @ 8026eb54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026eb54; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x89 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b8d0 for 0x89 next to the text "ET_EARTHQUAKE"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record: constructor 0x8022b910, which sets only the 0x14 byte base class, then its
   two fields. */
extern "C" char D_8033e328[];
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030daf8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
class Ent_EARTHQUAKE {
public:
    char p0[0x14];
    int x14, x18;
    Ent_EARTHQUAKE();    /* 0x8022b910 */
    void setup(int a, int b) { x14 = a; x18 = b; }
};
struct Record {
    char p0[0x38];
    int camera, mode;
};
extern "C" Ent_EARTHQUAKE *EntLoad_EARTHQUAKE(void *, Record **record) {
    Record *r = *record;
    Ent_EARTHQUAKE *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_EARTHQUAKE;
    o->setup(r->camera, r->mode);
    return o;
}
