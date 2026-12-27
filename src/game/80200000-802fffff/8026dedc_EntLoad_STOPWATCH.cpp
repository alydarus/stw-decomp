/* EntLoad_STOPWATCH @ 8026dedc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026dedc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x75 (switch on word 1 of the record), and 8006901c names type 0x75
 * "ET_STOPWATCH". */
//CPP
#include "match/ctx.h"

typedef unsigned long size_t;
struct A { char p[0x38]; float length; char times[0x68]; char targets[4]; char q[0x10c - 0xa8]; float flashThreshold; int countDown; };
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern "C" void *Memory_Alloc(unsigned long, void *, const char *, int, int);
inline void *operator new(unsigned long n, void *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
struct Ent_STOPWATCH { Ent_STOPWATCH(); void set(void *, void *, bool, float, float); char p[0x58]; };
extern "C" Ent_STOPWATCH *fn_8026dedc(void *u, A **pa) {
    A *a = *pa;
    bool f = a->countDown;
    Ent_STOPWATCH *p = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_STOPWATCH;
    p->set(a->times, a->targets, f, a->length, a->flashThreshold);
    return p;
}
