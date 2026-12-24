/* 800076c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_ResizeLetterHeap */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df2c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* growing list of text pointers, kept in blocks */
struct TextBlock;
struct TextIterator {
    u16 **at;
    u16 **before;
    u16 **past;
    int tag;
    TextBlock *next;
    TextIterator(u16 **start, const TextBlock &b);
    bool operator!=(const TextIterator &o) const { return at != o.at; }
    bool AtEnd(const TextBlock &b) const;
    void Next();
};
struct TextBlock {
    u16 **item;
    TextBlock *next;
    int tag;
    int xc;
    u32 count;
    TextIterator Begin() const { return TextIterator(count ? &item[0] : 0, *this); }
    TextIterator End() const { return TextIterator(0, *this); }
};
inline TextIterator::TextIterator(u16 **start, const TextBlock &b) {
    at = start;
    before = b.item - 1;
    past = b.item + b.count;
    tag = b.tag;
    next = b.next;
}
inline bool TextIterator::AtEnd(const TextBlock &b) const {
    const TextIterator &end = b.End();
    return at == end.at;
}
inline void TextIterator::Next() {
    at++;
    if (at == past) {
        TextBlock *b = next;
        if (b != 0 && b->count != 0) {
            next = b->next;
            at = b->item;
            before = b->item - 1;
            past = b->item + b->count;
            tag = b->tag;
        } else {
            at = 0;
        }
    }
}
struct WideChar { u16 code; WideChar(); };
extern "C" void *Memory_Alloc(unsigned long, char *, const char *, int, int);
inline void *operator new[](unsigned long n, char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern "C" {
extern u32 sda_m7fe8;
extern u16 *sda_m786c;
extern u16 *sda_m7868;
extern u16 *sda_m7864;
extern TextBlock D_8034c18c;
extern char D_80311570[];
void CopyBytes(void *, void *, u32);
void Memory_Free(void *);
int WString_ResizeLetterHeap(u32 letters, int slack);
}
/* gives the text store room for this many letters and moves every text pointer along */
int WString_ResizeLetterHeap(u32 letters, int slack) {
    if (letters < sda_m7fe8 - slack) return 0;
    if (letters == sda_m7fe8) return 1;
    sda_m7fe8 = letters;
    u16 *old = sda_m786c;
    sda_m786c = (u16 *)new (D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4) WideChar[letters];
    CopyBytes(sda_m786c, old, (sda_m7868 - old) * 2);
    int moved = (char *)sda_m786c - (char *)old;
    for (TextIterator it = D_8034c18c.Begin(); !it.AtEnd(D_8034c18c); it.Next()) {
        if (*it.at) *(char **)it.at += moved;
    }
    sda_m7864 = (u16 *)((char *)sda_m7864 + moved);
    sda_m7868 = (u16 *)((char *)sda_m7868 + moved);
    if (old) Memory_Free((char *)old - 0x10);
    return 1;
}
