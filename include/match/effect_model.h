/* effect_model.h - the coloured model part shared by the effects (C++ files).
Two base classes (tables 80316cc4 and 80316cd0) that many effects start with: a colour and a copy of the shared identity
   matrix at 8034c0fc, which its first user fills in (guard byte r13-0x7939). Same layout as in 80219d00 and 80288378. */
#ifndef MATCH_EFFECT_MODEL_H
#define MATCH_EFFECT_MODEL_H

#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

struct Colour { u8 r, g, b, a; };
struct Matrix {
    f32 m[4][4];
    Matrix() {}
    Matrix(f32 d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
/* EFFECT_MODEL_DTOR_IN_PLACE: for a source with the destructor of a derived class, where the compiler puts the two base destructors in place */
#ifdef EFFECT_MODEL_DTOR_IN_PLACE
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
#define EFFECT_MODEL_DTOR {}
#else
#define EFFECT_MODEL_DTOR ;
#endif
struct StaticModel {
    int x0, x4;
    StaticModel() { x0 = 0; }
    virtual ~StaticModel() EFFECT_MODEL_DTOR
};
struct StaticModelInstance : StaticModel {
    Colour colour;
    u8 use_colour;                  /* 0x10 drawn in the constant colour above when set (80080474) */
    Matrix matrix;
    StaticModelInstance() {
        matrix = ((const Matrix &)IdentityMatrix());
        use_colour = 0;
        colour.r = 0xff;
        colour.g = 0xff;
        colour.b = 0xff;
        colour.a = 0xff;
    }
    virtual ~StaticModelInstance() EFFECT_MODEL_DTOR
};

#endif
