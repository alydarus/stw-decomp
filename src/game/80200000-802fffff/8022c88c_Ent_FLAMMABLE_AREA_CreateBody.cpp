/* 8022c88c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_CreateBody */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Loads the model named at +0x68, if it has a name, at the position at +0x44. Matrix and Translate() as in the exact
   sibling 8022fc78. */
typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 {
    float x, y, z, w;
    float &operator[](int i) { return (&x)[i]; }
    float operator[](int i) const { return (&x)[i]; }
};
struct Matrix {
    V4 m[4];
    Matrix() {}
    Matrix(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
    void Translate(const V3 *v) {
        for (int i = 0; i < 4; i++) {
            m[0][i] += v->x * m[3][i];
            m[1][i] += v->y * m[3][i];
            m[2][i] += v->z * m[3][i];
        }
    }
};
struct O {
    char p0[0x44];
    V3 x44;
    char p50[0x14];
    int x64;
    char *x68;
    char p6c[0x14];
    int x80;
    u8 x84;
    char p85[3];
    Matrix x88;
};
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80309048
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* string of an earlier function of this file, in pool order */
static const char *prefixName = "GC_HW2_Release_Prefix.h";
extern "C" char D_8038d280[];
extern "C" int strcmp(const char *, const char *);
extern "C" int RigidBodies_Create(char *, u8, char *, int, void *, void *, Matrix *);
extern "C" void Ent_FLAMMABLE_AREA_CreateBody(O *o) {
    if (strcmp(o->x68, "") != 0) {
        static Matrix identity(1.0f);
        o->x88 = identity;
        o->x88.Translate(&o->x44);
        o->x80 = RigidBodies_Create(D_8038d280, o->x64, o->x68, 4, 0, 0, &o->x88);
        o->x84 = 1;
    }
}
