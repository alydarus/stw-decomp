/* 8026d80c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_HEALTH_BAR; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* colour, gauge_kind, is_gauge: +0x14, +0x1c and +0x1d of the entity as 801f5104 uses them. */
#include "match/ctx.h"
#include "match/ent_classes.h"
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
extern char D_8033e328[];
extern char D_80361bf8[];
int EntityManager_find_text_database(void *, int);
char *TextManager_FindText(char *, void *, int);
void *__ct__14Ent_HEALTH_BARFccPcc(void *, unsigned char, int, char *text, int);
void *Memory_Alloc(int, char *, char *, int, int);
typedef struct { char p0[0x38]; int colour; int p3c; int text_database; int p44; int text_name; int gauge_kind; int is_gauge; } I25;
typedef struct { char p0[0x3c]; char *names; } O25;
void *EntLoad_HEALTH_BAR(O25 *o, I25 **pp)
{
    I25 *in;
    void *h;
    char *pos;
    int fl;
    in = *pp;
    fl = (unsigned char)(in->is_gauge != 0);
    h = Memory_Alloc(sizeof(Ent_HEALTH_BAR), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (h) {
        pos = o->names + in->text_name;
        h = __ct__14Ent_HEALTH_BARFccPcc(h, in->colour, in->gauge_kind, TextManager_FindText(D_80361bf8, pos, EntityManager_find_text_database(o, in->text_database)), fl);
    }
    return h;
}
