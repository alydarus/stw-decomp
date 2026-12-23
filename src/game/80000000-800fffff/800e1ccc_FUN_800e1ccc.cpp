/* 800e1ccc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5LightFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Entry_800640a4 : ModelBase {
    int xc[18];
    Entry_800640a4();     /* 80064100 */
    ~Entry_800640a4();
};
struct Light {
    Entry_800640a4 model[2];
    char pa8[0xc8 - 0xa8];
    Flags flags;
    char pc9[0xf4 - 0xc9];
    void *texture;
    Light();
};
Light::Light() {
    flags.b0 = 0;
    texture = 0;
}
