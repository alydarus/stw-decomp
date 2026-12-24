/* 80070064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_read_waypoint_indices; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Reads the element list of a grid cell from the big data stream (little-endian words): count, then per element an id
   and three yes/no words that become flag bits.
   - Read32 (by reference) and its four-mask swap are the ones of the neighbour 800701d4, which reads the same stream.
   - ReadCount, a value-returning reader around the by-reference one, is the same kind of helper as Read32(St *) in the
     matched 800614dc and 80062b00.
   - 8007074c is the element array allocator (matched); string "waypoint indices" at DOL 0x802eeaca (0x802ee958 + 0x172,
     grid_element_load.cpp string pool as in 80070680_PlaneArray_alloc.cpp).
   - The third flag is cleared before it is set (DOL rlwimi r3, r6, 0xd, 0x12, 0x12 at 80070194 with r6 = 0).
   ORIGINAL READS UNSET VALUE: the 13 unused bits keep what was on the stack (DOL lhz r7, 0xa(r1) at 800700d8 before
   any store there). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* header string table; the linker kept only its strings, which open grid_element_load.cpp's pool at 0x802ee958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct Element {
    u16 id;
    u16 f0 : 1, f1 : 1, f2 : 1, rest : 13;
    Element(u16 i, bool a, bool b, bool c) : id(i), f0(a), f1(b), f2(0) { f2 = c; }
};
struct ElementArray { Element *p; int n; Element &operator[](int i) { return p[i]; } };
extern "C" {
void WaypointIndexArray_alloc(ElementArray *a, u32 n, const char *name);
u32 GridElement_read_waypoint_indices(ElementArray *o, char **pp);
}
static inline void Read32(char **pp, u32 &v) {
    v = *(u32 *)*pp;
    *pp += 4;
    v = ((v & 0xff) << 24) | ((v & 0xff00) << 8) | ((v & 0xff0000) >> 8) | ((v & 0xff000000) >> 24);
}
static inline u32 ReadCount(char **pp) {
    u32 v;
    Read32(pp, v);
    return v;
}
u32 GridElement_read_waypoint_indices(ElementArray *o, char **pp) {
    u32 n = ReadCount(pp);
    if (n == 0) return 0;
    WaypointIndexArray_alloc(o, n, "waypoint indices");
    for (u32 i = 0; i < n; i++) {
        u32 id, a, b, c;
        Read32(pp, id);
        Read32(pp, a);
        Read32(pp, b);
        Read32(pp, c);
        (*o)[i] = Element(id, a == 1, b == 1, c == 1);
    }
    return n;
}
