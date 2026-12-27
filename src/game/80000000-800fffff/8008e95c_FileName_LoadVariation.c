/* 8008e95c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileName_LoadVariation */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char b0, b1, b2, b3; char name[0x100]; u8 b104; u8 b105; } R;
typedef struct { char p[0x100]; u8 cnt[1]; } O;
extern char D_8031ad00[][64];
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void DisplayAttributes_Load(void *, void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f3d80
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

int FileName_LoadVariation(char *o, int i, R *r) {
    char buf[0x20];
    O *q = (O *)(o + i);
    if (q->cnt[0] == 0) {
        strcpy(r->name, "Not used by this level");
        r->b3 = 0;
        r->b0 = 0;
        r->b2 = 0;
        r->b1 = 0;
        r->b105 = 0;
        return 0;
    }
    strcpy(r->name, o);
    strcat(r->name, D_8031ad00[i]);
    sprintf(buf, "variation_%d\\", q->cnt[0]);
    strcat(r->name, buf);
    DisplayAttributes_Load(o, r);
    r->b104 = 1;
    return 1;
}

/* the folders of the parts of a character */
char D_8031ad00[9][64] = {
    "sword\\", "spear\\", "axe\\", "twin\\", "bow\\", "shield\\", "bow_in_use\\", "twin\\", "body\\",
};
