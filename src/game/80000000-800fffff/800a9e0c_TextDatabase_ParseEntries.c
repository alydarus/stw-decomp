/* 800a9e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextDatabase_ParseEntries */
/* Field names: keys: the [ ] parts, copied to key_text; texts: the { } parts, copied to text_text; 8007675c finds a text by its key */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x10]; char *key_text; char **keys; char p18[4]; char *text_text; char **texts; int count; } T;
extern char D_802f59a0[];
extern char D_8031bc78[];
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern char *Find__4TextFPcc(T *, char *, int);
extern void memcpy(void *, void *, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f59a0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f5b12 */
static const char *earlierText[14] = {
    "English",
    "French",
    "German",
    "Italian",
    "Spanish",
    "Japanese",
    "Polish",
    "Czech",
    " ",
    "",
    "TEXT\\",
    "DATA\\TEXT\\",
    "\\",
    "GC_HW2_Release_Prefix.h",
};
void TextDatabase_ParseEntries(T *o, char *str) {
    int lb = 0, la = 0, n = 0, pb = 0, pa = 0, pass;
    for (pass = 0; pass < 2; pass++) {
        int cnt = pass == 0; /* kept as an int and tested as a byte: srwi r25 at 0x800a9e48, clrlwi r20/r0 ..0x18 at 0x800a9ef8 and 0x800a9fc8 */
        char *p = str;
        char *s, *e;
        int k;
        if (!(u8)cnt) {
            o->key_text = Memory_Alloc(la, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4);
            o->keys = Memory_Alloc(n * 4, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4);
            o->text_text = Memory_Alloc(lb, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4);
            o->texts = Memory_Alloc(n * 4, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4);
            o->count = n;
        }
        n = 0;
        while (*p) {
            if (!(s = Find__4TextFPcc(o, p, '['))) break;
            if (!(e = Find__4TextFPcc(o, s, ']'))) break;
            if ((u8)cnt) {
                k = e - (s + 1);
                la += k + 1;
            } else {
                s++;
                k = e - s + 1;
                memcpy(o->key_text + pa, s, k - 1);
                o->key_text[pa + k - 1] = 0;
                o->keys[n] = o->key_text + pa;
                pa += k;
            }
            if ((s = Find__4TextFPcc(o, p, '{')) && (e = Find__4TextFPcc(o, s, '}'))) {
                if ((u8)cnt) {
                    k = e - (s + 1);
                    lb += k + 1;
                } else {
                    int k2;
                    s++;
                    k2 = e - s + 1;
                    memcpy(o->text_text + pb, s, k2 - 1);
                    o->text_text[pb + k2 - 1] = 0;
                    o->texts[n] = o->text_text + pb;
                    pb += k2;
                }
                n++;
            }
            p = e;
        }
    }
}
