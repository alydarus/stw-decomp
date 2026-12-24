/* 800a0ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetFlag42__7TacticsFv */
//CPP
#include "match/ctx.h"
#include "include/shared/health.h"

typedef unsigned char u8;
typedef short s16;
/* functions of this file on the shared Health */
struct Tactics : Health {
    void SetFlag42();
};
void Tactics::SetFlag42() { flags42.b0 = 1; }
