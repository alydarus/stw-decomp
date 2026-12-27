/* WString_Append @ 800081f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued draft (machine-tuned origin) with the release list as a real
   object. String append (s += other) on the 16-bit string rep {refs, len, cap, text[]}: an unshared buffer with
   room gets the other text copied after its own (terminator included) and its length increased; otherwise the
   concatenation is built by cat__FRC2WSRC2WS into a temporary, which takes a reference, both old references are
   dropped (a buffer whose count was already 0 lowers the free watermark r13-0x7864) and the temporary's handle is
   pushed on the release list D_8034c1ac. The list is a {items, cap, count} vector whose push_back/grow are member
   functions on the global: the DOL keeps the list address in r31 and rebuilds it with lis/addi for the item
   stores, the same as the clean siblings 8000841c/800086bc. Allocation: Memory_Alloc with D_80311570 and the header
   name at D_802df2c0 + 0x172, line 0x38, align 4; placement new keeps the null test.
   Grey areas, each with an A/B: the length is named in the condition (`len = b->len,` before the room test), since
   the DOL keeps it in the register used for the destination (unnamed: b/len colours swap, 7 REG; `(len = b->len)
   + ...` swaps the add operands); the new length is written `len = len + other.len` (the DOL loads other first;
   `+=` loads s first, 6 REG). The reference drop reads the buffer through the string each time (unref member). */
/* GC 8000828c..94 passes cat its result slot followed by its two const operands. 80008278/7c loads other.len then s.len. */
#include "match/ctx.h"

struct Buf {
    u16 refs;
    u16 len;
    u16 cap;
    u16 text[];
};
struct Handle {
    Buf *buf;
};

extern "C" {
extern char D_80311570[];
/* texts of the shared header; they open the strings of this unit at 0x802df2c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern Buf *sda_m7864;
void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
void Memory_Free(void *p);
}

inline void *operator new(unsigned long, void *at) { return at; }

struct HandleList {
    Handle **items;
    u32 cap;
    u32 count;

    void grow() {
        u32 n = count;
        Handle **old = items;
        u32 words = (cap * 2 * sizeof(Handle *) + 3) >> 2;
        cap *= 2;
        count = 0;
        items = (Handle **)Memory_Alloc(words * 4, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (u32 i = 0; i < n; i++)
            new (&items[count++]) Handle *(old[i]);
        Memory_Free(old);
    }
    void push_back(Handle *const &h) {
        if (count == cap) grow();
        new (&items[count++]) Handle *(h);
    }
};

extern "C" HandleList D_8034c1ac;

struct String {
    Handle *h;

    void unref() {
        if (h->buf->refs-- == 0) {
            if (h->buf < sda_m7864) sda_m7864 = h->buf;
        }
    }
};

extern "C" void cat(String *out, const String *a, const String *b);

extern "C" String *WString_Append(String *s, String *other)
{
    Buf *b = s->h->buf;
    u16 len;
    if (b->refs == 0 && (len = b->len, b->cap >= len + other->h->buf->len)) {
        u16 *src = other->h->buf->text;
        u16 *dst = &b->text[len];
        for (;;) {
            *dst = *src++;
            if (*dst++ == 0) break;
        }
        s->h->buf->len = s->h->buf->len + other->h->buf->len;
    } else {
        String t;
        cat(&t, s, other);
        t.h->buf->refs++;
        s->unref();
        s->h->buf = t.h->buf;
        t.unref();
        D_8034c1ac.push_back(t.h);
        t.h->buf = 0;
    }
    return s;
}
