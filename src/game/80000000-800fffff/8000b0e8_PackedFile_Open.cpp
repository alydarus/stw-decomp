/* Open__10PackedFileFPCUs @ 8000b0e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000b0e8__1FFPCUs */
/* Field names: buffer, buffer_size, buffered, open_files, pack, pack_end, pack_start, position (8000b0e8). */
/* Name (gama20000, PR 197): the slot +0xc of the PackedFile table 803115f0, between 8000ba74 and 8000bbc8. */
//CPP
#include "match/ctx.h"


/* 8000b0e8: opens a file by its wide-character name: first from the loaded pack files, else from the disc. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" char D_803115d0[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (a copy of the pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802df6c2 */
static const char *earlierText[3] = {
    "Do %d about the DVD\n",
    "Unknown DVD code %d\n",
    "GC_HW2_Release_Prefix.h",    /* 8000a760 allocates first */
};

inline void *Alloc(u32 s) { return Memory_Alloc(s, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct FR { char p0[0x34]; u32 length; char p38[4]; int position; char *buffer; u32 buffer_size; int buffered; struct PK *pack; int pack_start; int pack_end; };
struct PackedFile {
    FR *x0; char *beg; char *end; char *base; char *fend; char *cur; char p18[4];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int read(void *, int); virtual u8 fill(); virtual u8 seek();
    u8 Open(const u16 *name);
    inline void setpk(struct PK *pk, int offset, int end);
};
struct PK : PackedFile { int open_files; char tab[0x1c]; PK *next; };
struct E { int offset; int end; };
inline void PackedFile::setpk(PK *pk, int off, int end) { FR *f = x0; f->pack = pk; f->pack_start = off; f->pack_end = end; }
struct K { char *s; };
struct PV { FR **data; u32 cap; u32 n; };
extern "C" PV D_8034da9c;
/* list of the open pack files, newest nodes at the end: the DOL takes the last one off the list at 8000aca8..8000accc (last +4, prev +0x3c, next +0x40) */
struct PackList {
    PK *first, *last;
};
extern "C" PackList sda_m7844;
/* walks that list, like the block list iterators of the matched 801018ac, 800076c4 and 8000795c. Inferred: the DOL shows only its
   effect, the place of the walking pointer (r28 at 8000b3bc, r27 with a plain pointer loop). */
struct PackIterator {
    PK *at;
    PackIterator(const PackList &l) { at = l.first; }
    void Next() { at = at->next; }
};
extern "C" int sda_m61a0;
extern "C" char D_80361984[];
extern "C" FR *FileRecord_Alloc(void);
extern "C" E *PakMap_Find(void *, K *);
extern "C" char *min_u32(char **, char **);
extern "C" u32 File_ReadUnaligned(char *, int, FR *);
extern "C" void CopyBytes(void *, const void *, int);
extern "C" char *Sections_GetCurrent(void *);
extern "C" int DVDConvertPathToEntrynum(char *);
extern "C" int DVDFastOpen(int, FR *);
extern "C" void DVDClose(FR *);
extern "C" char *strcpy(char *, const char *);
extern "C" int strncmp(const char *, const char *, size_t);
extern "C" char *fn_802cd05c(const char *, const char *);
extern "C" size_t strlen(const char *);
extern "C" void *fopen(const char *, const char *);
extern "C" int fputs(const char *, void *);
extern "C" int fclose(void *);

static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) ;
}
static inline u8 islow(char c) {
    u8 r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}
static inline int slen(const char *s) {
    const char *p = s;
    while (*p++) ;
    return p - s - 1;
}
static inline char upper(char c) {
    if (islow(c)) return c - 0x20;
    return c;
}
static inline void cpyup(char *d, char *s) {
    do {
        *d++ = upper(*s);
    } while (*s++);
}
static inline void push(PackedFile *o) {
    if (D_8034da9c.n == D_8034da9c.cap) {
        u32 on = D_8034da9c.n;
        u32 w = (D_8034da9c.cap * 2 * sizeof(FR *) + 3) >> 2;
        FR **old = D_8034da9c.data;
        D_8034da9c.cap *= 2;
        D_8034da9c.n = 0;
        D_8034da9c.data = (FR **)Alloc(w << 2);
        for (u32 i = 0; i < on; i++) D_8034da9c.data[D_8034da9c.n++] = old[i];
        Memory_Free(old);
    }
    D_8034da9c.data[D_8034da9c.n++] = o->x0;
    o->x0 = 0;
}

