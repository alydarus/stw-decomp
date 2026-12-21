/* FUN_80077eb8 @ 80077eb8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review edits by GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Xbox partner 0x186d60. Prints a text with a font of the text manager and returns its handle.
   Field names as in the other functions of the unit: space and glyph 800784e8, colour, baseColour and flags 8007774c,
   textCount, handles, texts, runs, sprite lists (pages) and page 80077174. nextText is the slot 0x1876a0 starts from.
   overlay: 800bd634 passes it to 800d16a0, which allocates its "Overlay spritelists".
   The GC inlines four Xbox functions, written here as Font methods: 0x1875e0 (TextWidth, as 80077040: 0xa6 + 'A'..'N' adds scale, '|' is skipped, other glyphs add glyph[c] scaled by
   glyph[0]), 0x187700 (Align: 0 centre, 2 right), 0x1876a0 (NewText: free text slot from x238, wrapping at 0x48) and
   0x187670 (NewHandle: free handle, slot == -1). E_800789c4 has an inline empty constructor and destructor: the DOL calls
   __construct_array / __destroy_arr with them (800789c4 / 80078928 in this unit).
   Read-only pointers for pos, box and col: GC 800c9694..800c96a4 passes addresses and 800ec3b4 passes
   the existing field at +0x20 directly as box. Xbox 0x186dba..ce, 0x186e0c..12 dereferences all three.
   Font_AddRun (8007774c) writes the three result words at 800777f8..80077804. Its low byte is tested at 800782d8.
   SpriteList uses the layout of Font_Reset (80076f84) (GC 800777cc..ec uses the stride, first word and halfword at +6).
   The pool index is used directly (80077f34..54, Xbox 0x186dae..c0). The width divisor has no zero check
   (80078184/80078270, Xbox 0x18763f).
   The local constructor for the record type built in arrays by 80078964 takes the pointer (computed before the array construction); the record copy is the compiler's
   memberwise copy (Xbox 0x186e4f: rep movsd of 0x65 words into x480 + i*0x194).
   Grey-area calls, each with its evidence:
   - glyph width: the product is a named local cw before w += cw; the DOL has fmuls + fadds, and Xbox
     0x18763f..0x18764b also forms (scale / x32[0]) * x32[c] first and adds w after. The local off in 0x187700 has the
     same form (Xbox 0x187733..0x187775: fsubr, fmul 0.5, then fadd at->x).
   - Arr<T, N>::operator[] for the tables at +0x240 and +0x480: each element is reached as (this + i*k) and the field
     by displacement. For +0x480 the same shape is in 80077174 (800771cc..800771d4, 800773e4..800773ec) and in the
     matched Font_Reset (80076f84); for +0x240 here at 8007845c..80078470 and in 80077140 at 8007714c..80077150 and in 80077174 at
     80077194..80077198. Font_Reset also matches with Arr at +0x240. A native +0x240 array gives addi and lwzx here
     (398 words for +0x240 alone).
   - loop cursor cur: Xbox 0x186ee3 stores the cursor returned by 0x185d40 (fn_800784e8) in the local slot
     [esp+0x14] and never writes the parameter home [ebp+8]; s itself as the cursor gives 13 OP + 30 REG.
   Undefined behaviour of the original, kept: when all 0x48 id slots are taken, the search in 0x187670 ends with
   i = 0x48 and the code still uses x240[0x48], one past the end (GC 8007845c..80078470 stores +0x244 and loads
   +0x240 of that element, i.e. +0x484 and +0x480 of Font. Xbox 0x187686 returns that address,
   0x186e5c reads the first word and 0x186e5e writes the second). No guard added.
   The line length and line count are also unchecked here (GC 80078090..a0 and 800782e0..8007831c,
   Xbox 0x186ef9..0x186f04 and 0x186f82..a7). The local buffer has 256 bytes and the record has 32 entries.
   ORIGINAL READS UNSET VALUES: GC 800c96a8..800c96f4 sets xyz only, 800780bc/c8 copies pos.w
   (Xbox 0x189ba9 constructs xyz, 0x189c0d calls 0x186d60 and 0x186f2e loads w). E_800789c4's empty constructor at 800789c4 leaves the unused tail of the 32 entries
   unset. The record copy includes that tail (800783fc..80078424, Xbox 0x186e4f). */
#include "match/ctx.h"

extern "C" unsigned long strlen(const char *s);

