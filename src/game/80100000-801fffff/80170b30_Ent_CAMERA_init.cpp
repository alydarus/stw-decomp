/* Ent_CAMERA_init @ 80170b30  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (string-pool padding function and the 35 hand-written
   field copies removed). Allocates a 0x8c-byte settings block (Memory_Alloc with D_8032b3e8, header name at
   D_802fe050 + 0x172, line 0x33, align 4), whose constructor fills the defaults and then stamps size 0x8c and
   version 3 (both words are written twice in the DOL: 0 first, then 0x8c/3), stores it at +0x20 and copies the
   caller's block over it with the implicit assignment (lfs/stfs for the float members, lwz/stw for the rest).
   Constants .sdata2 checked: -10000.0f at r2-0x585c, 0.0f at r2-0x5860. */
#include "match/ctx.h"

extern "C" {
char D_8032b3e8[] = "entity_classes_camera.cpp";
/* texts of the shared header; they open the strings of this unit at 0x802fe050 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
}

struct Settings {
    int size, version, i08;
    f32 x0c, x10, x14, x18;
    int i1c, i20, i24, i28, i2c, i30, i34, i38;
    f32 x3c;
    int i40, i44;
    f32 x48;
    int i4c;
    f32 x50;
    int i54;
    f32 x58, x5c, x60;
    int i64, i68, i6c;
    f32 x70;
    int i74, i78, i7c, i80;
    f32 x84;
    int i88;

    void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032b3e8, "GC_HW2_Release_Prefix.h", 0x33, 4); }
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
        x0c = -10000.0f;
        x10 = -10000.0f;
        x14 = -10000.0f;
        x18 = 0.0f;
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

struct Ent_CAMERA {
    char p0[0x20];
    Settings *settings;
};

extern "C" void Ent_CAMERA_init(Ent_CAMERA *h, const Settings *from)
{
    h->settings = new Settings;
    *h->settings = *from;
}
