/* Font_PrintText @ 80077eb8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review edits by GPT-6.3 Astra) */
/* Field names: pages (80076bf0); base_colour, colour, next_record, page, text_count (80077eb8). */
/* Xbox partner 0x186d60. The GC inlines four Xbox functions, written here as O methods named by their Xbox
   addresses: 0x1875e0 (text width: 0xa6 + 'A'..'N' adds scale, '|' is skipped, other glyphs add x32[c] scaled by
   x32[0]), 0x187700 (alignment: 0 centre, 2 right), 0x1876a0 (free record slot from x238, wrapping at 0x48) and
   0x187670 (free id slot, x244 == -1). FontTableEntry has an inline empty constructor and destructor: the DOL calls
   __construct_array / __destroy_arr with them (800789c4 / 80078928 in this unit).
   Read-only pointers for pos, box and col: GC 800c9694..800c96a4 passes addresses and 800ec3b4 passes
   the existing field at +0x20 directly as box. Xbox 0x186dba..ce, 0x186e0c..12 dereferences all three.
   Font_WriteLine writes the three result words at 800777f8..80077804. Its low byte is tested at 800782d8.
   Q uses the layout of fn_80076f84 (GC 800777cc..ec uses the stride, first word and halfword at +6).
   The pool index is used directly (80077f34..54, Xbox 0x186dae..c0). The width divisor has no zero check
   (80078184/80078270, Xbox 0x18763f).
   R's constructor takes the pointer (computed before the array construction); the record copy is the compiler's
   memberwise copy (Xbox 0x186e4f: rep movsd of 0x65 words into records + i*0x194).
   Grey-area calls, each with its evidence:
   - glyph width: the product is a named local cw before w += cw; the DOL has fmuls + fadds, and Xbox
     0x18763f..0x18764b also forms (scale / x32[0]) * x32[c] first and adds w after. The local off in 0x187700 has the
     same form (Xbox 0x187733..0x187775: fsubr, fmul 0.5, then fadd at->x).
   - Arr<T, N>::operator[] for the tables at +0x240 and +0x480: each element is reached as (this + i*k) and the field
     by displacement. For +0x480 the same shape is in 80077174 (800771cc..800771d4, 800773e4..800773ec) and in the
     published fn_80076f84; for +0x240 here at 8007845c..80078470 and in 80077140 at 8007714c..80077150 and in 80077174 at
     80077194..80077198. fn_80076f84 also matches with Arr at +0x240. A native +0x240 array gives addi and lwzx here
     (398 words for +0x240 alone).
   - loop cursor cur: Xbox 0x186ee3 stores the cursor returned by 0x185d40 (Font_FindLineEnd) in the local slot
     [esp+0x14] and never writes the parameter home [ebp+8]; s itself as the cursor gives 13 OP + 30 REG.
   Undefined behaviour of the original, kept: when all 0x48 id slots are taken, the search in 0x187670 ends with
   i = 0x48 and the code still uses ids[0x48], one past the end (GC 8007845c..80078470 stores +0x244 and loads
   +0x240 of that element, i.e. +0x484 and +0x480 of O. Xbox 0x187686 returns that address,
   0x186e5c reads the first word and 0x186e5e writes the second). No guard added.
   The line length and line count are also unchecked here (GC 80078090..a0 and 800782e0..8007831c,
   Xbox 0x186ef9..0x186f04 and 0x186f82..a7). The local buffer has 256 bytes and the record has 32 entries.
   ORIGINAL READS UNSET VALUES: GC 800c96a8..800c96f4 sets xyz only, 800780bc/c8 copies pos.w
   (Xbox 0x189ba9 constructs xyz, 0x189c0d calls 0x186d60 and 0x186f2e loads w). FontTableEntry's empty constructor at 800789c4 leaves the unused tail of the 32 entries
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
struct S2 { u32 x0; u32 x4; };
struct C4 { u8 r, g, b, a; };
struct G { s8 x0; s8 x1; };
struct FontTableEntry {
    int x0; int x4; int x8;
    FontTableEntry() {}
    ~FontTableEntry() {}
};
struct Q { int x0; u16 x4, x6; };
struct R {
    u8 x0; u32 x4; u32 x8; int xc; Q *x10; FontTableEntry x14[32];
    R(Q *p) { x10 = p; xc = 0; x8 = 0; x0 = 0; }
};
struct P { int x0; int x4; };
struct O {
    char p0[0x24]; char x24; char p25[3]; C4 colour; C4 base_colour; u16 flags; G x32[256]; char p232[0x238 - 0x232];
    u32 next_record; int text_count; Arr<P, 0x48> ids; Arr<R, 0x48> records; Q *pages; char p7624[0x762c - 0x7624]; u32 page;
    bool m24(u8 c) const { return x24 != 0 && c == x24; }
    f32 x1875e0(const char *s, f32 scale) {
        f32 w = 0.0f;
        const char *p = s;
        const char *end = s + strlen(s);
        for (; p < end; p++) {
            if (*p == '\246') {
                p++;
                if (*p >= 'A' && *p <= 'N') w += scale;
            } else if (*p != '|') {
                f32 cw = x32[(u8)*p].x0 * (scale / x32[0].x0);
                w += cw;
            }
        }
        return w;
    }
    void x187700(const char *buf, V4 *at, const S2 *box, f32 scale, int mode) {
        f32 off;
        switch (mode) {
        case 0: off = (box->x0 - x1875e0(buf, scale)) / 2; at->x += off; break;
        case 2: off = box->x0 - x1875e0(buf, scale); at->x += off; break;
        }
    }
    u32 x1876a0() {
        u32 i = next_record;
        for (int k = 0; k < 0x48; k++) {
            if (i >= 0x48) i = 0;
            if (records[i++].x8 == 0) {
                next_record = i;
                text_count++;
                return i - 1;
            }
        }
        return -1;
    }
    P *x187670() {
        u32 i;
        for (i = 0; i < 0x48; i++) {
            if (ids[i].x4 == -1) {
                ids[i].x0 = i;
                break;
            }
        }
        return &ids[i];
    }
};
struct W { char p0[0xcbc]; char overlay_sprites[4]; };
extern "C" {
extern W *sda_m7504;
void *memcpy(void *dst, const void *src, unsigned long n);
char *Font_FindLineEnd(O *o, char *s, u32 maxw, u32 *len, f32 scale);
u8 Font_WriteLine(O *o, char *buf, V4 *at, FontTableEntry *res, f32 scale, f32 f2);
void OverlaySprites_AssignKey(void *p, int id);
}

extern "C" int Font_PrintText(O *o, char *s, const V4 *pos, const S2 *box, const C4 *col, int mode, u32 gap, f32 scale, f32 f2)
{
    if (strlen(s) == 0) return -1;
    R r(&o->pages[o->page]);
    char buf[256];
    f32 y = pos->y;
    f32 bottom = pos->y + box->x4;
    f32 step = scale + gap;
    o->colour = *col;
    o->base_colour = o->colour;
    o->flags = 0;
    for (char *cur = s; *cur != 0 && y + scale <= bottom; y += step) {
        while (o->m24(*cur)) cur++;
        if (*cur == 0) return -1;
        u32 len;
        char *p = cur;
        cur = Font_FindLineEnd(o, p, box->x0, &len, scale);
        memcpy(buf, p, len);
        buf[len] = 0;
        if (len != 0) {
            V4 at = *pos;
            at.y = y;
            o->x187700(buf, &at, box, scale, mode);
            FontTableEntry res;
            if (Font_WriteLine(o, buf, &at, &res, scale, f2)) {
                r.xc += res.x8;
                FontTableEntry &e = r.x14[r.x8++];
                e.x0 = res.x0;
                e.x4 = res.x4;
                e.x8 = res.x8;
            } else {
                return -1;
            }
        }
    }
    r.x4 = o->x1876a0();
    if (r.x4 != -1) o->records[r.x4] = r;
    P *q = o->x187670();
    q->x4 = r.x4;
    int id = q->x0;
    if (sda_m7504) OverlaySprites_AssignKey(sda_m7504->overlay_sprites, id);
    return id;
}
