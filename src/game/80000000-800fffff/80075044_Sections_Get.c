/* 80075044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sections_Get */
#include "match/ctx.h"
/* at(): row view o+i*4 - DOL 0x80075064 add r11,r3,r7 then lwz 0x50(r11) at 0x8007506c and 0x80075110 (row base reused for the return). eq(): shape of clean exact twin 8006a260. */
typedef unsigned char u8;
typedef struct E {
    int x0;
    char name[1];
} E;
typedef struct O {
    char p0[0x50];
    E *arr[0x20];
    int section_count;
} O;
extern char D_802ef4d8[];
extern void printf(const char *, ...);
static inline int lo(const char *p) { u8 up = 0; if (*p >= 'A' && *p <= 'Z') up = 1; if (up) return *p + 0x20; return *p; }
static inline int eq(const char *a, const char *b) {
    int y = lo(b);
    int x = lo(a);
    return x == y;
}
static inline int sicmp(const char *a, const char *b) {
    while (*a && (*a == *b || eq(a, b))) {
        a++;
        b++;
    }
    return *b - *a;
}
static inline O *at(O *o, int i) { return (O *)((char *)o + i * 4); }
static inline E *find(O *o, const char *name) {
    int i;
    for (i = 0; i < o->section_count; i++) {
        if (sicmp(name, at(o, i)->arr[0]->name) == 0) return at(o, i)->arr[0];
    }
    return 0;
}
E *Sections_Get(O *o, const char *name) {
    E *e = find(o, name);
    if (e == 0) {
        printf(&D_802ef4d8[0x1c2]);    /* "Couldn't find section '%s' - update your sections.txt - infinite l..." */
        for (;;) {
        }
    }
    return e;
}
