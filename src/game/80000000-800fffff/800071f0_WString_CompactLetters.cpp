/* 800071f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_CompactLetters */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned long size_t;
extern "C" { char D_80311570[] = "gc_core_strings.cpp"; }
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" int Memory_Free(void *);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802df2c0
   (a pointer table of it that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new(size_t, void *place) { return place; }
inline void *Alloc(u32 size) { return Memory_Alloc(size, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* growing list, kept in blocks; same classes as in 800076c4 */
template <class T> struct Pool;
template <class T> struct Iterator {
    T *at;
    T *before;
    T *past;
    void *owner;
    Pool<T> *next;
    Iterator(T *start, const Pool<T> &b) {
        at = start;
        before = b.base - 1;
        past = b.base + b.count;
        owner = b.owner;
        next = b.next;
    }
    bool AtEnd(const Pool<T> &b) const { const Iterator &end = b.End(); return at == end.at; }
    void Next() {
        at++;
        if (at == past) {
            Pool<T> *b = next;
            if (b != 0 && b->count != 0) {
                next = b->next;
                at = b->base;
                before = b->base - 1;
                past = b->base + b->count;
                owner = b->owner;
            } else {
                at = 0;
            }
        }
    }
};
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
    u32 Count() const;    /* written out at 80009450, for the element type int */
    Iterator<T> Begin() const { return Iterator<T>(count ? &base[0] : 0, *this); }
    Iterator<T> End() const { return Iterator<T>(0, *this); }
};
template <class T> struct Stack {
    T *data; u32 cap; u32 size;
    T *AllocArray(u32 n) { u32 w = (n * sizeof(T) + 3) >> 2; return (T *)Alloc(w << 2); }
    Stack(u32 n) { cap = n ? n : 8; size = 0; data = AllocArray(cap); }
    ~Stack() { while (size) size--; Memory_Free(data); }
    T *end() { return data + size; }
    void push(const T &v) {
        if (size == cap) {
            u32 w = (cap * 2 * sizeof(T) + 3) >> 2;
            T *old = data; u32 n = size;
            cap *= 2; size = 0;
            data = (T *)Alloc(w << 2);
            for (u32 i = 0; i < n; i++) new (&data[size++]) T(old[i]);
            Memory_Free(old);
        }
        new (&data[size++]) T(v);
    }
};
extern "C" void WString_SwapHandles(void *, void *);
extern Pool<u16 *> D_8034c18c;
extern u16 *sda_m7864;
extern u16 *sda_m7868;
extern u16 *sda_m786c;
extern int sda_m7fe8;

/* heap sort of the live blocks by address, lowest first */
static inline void sift(u16 ***a, u32 root, u32 n) {
    u32 j, k;
    for (k = root; (j = k * 2) <= n; k = j) {
        if (j != n && *a[j + 1] > *a[j]) j++;
        if (*a[k] >= *a[j]) break;
        WString_SwapHandles(&a[j], &a[k]);
    }
}

static inline void sortHeap(u16 ***a, u32 n) {
    for (; n > 1; n--) {
        sift(a, 1, n);
        WString_SwapHandles(&a[1], &a[n]);
    }
}

static inline void heapSort(u16 ***d, u32 n) {
    u16 ***a = d - 1;
    for (u32 k = n >> 1; k > 1; k--) sift(a, k, n);
    sortHeap(a, n);
}

/* closes the gaps between the blocks; returns the room left */
static inline int compact(Stack<u16 **> &v) {
    sda_m7868 = sda_m7864;
    u16 ***p = v.data;
    while (p != v.end() && sda_m7868 == **p) {
        (**p)[2] = (**p)[1];
        sda_m7868 += (**p)[1] + 4;
        for (int c = (**p)[0]; c >= 0; c--) {
            p++;
        }
    }
    while (p != v.end()) {
        u16 *d = sda_m7868;
        u16 *s = **p;
        int c;
        s[2] = s[1];
        u16 *t;
        for (c = 0; c < 3; c++) {
            u16 *q = sda_m7868++;
            *q = *s++;
        }
        do {
            t = sda_m7868++;
            *t = *s++;
        } while (*t != 0);
        for (c = *d; c >= 0; c--) {
            **p = d;
            p++;
        }
    }
    int r = (sda_m786c + sda_m7fe8) - sda_m7868;
    sda_m7864 = sda_m7868;
    return r;
}

extern "C" int WString_CompactLetters(void) {
    Stack<u16 **> v(((Pool<int> &)D_8034c18c).Count());
    for (Iterator<u16 *> i = D_8034c18c.Begin(); !i.AtEnd(D_8034c18c); i.Next()) {
        if (*i.at >= sda_m7864) {
            v.push(i.at);
        }
    }
    heapSort(v.data, v.size);
    return compact(v);
}
