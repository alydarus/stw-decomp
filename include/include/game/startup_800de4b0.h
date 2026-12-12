/* AI-generated. Common statics in GC initialisers 800de4b0, 80125078 and 801bb1cc. */
#ifndef STW_STARTUP_800DE4B0_H
#define STW_STARTUP_800DE4B0_H
#include "match/ctx.h"

struct StartupHalf {
    u16 value;
    StartupHalf(u16 n) : value(n) {}
};
struct StartupColour {
    u16 red : 5, green : 5, blue : 5, alpha : 1;
    StartupColour(unsigned rgb)
        : red((rgb >> 19) & 31), green((rgb >> 11) & 31), blue((rgb >> 3) & 31) {}
};
struct StartupRow {
    float x, y, z, w;
    StartupRow(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct StartupMatrix {
    StartupRow x, y, z, translation;
    StartupMatrix(float dy) : x(1, 0, 0, 0), y(0, 1, 0, 0), z(0, 0, 1, 0), translation(0, dy, 0, 1) {}
};
#endif
