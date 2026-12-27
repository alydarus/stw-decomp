/* 8000a760 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pak_Open */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void Memory_Free(void *);
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void CopyBytes(void *, void *, u32);
extern "C" u32 Random_next(u32 *);
extern "C" char *D_80311588[18];
char D_803115d0[] = "gc_libs_buffers.cpp";
extern "C" { int sda_m61a0; }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (pointer tables that survived: 0x80325728 and 0x80323264) */
/* this unit has the table itself too, at 0x80311588 */
char *D_80311588[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802df6c2 */
static const char *earlierText[2] = {
    "Do %d about the DVD\n",
    "Unknown DVD code %d\n",
};

inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
/* the name a file is looked up by; converts to the text it points to (out of line copy: 0x8000d750) */
struct Key { const char *text; Key() {} Key(const char *t) : text(t) {} operator const char *() const { return text; } };
struct Where { u32 offset, end; Where() {} Where(u32 o, u32 e) : offset(o), end(e) {} };
struct Entry { Key key; Where where; };
extern "C" void OwnedBuffer_dtor(Entry **table);    /* frees the table */
/* hash map; the destructor has the same shape as the one at 0x801008bc */
struct PakMap {
    u32 size;
    Entry *table;
    u32 x8;
    Key empty;
    Key deleted;
    Entry *at(u32 i) const { return &table[i]; }    /* out of line copy: 0x8000d214 */
    void resize(u32 n);
    void insert(const Key &key, const Where &where);
    ~PakMap() {
        for (u32 i = 0; i < size; i++) {
            if (empty != at(i)->key && deleted != at(i)->key) at(i)->where.~Where();
            at(i)->key.~Key();
        }
        OwnedBuffer_dtor(&table);
    }
};
/* file reader; "end" and "pos" bound the bytes already in memory */
struct PackedFile {
    int x0; int x4; char *end; char *base; int x10; char *pos; int x18;
    virtual void v0();
    virtual u8 open(const char *name, int m);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void refill(void *d, u32 n);
    ~PackedFile();
    int x20;
    PackedFile &ReadByte(char &c);
    /* same body as File::Read in 8003b414 */
    void Read(void *d, u32 n) {
        if (pos + n >= end) {
            u32 k = end - pos;
            CopyBytes(d, pos, k);
            pos += k;
            if (n != k) refill((char *)d + k, n - k);
        } else {
            CopyBytes(d, pos, n);
            pos += n;
        }
    }
    /* header words: through a stack slot, then to a register (0x8000a88c, 0x8000a8fc) */
    void Read(u32 &v) { u32 t; Read(&t, 4); v = t; }
    /* by value, as Read32 in 8003b414 and 8003cc60; the swap at 0x8000ac40 works on such a result */
    u32 Read32() { u32 v; Read(v); return v; }
    u32 Get32() {
        u32 v;
        if (pos + 4 >= end) Read(&v, 4);
        else {
            v = *(u32 *)pos;
            pos += 4;
        }
        return v;
    }
};
extern "C" void Clear__5NamesFv(char **names);    /* frees the names */
struct Pak {
    PackedFile st;
    PakMap map;
    char *names;
    ~Pak() { Clear__5NamesFv(&names); }
};
struct PakNode { Pak pak; PakNode *prev, *next; };
/* file list; pop_back is out of line on Xbox (0x1af470, called from 0x1af2a8) */
struct PakList {
    PakNode *first, *last;
    void pop_back();
};
extern "C" PakList sda_m7844;
extern "C" Pak *PakList_PushBack(PakList *);
struct WideChar { u16 c; WideChar(); };
static inline u32 Swap(u32 x) { return (x << 24) | ((x & 0xff00) << 8) | ((x >> 8) & 0xff00) | (x >> 24); }
inline void PakList::pop_back() {
    if (last->prev) {
        PakNode *node = last;
        node->prev->next = 0;
        last = node->prev;
        delete node;
    } else {
        delete last;
        last = 0;
        first = 0;
    }
}
extern "C" Pak *Pak_Open(const char *name, u16 key) {
    char c0, c1, c2, c3;
    Pak *s = PakList_PushBack(&sda_m7844);
    if (s->st.open(name, 0)) {
        s->st.ReadByte(c0).ReadByte(c1).ReadByte(c2).ReadByte(c3);
        if (c0 == 'P' && c1 == 'A' && c2 == 'K' && (c3 == '0' || c3 == '1')) {
            u32 seed = key;
            u32 n, cnt;
            s->st.Read(n);
            s->st.Read(cnt);
            u32 r;
            if (c3 == '0') r = 0x1000000;
            else r = s->st.Get32();
            n = Swap(n);
            cnt = Swap(cnt);
            u32 c = Swap(r);
            if (key) {
                n ^= Random_next(&seed);
                cnt ^= Random_next(&seed);
                c ^= Random_next(&seed);
            }
            s->map.resize(cnt * 2);
            int old = sda_m61a0;
            sda_m61a0 = 0x20;
            s->names = new char[n];
            sda_m61a0 = 0x20;
            WideChar *tmp = new WideChar[n];
            sda_m61a0 = old;
            s->st.Read(tmp, n * 2);
            u16 t;
            for (u32 i = 0; i < n; i++) {
                t = tmp[i].c;
                tmp[i].c = ((t & 0xff00) >> 8) | ((t & 0xff) << 8);
            }
            if (key) {
                for (u32 i = 0; i < n; i++) {
                    t = tmp[i].c;
                    tmp[i].c = t ^ Random_next(&seed);
                }
            }
            for (u32 i = 0; i < n; i++) s->names[i] = tmp[i].c;
            delete[] tmp;
            u32 off = cnt * 4 + (s->st.pos - s->st.base);
            char *p = s->names;
            for (; cnt != 0; cnt--) {
                off = (off + c - 1) & ~(c - 1);
                u32 v = Swap(s->st.Read32());
                if (key) v ^= Random_next(&seed);
                s->map.insert(Key(p), Where(off, v));
                while (*p++) ;
                off = v;
            }
            return s;
        }
    }
    sda_m7844.pop_back();
    return 0;
}
