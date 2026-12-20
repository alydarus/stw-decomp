/* 801c1d88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__4PartFP5ModelissifiRC4Vec4RC5ColorUcUciiii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Vec4 {
    float x, y, z, w;
    Vec4(const Vec4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4 &operator=(const Vec4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
struct Color { u8 r, g, b; };
struct Model {
    char p0[6];
    u16 count;
};
/* everything that one drawn part needs */
struct Part {
    Model *model;
    int count;
    int x8;
    short xc;
    short xe;
    int x10;
    float size;
    int x18;
    Vec4 place;
    Color color;
    u8 x2f;
    u8 x30;
    int x34;
    int x38;
    int x3c;
    int x40;
    void SetModel(Model *model_) {
        model = model_;
        if (model_) count = model_->count;
    }
    Part(Model *model_, int a, short b, short c, int d, float size_, int e, const Vec4 &place_, const Color &color_, u8 f, u8 g,
         int h, int i, int j, int k);
};
Part::Part(Model *model_, int a, short b, short c, int d, float size_, int e, const Vec4 &place_, const Color &color_, u8 f, u8 g,
           int h, int i, int j, int k) 
    : model(0), x8(a), xc(b), xe(c), x10(d), size(size_), x18(e), place(place_), color(color_), x2f(f), x30(g), x34(h), x38(i),
      x3c(j), x40(k) {
    SetModel(model_);
}
