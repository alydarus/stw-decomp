/* EntLoad_CHECKPOINT @ 8026ea54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026ea54; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x88 (switch on word 1 of the record), and 8006901c names type 0x88
 * "ET_CHECKPOINT". checkpoints: 80067ad0 passes this counter with the text "checkpoints". */
#include "match/ctx.h"
#include "match/as_ent_classes.h"

extern "C" {
typedef unsigned int u32;
typedef struct { char p[0x24]; int name; char p28[0x10]; u32 number; int character_limit; int characters_kept_free; int path_budget; int target_budget; int walk_budget; } Q;
typedef struct { Q *record; char p4[0x38]; u32 first_checkpoint; char p40[0xc]; int checkpoints; } Y;
typedef struct { char p[0x3c]; int names; } X;
typedef struct { int name; u32 number; int character_limit; int characters_kept_free; int path_budget; int target_budget; int walk_budget; } T;
typedef struct { char p[0x1c]; u32 checkpoint; } G;
typedef struct C C;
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
extern G D_803a7b14;
extern C *sda_m602c, *sda_m6030;
extern C *Memory_Alloc(int, void *, char *, int, int);
extern "C++" inline void *operator new(unsigned long size, void * heap, char * file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
struct Ent_CHECKPOINT : Shared_Ent_CHECKPOINT { Ent_CHECKPOINT(); };
extern void init__14Ent_CHECKPOINTFRC4Info(C *, T *);
C *fn_8026ea54(X *o, Y *y) {
    C *c;
    Q *a = y->record;
    T t;
    c = (C *)new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CHECKPOINT;
    t.name = o->names + a->name;
    t.number = a->number;
    t.character_limit = a->character_limit;
    t.characters_kept_free = a->characters_kept_free;
    t.path_budget = a->path_budget;
    t.target_budget = a->target_budget;
    t.walk_budget = a->walk_budget;
    init__14Ent_CHECKPOINTFRC4Info(c, &t);
    if (a->number == D_803a7b14.checkpoint) {
        y->first_checkpoint = 0;
        sda_m602c = c;
        sda_m6030 = c;
    } else if (a->number < y->first_checkpoint) {
        y->first_checkpoint = a->number;
        sda_m602c = c;
    }
    y->checkpoints++;
    return c;
}
}
