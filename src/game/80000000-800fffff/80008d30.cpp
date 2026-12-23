/* 80008d30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80008d30 */
//CPP
#include "match/ctx.h"

/* Keeps the pool of ints at 8034c18c at `want` slots: frees whole unused blocks from its end, or adds blocks until there are
   enough, then shrinks the list of free slots at 8034c1ac. Returns the number of slots in use. Names are guesses.
   inline: the DOL sets up the second loop in a block behind the return (0x80009250), and the three exits of the first loop jump
   there. The compiler does that only when the function is an inline one of which it has to keep a real copy; as a plain function
   it has 334 words, not 337. Its one caller is the wrapper 80008d10, and the file-mate 80009450 (Pool<int>::Count) is kept in the
   same way. Grey area: whether it was a plain inline, a class member or a template cannot be seen, all give the same code.
   The two loops over the free list index it with operator[]; with a named element the registers of both loops differ. */
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" char D_80311570[];
extern "C" void *fn_80268b30(u32, void *, const char *, int, int);
extern "C" int fn_80268d78(void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df2c0
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new(size_t, void *place) { return place; }
inline void *Alloc(u32 size) { return fn_80268b30(size, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4); }

extern "C" {
void fn_8000a290(void *, void *);              /* swaps two pointers */
void fn_8000a27c(void *, void *);              /* swaps two numbers */
int *fn_80009af0(void *, const int *);         /* Pool<int>::Add */
u32 fn_800099c8(void *);                       /* Pool<int>::Capacity */
u32 fn_80009450(void *);                       /* Pool<int>::Count */
void fn_800095a4(void *, const int *, u32);    /* Pool<int>::push, n copies */
void __dt__14Block_80009fbcFv(void *, int);                 /* destructor of a block */
}

/* growing list, kept in blocks */
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
};
template <class T> struct Stack {
    T *data;
    u32 cap;
    u32 size;
    Stack(u32 n) {
        cap = n ? n : 8;
        size = 0;
        u32 w = (cap * sizeof(T) + 3) >> 2;
        data = (T *)Alloc(w << 2);
    }
    ~Stack() {
        while (size) size--;
        fn_80268d78(data);
    }
    T &operator[](u32 i) { return data[i]; }
    T &back() { return data[size - 1]; }
    void push(const T &v) {
        if (size == cap) {
            u32 w = (cap * 2 * sizeof(T) + 3) >> 2;
            T *old = data;
            u32 n = size;
            cap *= 2;
            size = 0;
            data = (T *)Alloc(w << 2);
            for (u32 i = 0; i < n; i++) new (&data[size++]) T(old[i]);
            fn_80268d78(old);
        }
        new (&data[size++]) T(v);
    }
    /* gives back the room that is not used */
    void compact() {
        if (cap != 8 && size != cap) {
            Stack<T> t(size);
            for (u32 i = 0; i < size; i++) t.push(data[i]);
            fn_8000a290(&data, &t.data);
            fn_8000a27c(&cap, &t.cap);
            fn_8000a27c(&size, &t.size);
        }
    }
};
extern Pool<int> D_8034c18c;
extern Stack<int *> D_8034c1ac;

extern "C" inline u32 fn_80008d30(u32 want) {
    Pool<int> *head = &D_8034c18c;
    Pool<int> *p = head;
    while (p->next) p = p->next;
    while (p != head && fn_800099c8(&D_8034c18c) > want) {
        /* a block can go when all its slots are on the free list */
        u32 c = 0;
        for (u32 k = 0; k < D_8034c1ac.size; k++) {
            if (D_8034c1ac[k] >= p->base && D_8034c1ac[k] < p->base + p->count) c++;
        }
        if (c < p->count) break;
        for (u32 k = 0; k < D_8034c1ac.size; k++) {
            if (D_8034c1ac[k] >= p->base && D_8034c1ac[k] < p->base + p->count) {
                D_8034c1ac[k--] = D_8034c1ac.back();
                D_8034c1ac.size--;
            }
        }
        Pool<int> *o = p->owner;
        __dt__14Block_80009fbcFv(p, 1);
        o->next = 0;
        p = o;
    }
    while (fn_80009450(&D_8034c18c) < want) {
        int zero = 0;
        int *first = fn_80009af0(&D_8034c18c, &zero);
        D_8034c1ac.push(first);
        u32 n = fn_800099c8(&D_8034c18c) - fn_80009450(&D_8034c18c);
        int fill = 0;
        fn_800095a4(&D_8034c18c, &fill, n);
        int *q = D_8034c1ac.back();
        while (n--) {
            q++;
            D_8034c1ac.push(q);
        }
    }
    D_8034c1ac.compact();
    u32 used = D_8034c1ac.size;
    return fn_80009450(&D_8034c18c) - used;
}
/* the wrapper at 80008d10, its only caller: makes the compiler keep a real copy of the inline */
extern "C" void fn_80008d10(u32 want) { fn_80008d30(want); }
