/* fn_80170b30 @ 80170b30  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (string-pool padding function and the 35 hand-written
   field copies removed). Allocates a 0x8c-byte settings block (fn_80268b30 with D_8032b3e8, header name at
   D_802fe050 + 0x172, line 0x33, align 4), whose constructor fills the defaults and then stamps size 0x8c and
   version 3 (both words are written twice in the DOL: 0 first, then 0x8c/3), stores it at +0x20 and copies the
   caller's block over it with the implicit assignment (lfs/stfs for the float members, lwz/stw for the rest).
   Constants .sdata2 checked: -10000.0f at r2-0x585c, 0.0f at r2-0x5860. */
#include "match/ctx.h"

extern "C" {
extern char D_8032b3e8[];
extern char D_802fe050[];
void *fn_80268b30(u32 size, char *file, const char *name, int line, u32 align);
}

struct Settings {
    int size, version, i08;
    f32 f0c, f10, f14, f18;
    int i1c, i20, i24, i28, i2c, i30, i34, i38;
    f32 f3c;
    int i40, i44;
    f32 f48;
    int i4c;
    f32 f50;
    int i54;
    f32 f58, f5c, f60;
    int i64, i68, i6c;
    f32 f70;
    int i74, i78, i7c, i80;
    f32 f84;
    int i88;

    void *operator new(unsigned long n) { return fn_80268b30(n, D_8032b3e8, D_802fe050 + 0x172, 0x33, 4); }
    Settings() {
        clear();
        size = sizeof(Settings);
        version = 3;
    }
    void clear() {
        i20 = 0;
        i28 = 0;
        i2c = 0;
        i30 = 0;
        size = 0;
        version = 0;
        i08 = 1;
        f0c = -10000.0f;
        f10 = -10000.0f;
        f14 = -10000.0f;
        f18 = 0.0f;
        i1c = 1;
        i34 = 0;
        i38 = 0;
        i64 = 0;
        i68 = 0;
        i6c = 0;
        i74 = 0;
        i78 = 0;
        i7c = 0;
        i80 = 0;
    }
};

struct Holder {
    char p0[0x20];
    Settings *settings;
};

extern "C" void fn_80170b30(Holder *h, const Settings *from)
{
    h->settings = new Settings;
    *h->settings = *from;
}
