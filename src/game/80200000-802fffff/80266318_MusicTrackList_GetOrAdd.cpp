/* 80266318 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrackList_GetOrAdd */
//CPP
#include "match/ctx.h"

/* the list is the same Pool / Iterator template as in 8000795c and 800076c4 */
typedef unsigned int u32;
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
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
    Iterator<T> Begin() const { return Iterator<T>(count ? &base[0] : 0, *this); }
    Iterator<T> End() const { return Iterator<T>(0, *this); }
};
struct Sound { u32 id; char name[0x80]; };
extern Pool<Sound> D_8044e394;
/* the class of the same pool in 80266c50 and 80266fe0 */
struct E;
struct MusicTrackList { E *Add(); };
static inline void StrCopy(char *d, const char *s) { while ((*d++ = *s++) != 0) {} }
static inline int StrSame(const char *a, const char *b) { while (*a && *a == *b) { a++; b++; } return *b == *a; }
extern "C" Sound *MusicTrackList_GetOrAdd(const char *s) {
    char buf[0x80];
    const char *ext = ".adp";
    char *p = buf;
    while ((*p++ = *s++) != 0) {}
    StrCopy(p - 1, ext);
    for (char *q = buf; *q; q++) if (*q == '\\') *q = '/';
    for (Iterator<Sound> i = D_8044e394.Begin(); !i.AtEnd(D_8044e394); i.Next()) {
        if (StrSame(i.at->name, buf)) return i.at;
    }
    Sound *n = (Sound *)((MusicTrackList &)D_8044e394).Add();
    StrCopy(n->name, buf);
    return n;
}