template <class T, int N> struct Arr {
    T a[N];
    T &operator[](int i) { return a[i]; }
};
struct V4 {
    f32 x, y, z, w;
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Size { u32 width; u32 height; };
struct C4 { u8 r, g, b, a; };
struct Glyph { s8 width; s8 height; };
struct E_800789c4 {
    int page; int first; int count;
    E_800789c4() {}
    ~E_800789c4() {}
};
struct SpriteList { void *sprites; u16 slot, first; };
struct Text_80078964 {
    u8 flag; u32 slot; u32 runCount; int glyphCount; SpriteList *page; E_800789c4 runs[32];
    Text_80078964(SpriteList *p) { page = p; glyphCount = 0; runCount = 0; flag = 0; }
};
struct Handle { int id; int slot; };
struct Font {
    char p0[0x24]; char space; char p25[3]; C4 colour; C4 baseColour; u16 flags; Glyph glyph[256]; char p232[0x238 - 0x232];
    u32 nextText; int textCount; Arr<Handle, 0x48> handles; Arr<Text_80078964, 0x48> texts; SpriteList *pages; char p7624[0x762c - 0x7624]; u32 page;
    bool IsSpace(u8 c) const { return space != 0 && c == space; }
    f32 TextWidth(const char *s, f32 scale) {
        f32 w = 0.0f;
        const char *p = s;
        const char *end = s + strlen(s);
        for (; p < end; p++) {
            if (*p == '\246') {
                p++;
                if (*p >= 'A' && *p <= 'N') w += scale;
            } else if (*p != '|') {
                f32 cw = glyph[(u8)*p].width * (scale / glyph[0].width);
                w += cw;
            }
        }
        return w;
    }
    void Align(const char *buf, V4 *at, const Size *box, f32 scale, int mode) {
        f32 off;
        switch (mode) {
        case 0: off = (box->width - TextWidth(buf, scale)) / 2; at->x += off; break;
        case 2: off = box->width - TextWidth(buf, scale); at->x += off; break;
        }
    }
    u32 NewText() {
        u32 i = nextText;
        for (int k = 0; k < 0x48; k++) {
            if (i >= 0x48) i = 0;
            if (texts[i++].runCount == 0) {
                nextText = i;
                textCount++;
                return i - 1;
            }
        }
        return -1;
    }
    Handle *NewHandle() {
        u32 i;
        for (i = 0; i < 0x48; i++) {
            if (handles[i].slot == -1) {
                handles[i].id = i;
                break;
            }
        }
        return &handles[i];
    }
};
struct UserInterface { char p0[0xcbc]; char overlay[4]; };
extern "C" {
extern UserInterface *sda_m7504;
void *memcpy(void *dst, const void *src, unsigned long n);
char *fn_800784e8(Font *o, char *s, u32 maxw, u32 *len, f32 scale);
u8 Font_AddRun(Font *o, const char *buf, const V4 *at, E_800789c4 *res, f32 scale, f32 f2);
void FUN_800d1948(void *p, int id);
}

extern "C" int FUN_80077eb8(Font *o, char *s, const V4 *pos, const Size *box, const C4 *col, int mode, u32 gap, f32 scale, f32 f2)
{
    if (strlen(s) == 0) return -1;
    Text_80078964 text(&o->pages[o->page]);
    char buf[256];
    f32 y = pos->y;
    f32 bottom = pos->y + box->height;
    f32 step = scale + gap;
    o->colour = *col;
    o->baseColour = o->colour;
    o->flags = 0;
    for (char *cur = s; *cur != 0 && y + scale <= bottom; y += step) {
        while (o->IsSpace(*cur)) cur++;
        if (*cur == 0) return -1;
        u32 len;
        char *p = cur;
        cur = fn_800784e8(o, p, box->width, &len, scale);
        memcpy(buf, p, len);
        buf[len] = 0;
        if (len != 0) {
            V4 at = *pos;
            at.y = y;
            o->Align(buf, &at, box, scale, mode);
            E_800789c4 res;
            if (Font_AddRun(o, buf, &at, &res, scale, f2)) {
                text.glyphCount += res.count;
                E_800789c4 &e = text.runs[text.runCount++];
                e.page = res.page;
                e.first = res.first;
                e.count = res.count;
            } else {
                return -1;
            }
        }
    }
    text.slot = o->NewText();
    if (text.slot != -1) o->texts[text.slot] = text;
    Handle *handle = o->NewHandle();
    handle->slot = text.slot;
    int id = handle->id;
    if (sda_m7504) FUN_800d1948(sda_m7504->overlay, id);
    return id;
}
