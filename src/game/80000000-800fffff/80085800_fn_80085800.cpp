/* fn_80085800 @ 80085800  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0x62e50)
   AI-generated. Pushes an entry onto a fixed binary min-heap (700 entries, 1-based, count at +0) keyed by the float.
   Xbox partner 0x62e50: count == 700 prints a message and returns false; count++, then sift up while
   parent.k > e->k (the key is read from the new entry, the parent copied down as a struct), then
   heap[i] = *e (two dwords) and returns true.
   Grey calls: the capacity test is a const member, so the count is read again for the increment (the DOL loads it
   at 80085834 after the test at 8008580c; a plain compare reuses the value). The entries are an Arr<E, N> with an
   unsigned operator[] (same shape as 8017bdf8 / 8022f000): the DOL forms the element as add base, i*8 and keeps the
   parent pointer from the loop test for the copy. The same heap layout is indexed at 800855c0..c8 and 80085794..9c. */
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct E { s16 a, b; f32 k; };
template <class T, int N> struct Arr { T m[N]; T &operator[](unsigned int i) { return m[i]; } };
struct H {
    u32 n;
    Arr<E, 701> e;
    bool full() const { return n == 700; }
};
extern char D_802f3be0[];
extern "C" void fn_8007bad8(const char *, ...);
extern "C" bool fn_80085800(H *h, const E *e);
bool fn_80085800(H *h, const E *e)
{
    if (h->full()) {
        fn_8007bad8(D_802f3be0 + 0x172);
        return false;
    }
    h->n++;
    u32 i = h->n;
    E *p;
    while ((p = &h->e[i >> 1])->k > e->k) {
        h->e[i] = *p;
        i >>= 1;
    }
    h->e[i] = *e;
    return true;
}
