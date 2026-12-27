/* 80162370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterNames_Load */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

struct UNI_STRING { void *buffer; UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); };
struct PackedFile {
    char p0[4]; char *beg; char *end; char *base; char *fend; char *cur; char p18[4];
    PackedFile(); ~PackedFile(); void Close();
    virtual void v0(); virtual u8 open(char *, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual u8 fill(); virtual void seek();
};
struct P;
extern "C" void NameArray_Free(P *);
extern "C" void Memory_Free(void *);
struct P { char **data; u32 n; P() : data(0), n(0) {} ~P() { NameArray_Free(this); } static void operator delete(void *p) { Memory_Free(p); } };
struct S { P *a; char p4[0x150]; P *b; };
struct G { char p[POOL_AT(0x1fc)]; u32 x[0x55]; };
extern "C" { char D_80325100[] = "character_names.cpp"; }
extern "C" int D_80361bf8[];
extern "C" char *D_8031bc8c[];
extern "C" G D_80358f58;
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void NameArray_Alloc(P *, int, const char *);
extern "C" void NameArray_Free(P *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" u32 strlen(const char *);
typedef unsigned long size_t;
static const char *const pre_[] = {"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT", "%s %s", "Enemy"};
inline void *operator new(size_t s) { return Memory_Alloc(s, D_80325100, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80325100, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline char c_str(PackedFile *f) {
    if (f->cur == f->end && !f->fill()) return -1;
    return *f->cur++;
}
static inline void getline(PackedFile *f, char *&q) {
    char c;
    do {
        c = c_str(f);
        *q++ = c;
    } while (c != '\n');
}
static inline int Tell(PackedFile *f) { return f->cur - f->base; }
static inline void SeekTo(PackedFile *f, int p) {
    f->cur = f->base + p;
    if (f->cur < f->beg || f->end <= f->cur) f->seek();
}
static inline u8 op(PackedFile *f, char *n) { return f->open(n, 0); }
extern "C" void CharacterNames_Load(void *self) {
    char *sp;
    char path1[0x100];
    char path2[0x100];
    char line[0x100];
    char tok1[0x100];
    u32 id;
    char tok1b[0x100];
    char tok2[0x100];
    P *b;
    u8 i;
    u32 n2;
    u8 ids[0x58];
    PackedFile f;
    char tok2b[0x100];
    u32 len1;
    long len2;
    u32 n;
    char *q;
    u8 cur;
    cur = D_80361bf8[0];
    for (i = 0; i < 8; i++) {
        if (i != cur) {
            D_80361bf8[0] = i;
            sprintf(path1, "DATA\\text\\%s\\names.txt", D_8031bc8c[D_80361bf8[0]]);
            u8 r;
            {
                UNI_STRING s(path1);
                r = op(&f, s.c_str());
            }
            if (r) f.Close();
        }
    }
    D_80361bf8[0] = cur;
    sprintf(path2, "DATA\\text\\%s\\names.txt", D_8031bc8c[D_80361bf8[0]]);
    {
        UNI_STRING s(path2);
        op(&f, s.c_str());
    }
    for (u8 j = 0; j < 0x55; j++) {
        ((S *)((char *)self + 4 * j))->b = 0;
        ((S *)((char *)self + 4 * j))->a = 0;
        sp = line; getline(&f, sp);
        sscanf(line, "%d", &id);
        if (D_80358f58.x[j]) ids[j] = id;
        else ids[j] = 0;
    }
    id = 0;
    while (f.cur != f.fend) {
        ++id;
        P *a;
        {
            do {
                sp = line; getline(&f, sp);
            } while (line[0] != '{');
            n = 0;
            int pos = Tell(&f);
            for (;;) {
                sp = line; getline(&f, sp);
                if (line[0] == '}') break;
                if (line[0] == ';') continue;
                n++;
            }
            a = 0;
            if (n) {
                SeekTo(&f, pos);
                void *m = operator new(sizeof(P));
                b = (P *)m;
                if (m) {
                    ((P *)m)->data = 0;
                    ((P *)m)->n = 0;
                }
                a = b;
                NameArray_Alloc(b, n, 0);
                int k = 0;
                for (;;) {
                    char *q = line;
                    char c;
                    do {
                        c = c_str(&f);
                        *q++ = c;
                    } while (c != '\n');
                    if (line[0] == '}') break;
                    if (line[0] == ';') continue;
                    *q = 0;
                    sscanf(line, "%s%n", tok1, &len1);
                    char *t;
                    sp = line + len1;
                    t = tok1 + strlen(tok1);
                    while (sscanf(sp, "%s%n", tok1b, &len1) == 1) {
                        sprintf(t, " %s", tok1b);
                        sp += len1;
                        t += strlen(tok1b) + 1;
                    }
                    len1 = strlen(tok1);
                    b->data[k] = (char *)Alloc(len1 + 1);
                    sprintf(b->data[k], "%s", tok1);
                    k++;
                }
            }
        }
        {
            do {
                sp = line; getline(&f, sp);
            } while (line[0] != '{');
            int pos = Tell(&f);
            n2 = 0;
            for (;;) {
                sp = line; getline(&f, sp);
                if (line[0] == '}') break;
                if (line[0] == ';') continue;
                n2++;
            }
            b = 0;
            if (n2) {
                SeekTo(&f, pos);
                void *m = operator new(sizeof(P));
                b = (P *)m;
                if (m) {
                    ((P *)m)->data = 0;
                    ((P *)m)->n = 0;
                }
                NameArray_Alloc(b, n2, 0);
                int k = 0;
                for (;;) {
                    q = line;
                    char c;
                    do {
                        c = c_str(&f);
                        *q++ = c;
                    } while (c != '\n');
                    if (line[0] == '}') break;
                    if (line[0] == ';') continue;
                    *q = 0;
                    sscanf(line, "%s%n", tok2, &len2);
                    char *t;
                    sp = line + len2;
                    t = tok2 + strlen(tok2);
                    while (sscanf(sp, "%s%n", tok2b, &len2) == 1) {
                        sprintf(t, " %s", tok2b);
                        sp += len2;
                        t += strlen(tok2b) + 1;
                    }
                    len2 = strlen(tok2);
                    b->data[k] = (char *)Alloc(len2 + 1);
                    sprintf(b->data[k], "%s", tok2);
                    k++;
                }
            }
        }
        u8 unused = 1;
        for (i = 0; i < 0x55; i++) {
            if (ids[i] == id) {
                S *s = (S *)((char *)self + i * 4);
                unused = 0;
                s->b = b;
                s->a = a;
            }
        }
        if (unused) {
            if (b) {
                for (u32 k = 0; k < b->n; k++) Memory_Free(b->data[k]);
                delete b;
            }
            if (a) {
                for (u32 k = 0; k < a->n; k++) Memory_Free(a->data[k]);
                delete a;
            }
        }
    }
    f.Close();
}
