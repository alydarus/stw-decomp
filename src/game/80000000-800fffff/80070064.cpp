/* 80070064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80070064 */
//CPP
#include "match/ctx.h"

/* Reads the element list of a grid cell from the big data stream (little-endian words): count, then per element an id
   and three yes/no words that become flag bits.
   - Read32 (by reference) and its four-mask swap are the ones of the neighbour 800701d4, which reads the same stream.
   - ReadCount, a value-returning reader around the by-reference one, is the same kind of helper as Read32(St *) in the
     matched 800614dc and 80062b00.
   - 8007074c is the element array allocator (matched); text at 802ee958 + 0x172.
   - The third flag is cleared before it is set (DOL rlwimi r3, r6, 0xd, 0x12, 0x12 at 80070194 with r6 = 0).
   ORIGINAL READS UNSET VALUE: the 13 unused bits keep what was on the stack (DOL lhz r7, 0xa(r1) at 800700d8 before
   any store there). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Element {
    u16 id;
    u16 f0 : 1, f1 : 1, f2 : 1, rest : 13;
    Element(u16 i, bool a, bool b, bool c) : id(i), f0(a), f1(b), f2(0) { f2 = c; }
};
struct ElementArray { Element *p; int n; Element &operator[](int i) { return p[i]; } };
extern char D_802ee958[];
extern "C" {
void fn_8007074c(ElementArray *a, u32 n, const char *name);
u32 fn_80070064(ElementArray *o, char **pp);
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
u32 fn_80070064(ElementArray *o, char **pp) {
    u32 n = ReadCount(pp);
    if (n == 0) return 0;
    fn_8007074c(o, n, D_802ee958 + 0x172);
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
