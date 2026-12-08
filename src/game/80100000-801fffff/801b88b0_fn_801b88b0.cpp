/* fn_801b88b0 @ 801b88b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean C++ rewrite of the catalogued source (which feeds a constant zero parameter to an inline).
   Twin of 801b8ed8: the same search over a node list, here the list at +0x38, so the body is one shared inline
   taking the list head. Returns the largest x/z squared distance from t to a node matching key and owned by t
   (-1.0f if none) and writes 1 to *out if any matching node has bit 0x40 or 0x20 set, otherwise 0. d is V4(x, y, z) with w unset and e is a copy
   of d, whose w is read from the stack; both stay in memory through pointers. Xbox 0x103950 and 0x103970 share the same search (0x103780).
   It calls the xyz subtraction (0x1ad760) and the x/z squared length (0x1ad550). In the inline the two flag bytes start from one zero (li r10,0; mr r9,r10) and the vectors are
   declared e then d (inline locals sit below in reverse order, d at 0x18(r1), e at 8(r1)).
   Constant checked in .sdata2: -1.0f (r2-0x4fe0).
   ORIGINAL READS UNSET VALUES: 801b8918 reads the unwritten d.w at sp+0x24; 801b896c copies it to sp+0x14. */
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};
typedef unsigned char u8;
struct N {
    f32 x, y, z;
    char pc[0x30 - 0xc];
    N *next;
    char p34[0x40 - 0x34];
    void *key;
    void *own;
    char p48[0x64 - 0x48];
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};
struct T { char p0[0x14]; f32 x, y, z; };
struct O { char p0[0x28]; N *x28; char p2c[0x38 - 0x2c]; N *x38; };
static inline f32 largest_distance(N *n, void *key, T *t, u8 *out)
{
    f32 best = -1.0f;
    u8 found = 0;
    u8 flags = 0;
    for (; n; n = n->next) {
        if ((key == 0 || n->key == key) && n->own && n->own == t) {
            V4 e;
            V4 d(t->x - n->x, t->y - n->y, t->z - n->z);
            V4 *q = &d;
            V4 *p = &e;
            *p = *q;
            f32 dist = p->x * p->x + p->z * p->z;
            flags |= n->b40 | n->b20;
            if ((!found) | (best < dist)) {
                found = 1;
                best = dist;
            }
        }
    }
    *out = flags;
    return best;
}
extern "C" f32 fn_801b88b0(O *o, void *key, T *t, u8 *out);
f32 fn_801b88b0(O *o, void *key, T *t, u8 *out)
{
    return largest_distance(o->x38, key, t, out);
}