static inline int rdx(PK *s, char *dst, u32 n) {
    u32 avail;
    if (s->cur + n >= s->end) {
        avail = s->end - s->cur;
        CopyBytes(dst, s->cur, avail);
        s->cur += avail;
        if (n != avail) avail += s->read(dst + avail, n - avail);
    } else {
        CopyBytes(dst, s->cur, n);
        s->cur += n;
        avail = n;
    }
    return avail;
}
u8 PackedFile::Open(const u16 *wname) {
    char fn[0x400];
    char path[0x12c];
    char name[0x100];
    {
        char *q = name;
        for (;;) {
            *q = *(u16 *)wname;    /* the character is read twice: lhz at 0x8000b100 and 0x8000b104. the cast drops const (ruling 2026-12-19: the DOL shows two loads) */
            if (*wname == 0) {
                break;
            }
            q++;
            wname++;
        }
    }
    if (name[0] == '/' || name[0] == '\\') {
        strcpy(name, name + 1);
    }
    if (x0 == 0) {
        x0 = FileRecord_Alloc();
    }
    char up[0x100] = "";
    cpyup(up + slen(up), name);
    if (strncmp(up, "DATA\\", 5) == 0 || strncmp(up, "DATA/", 5) == 0) {
        strcpy(up, up + 5);
    }
    static bool first = true;
    char *n5 = name + 5;
    if (!fn_802cd05c(n5, "CUTSCENE") && !fn_802cd05c(n5, ".PSS") && !fn_802cd05c(n5, ".PAK")) {
        char *lst = path + 9;
        if (Sections_GetCurrent(D_80361984)) {
            scpy(path, Sections_GetCurrent(D_80361984) + 0x24);
        } else {
            scpy(path, "");
        }
        if (path[0]) {
            void *fp;
            strcpy(lst + strlen(lst) - 1, "_packloadlist.txt");
            if (first) {
                first = false;
                fp = fopen(lst, "wt");
            } else {
                fp = fopen(lst, "at");
            }
            fputs(n5, fp);
            fputs("\r\n", fp);
            fclose(fp);
        }
    }
    for (PackIterator it(sda_m7844); it.at; it.Next()) {
        K k;
        k.s = up;
        E *e = PakMap_Find(it.at->tab, &k);
        if (e) {
            setpk(it.at, e->offset, e->end);
            x0->length = x0->pack_end - x0->pack_start;
            x0->buffered = 0;
            if (x0->buffer == 0 || x0->buffer_size < 0x800) {
                if (x0->buffer) {
                    Memory_Free(x0->buffer);
                }
                x0->buffer_size = 0x800;
                x0->buffer = (char *)Alloc(x0->buffer_size);
            }
            {
                char *b = x0->buffer;
                cur = b;
                beg = b;
                base = b;
            }
            {
                char *b;
                char *a;
                a = beg + x0->length;
                b = beg + x0->buffer_size;
                end = min_u32(&b, &a);
            }
            fend = base + x0->length;
            PK *s = x0->pack;
            s->cur = s->base + x0->pack_start;
            u8 ok;
            if (s->cur < s->beg || s->end <= s->cur) {
                ok = s->seek();
            } else {
                ok = 1;
            }
            char *ne;
            if (ok) {
                ne = beg + rdx(x0->pack, beg, end - beg);
            } else {
                ne = beg;
            }
            end = ne;
            x0->buffered += end - beg;
            x0->pack->open_files++;
            return 1;
        }
    }
    scpy(fn, name);
    for (char *p = fn; *p; p++) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    int h = DVDConvertPathToEntrynum(fn);
    if (h == -1 || !DVDFastOpen(h, x0)) {
        push(this);
        return 0;
    }
    if (x0->length == 0) {
        DVDClose(x0);
        x0->length = 0;
        push(this);
        return 0;
    }
    x0->buffered = 0;
    if (x0->buffer == 0 || x0->buffer_size < 0x800) {
        if (x0->buffer) {
            Memory_Free(x0->buffer);
        }
        x0->buffer_size = 0x800;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        x0->buffer = (char *)Alloc(x0->buffer_size);
        sda_m61a0 = sv;
    }
    x0->position = 0;
    {
        char *b = x0->buffer;
        cur = b;
        beg = b;
        base = b;
    }
    {
        char *b;
        char *a;
        a = beg + x0->length;
        b = beg + x0->buffer_size;
        end = min_u32(&b, &a);
    }
    fend = base + x0->length;
    if (File_ReadUnaligned(beg, end - beg, x0) != end - beg) {
        DVDClose(x0);
        x0->length = 0;
        push(this);
        return 0;
    }
    x0->buffered += end - beg;
    return 1;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[2] = {
    "a+b", "wb",
};
