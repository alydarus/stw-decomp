/* 801c1d88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V4 {
    float x, y, z, w;
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 &operator=(const V4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Color { u8 r, g, b; };
/* everything that one drawn part needs */
struct Part {
    Character *model;
    int count;
    int x8;
    short xc;
    short xe;
    int x10;
    float size;
    int x18;
    V4 place;
    Color color;
    u8 x2f;
    u8 x30;
    int x34;
    int x38;
    int x3c;
    int x40;
    void SetModel(Character *model_) {
        model = model_;
        if (model_) count = model_->uid;
    }
    Part(Character *model_, int a, short b, short c, int d, float size_, int e, const V4 &place_, const Color &color_, u8 f, u8 g,
         int h, int i, int j, int k);
};
Part::Part(Character *model_, int a, short b, short c, int d, float size_, int e, const V4 &place_, const Color &color_, u8 f, u8 g,
           int h, int i, int j, int k) 
    : model(0), x8(a), xc(b), xe(c), x10(d), size(size_), x18(e), place(place_), color(color_), x2f(f), x30(g), x34(h), x38(i),
      x3c(j), x40(k) {
    SetModel(model_);
}
