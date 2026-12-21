/* 8026ba40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026ba40__FPcPP1S; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8026bb28 stores incoming f31 as w without assigning it. GC 8026bb64
 * calls 80227ac8 even after the null branch at 8026ba88. */
//CPP
#include "match/ctx.h"

static const char *const pre_8030daf8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
typedef unsigned char u8;
struct A { virtual ~A(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B {
    char pad14[8];
    unsigned char m1c;
    L1() { m1c = 0; *(int *)((char *)this + 0x18) = 0; *(int *)((char *)this + 0x14) = 0; }
    virtual ~L1();
};
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
struct Sx { virtual void s0(); Sx() {} };
struct X_8033a2f8 : B, Sx { char pad[0x40 - 0x18]; X_8033a2f8() {} virtual ~X_8033a2f8(); };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct S { char p[0xc]; V3 pos; float x18; char q[0x2c - 0x1c]; int x2c; char r[0x38 - 0x30]; int x38; int x3c; int x40; int x44; int x48; };
struct Ent_ANIMATION;
struct Ent_ANIMATION_InitData {
    V4 v0;
    float x10;
    int x14, x18;
    u8 x1c, x1d;
    char p1e[2];
    int x20;
};
extern "C" void EntLoad_ANIMATION_helper1(Ent_ANIMATION *, const Ent_ANIMATION_InitData *);
X_8033a2f8 *fn_8026ba40(char *self, S **argp) {
    S *s = *argp;
    void *p = operator new(0x40, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    X_8033a2f8 *o = new (p) X_8033a2f8;
    bool b48 = s->x48 != 0;
    Ent_ANIMATION_InitData d;
    struct { V4 p; float a; } t;
    t.p.x = s->pos.x; t.p.y = s->pos.y; t.p.z = s->pos.z; t.a = s->x18;
    d.v0.x = t.p.x; d.v0.y = t.p.y; d.v0.z = t.p.z; d.v0.w = t.p.w;
    d.x10 = t.a;
    d.x14 = s->x38;
    d.x18 = *(int *)(self + 0x3c) + s->x44;
    d.x1c = s->x3c != 0;
    d.x1d = b48;
    d.x20 = s->x2c;
    EntLoad_ANIMATION_helper1((Ent_ANIMATION *)o, &d);
    return o;
}
