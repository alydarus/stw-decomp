/* Path_IsWalkBlocked @ 8008a36c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008c868 binds the owner and height. 80042258 stores hit+0x1a at +0x222, used like the area in 8008bf9c.
 * Builds the two end points of a test and hands them to Path_IsDirectWalkBlocked: the start is a copy of a (or, without a, of
 * the vector at +0x14 of the object at +0x8c) raised by +0x78, with its sector from Path_FindArea (or the halfword
 * at +0x222 of that object); the end is b raised by +0x78, whose sector is looked up only when s is -2. An int 0
 * on the stack is passed by address (r8 = r1 + 8). The result is the u8 of Path_IsDirectWalkBlocked: the callers test its low
 * byte (clrlwi. at 80010a38, 800351e0, 8013a060).
 * Shape from the Xbox counterpart 0xff6b0: the start is copied by 0x1ad6f0 and its y raised afterwards,
 * the end is built by the three-float constructor 0x1ad190 (w left unwritten: nothing is stored at 0x18(r1)),
 * the -2 test is on a short, and the zero is a stack word whose address is pushed.
 * Grey area: the object is `const`. The DOL loads +0x78 together with the four floats of a before the five stores
 * into the local copy (8008a3a0..cc); with a non-const object MWCC loads it after them (11 OP, same words). The
 * two callees are declared with the same const object pointer; neither body stores through its r3 (8008c704,
 * 8008a494 up to 8008a5a0). Path_IsDirectWalkBlocked is declared with `int *` for its sixth argument (published as int), the
 * address the DOL passes (issue #14).
 * The final input supplies xyz only (GC 8008a410/20/28); the caller interface uses a three-float prefix.
 * GC 8008c70c/14/2c reads xyz only; 8008a618/28/38 read xyz of the second endpoint. Its w is left unused.  */
//CPP
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct EndPoint { f32 x, y, z; };

struct Character {
    char p0[0x14];
    V4 pos;
    char p24[0x1fe];
    s16 area;
};

struct Path {
    char p0[0x78];
    f32 height;
    char p7c[0x10];
    Character *owner;
};

extern "C" s16 Path_FindArea(const Path *path, const V4 *p);
extern "C" u8 Path_IsDirectWalkBlocked(const Path *path, V4 *from, V4 *to, s16 s1, s16 s2, int *x, int y, f32 f);

extern "C" u8 Path_IsWalkBlocked(const Path *path, const V4 *a, const EndPoint *b, s16 s, int y, f32 f) {
    V4 from;
    s16 fs;
    if (a) {
        from = *a;
        from.y += path->height;
        fs = Path_FindArea(path, &from);
    } else {
        from = path->owner->pos;
        from.y += path->height;
        fs = path->owner->area;
    }
    V4 to(b->x, b->y + path->height, b->z);
    if (s == -2) {
        s = Path_FindArea(path, &to);
    }
    int x = 0;
    return Path_IsDirectWalkBlocked(path, &from, &to, fs, s, &x, y, f);
}
