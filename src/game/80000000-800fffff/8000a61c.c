/* 8000a61c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000a61c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The record starts with the DVDFileInfo that 80006b84 hands to DVDReadAsyncPrio; the word after it (+0x3c) is passed
   there as the file offset. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char info[0x3c]; int offset; } F; /* info: DVDFileInfo */
extern const float sda2_m7fd0;
extern void fn_80006ed8(void);
extern void OSCheckActiveThreads(void);
extern int fn_80006b84(F *, void *, int, int);
extern int fn_8000e8d4(const int *, int *);
extern void CopyBytes(void *, void *, int);
int fn_8000a61c(char *dst, int len, F *f) {
    int rem;
    int a;
    int tmp;
    char raw[0x844];
    char *p;
    char *buf;
    int mis;
    int r;
    int c;
    fn_80006ed8();
    p = dst;
    if (((u32)dst & 31) == 0 && (len & 31) == 0 && (f->offset & 31) == 0) {
        OSCheckActiveThreads();
        r = fn_80006b84(f, dst, len, f->offset);
        if (r >= 0) f->offset += r;
        else return 0;
    } else {
    rem = len;
    buf = (char *)(((u32)raw + 0x1f) & ~0x1f);
    while (rem != 0) {
        mis = f->offset & 31;
        a = (mis + rem + 0x1f) & ~0x1f;
        r = fn_80006b84(f, buf, fn_8000e8d4((const int *)&sda2_m7fd0, &a), f->offset - mis);
        if (r >= 0) {
        tmp = r - mis;
        c = fn_8000e8d4(&tmp, &rem);
        CopyBytes(p, buf + mis, c);
        f->offset += c;
        p += c;
        rem -= c;
        } else return 0;
    }
    }
    return len;
}
