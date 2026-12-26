/* 8000a61c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func File_ReadUnaligned */
/* Field names: position (8000b0e8). */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p0[0x3c]; int position; } F;
extern const float sda2_m7fd0 = 2.915e-42f;
extern void LoadingBar_Update(void);
extern void OSCheckActiveThreads(void);
extern int Dvd_ReadBlocking(F *, void *, int, int);
extern int min_s32(const int *, int *);
extern void CopyBytes(void *, void *, int);
int File_ReadUnaligned(char *dst, int len, F *f) {
    int rem;
    int a;
    int tmp;
    char raw[0x844];
    char *p;
    char *buf;
    int mis;
    int r;
    int c;
    LoadingBar_Update();
    p = dst;
    if (((u32)dst & 31) == 0 && (len & 31) == 0 && (f->position & 31) == 0) {
        OSCheckActiveThreads();
        r = Dvd_ReadBlocking(f, dst, len, f->position);
        if (r >= 0) f->position += r;
        else return 0;
    } else {
    rem = len;
    buf = (char *)(((u32)raw + 0x1f) & ~0x1f);
    while (rem != 0) {
        mis = f->position & 31;
        a = (mis + rem + 0x1f) & ~0x1f;
        r = Dvd_ReadBlocking(f, buf, min_s32((const int *)&sda2_m7fd0, &a), f->position - mis);
        if (r >= 0) {
        tmp = r - mis;
        c = min_s32(&tmp, &rem);
        CopyBytes(p, buf + mis, c);
        f->position += c;
        p += c;
        rem -= c;
        } else return 0;
    }
    }
    return len;
}
