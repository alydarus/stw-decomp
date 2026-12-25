/* 800aa648 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextDatabase_LoadKeyedFile */
//CPP
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Key { int hash; char *name; } Key;
typedef struct KeyList { int count; Key *key; } KeyList;
typedef struct TextDatabase {
    char p0[0x1c];
    char *text;            /* every entry, each closed with a 0 */
    char **entry;          /* one for each key */
    int count;
    KeyList *keys;
} TextDatabase;
extern char D_8031bc78[];
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void memset(void *, int, int);              /* memset */
extern void memcpy(void *, const void *, int);     /* memcpy */
extern int strncmp(const char *, const char *, int);      /* strncmp */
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
}
extern "C" void TextDatabase_LoadKeyedFile(TextDatabase *d, char *file);
static const char *earlierText[15] = {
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
    "Loading text database %s\n",
};
static inline void *Alloc(int size) { return Memory_Alloc(size, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* the next c that does not stand in a comment, or 0 */
static inline char *Find(char *p, char c) {
    u32 slashes = 0;
    char ch;
    for (; (ch = *p) != 0; p++) {
        if (ch == c && slashes != 2) break;
        if (ch == '/') slashes++;
        if (ch == '\n') slashes = 0;
        if (ch != '/' && slashes != 2) slashes = 0;
    }
    if (*p) return p;
    return 0;
}
/* Reads a text file made of [NAME] { text } entries. The first pass only counts the room for the texts. */
void TextDatabase_LoadKeyedFile(TextDatabase *d, char *file) {
    int size = 0, used = 0, pass;
    for (pass = 0; pass < 2; pass++) {
        char *p = file;
        bool counting = pass == 0;
        if (!counting) {
            d->text = (char *)Alloc(size);
            d->entry = (char **)Alloc(d->keys->count * 4);
            memset(d->entry, 0, d->keys->count * 4);
            d->count = d->keys->count;
        }
        while (*p) {
            char *open = Find(p, '[');
            if (!open) break;
            char *close = Find(open, ']');
            if (!close) break;
            int length = close - (open + 1);
            u32 i;
            for (i = 0; i < (u32)d->keys->count; i++) {
                if (strncmp(d->keys->key[i].name, open + 1, length) == 0) break;
            }
            open = Find(p, '{');
            if (open && (close = Find(open, '}'))) {
                if (counting) {
                    length = close - (open + 1);
                    size = length + size + 1;
                } else {
                    open++;
                    int bytes = close - open + 1;
                    memcpy(d->text + used, open, bytes - 1);
                    d->text[used + bytes - 1] = 0;
                    /* ORIGINAL FAULT: a name that is not in the key list leaves i = count: written behind the array. */
                    d->entry[i] = d->text + used;
                    used += bytes;
                }
            }
            p = close;
        }
    }
    for (u32 i = 0; i < (u32)d->keys->count; i++) {
        if (d->entry[i] == 0) d->entry[i] = "not found in the text file";
    }
}
