/* 8000795c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_AllocHandle */
//CPP
#include "match/ctx.h"

/* 8000795c: hands out a free number slot. When the stack of free slots is empty it is refilled: from the blocks already
   there if slot 0 is free, else by growing the pool and pushing every new slot. Pool and Iterator as in 800076c4. */
#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned long size_t;
extern "C" char D_80311570[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" int Memory_Free(void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df2c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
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
    /* written out at 80009450, 800099c8, 80009df4, 80009af0, 800095a4 */
    u32 Count() const;
    u32 Capacity() const;
    T &operator[](u32 i);
    T *Add(const T &item);
    void push(const T &v, u32 n);
    Iterator<T> Begin() const { return Iterator<T>(count ? &base[0] : 0, *this); }
    Iterator<T> End() const { return Iterator<T>(0, *this); }
};
template <class T> struct Stack {
    T *data; u32 cap; u32 size;
    T pop() { u32 i = size - 1; T r = data[i]; size--; return r; }
    T &back() { return data[size - 1]; }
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
extern Pool<int> D_8034c18c;
extern Stack<int *> D_8034c1ac;

extern "C" int *WString_AllocHandle(void) {
    if (D_8034c1ac.size == 0) {
        if ((u32)D_8034c18c[0] == 0) {
            for (Iterator<int> i = D_8034c18c.Begin(); !i.AtEnd(D_8034c18c); i.Next()) {
                D_8034c1ac.push(i.at);
            }
        } else {
            int zero = 0;
            int *first = D_8034c18c.Add(zero);
            D_8034c1ac.push(first);
            u32 n = D_8034c18c.Capacity() - D_8034c18c.Count();
            int fill = 0;
            D_8034c18c.push(fill, n);
            int *q = D_8034c1ac.back();
            while (n--) {
                q++;
                D_8034c1ac.push(q);
            }
        }
    }
    return D_8034c1ac.pop();
}
