/* 80075044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80075044; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* at(): row view o+i*4 - DOL 0x80075064 add r11,r3,r7 then lwz 0x50(r11) at 0x8007506c and 0x80075110 (row base reused for the return). eq(): shape of clean exact twin 8006a260.
   Sections { list[32] @ +0x50, count @ +0xd0 } from sibling 80074f68_fn_80074f68.c; string at DOL 0x802ef69a (0x802ef4d8 + 0x1c2). */
#include "match/ctx.h"
static const char *const pre_802ef4d8[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
typedef unsigned char u8;
typedef struct Section {
    int x0;
    char name[1];
} Section;
typedef struct Sections {
    char p0[0x50];
    Section *list[0x20];
    int count;
} Sections;
extern void fn_802ca104(const char *, ...);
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
static inline Sections *at(Sections *o, int i) { return (Sections *)((char *)o + i * 4); }
static inline Section *find(Sections *o, const char *name) {
    int i;
    for (i = 0; i < o->count; i++) {
        if (sicmp(name, at(o, i)->list[0]->name) == 0) return at(o, i)->list[0];
    }
    return 0;
}
Section *fn_80075044(Sections *o, const char *name) {
    Section *e = find(o, name);
    if (e == 0) {
        fn_802ca104("Couldn't find section '%s' - update your sections.txt - infinite loop in the meantime - Gil\n");
        for (;;) {
        }
    }
    return e;
}
