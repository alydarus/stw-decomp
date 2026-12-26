/* 800d1b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuTextPair_SetText */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. 80077140 counts its lines of 16. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z, w; };
struct S8 { int a, b; };
struct C4 { unsigned char r, g, b, a; };
struct O {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual unsigned v8(); char p4[0x10]; int text_height; void *text; int text_handle; };
struct M { char p[0xc]; void *xc; };
extern "C" M D_80361bf8;
extern "C" float sda2_m6928;
extern "C" { extern const float sda2_m6794 = 0.8f; }
extern "C" { extern const float sda2_m68d0 = 16.0f; }
extern "C" int __cvt_fp2unsigned(float);
extern "C" int Font_PrintText(void *, void *, V3 *, S8 *, C4 *, int, int, float, float);
extern "C" int Font_GetRunCount(void *, int);
extern "C" void TextManager_RemoveText(M *, int, int);
extern "C" void MenuTextPair_SetText(O *o, void *a) {
    float k = 0.0f;
    o->text = a;
    V3 v;
    v.x = k;
    v.y = k;
    v.z = k;
    S8 s = { 0, 100 };
    s.a = __cvt_fp2unsigned(sda2_m6794 * (float)o->v8());
    C4 c = { 0, 0, 0, 0 };
    o->text_handle = Font_PrintText(D_80361bf8.xc, o->text, &v, &s, &c, 1, 0, sda2_m68d0, 0.0f);
    o->text_height = Font_GetRunCount(D_80361bf8.xc, o->text_handle) << 4;
    TextManager_RemoveText(&D_80361bf8, o->text_handle, 0);
    o->text_handle = -1;
}
