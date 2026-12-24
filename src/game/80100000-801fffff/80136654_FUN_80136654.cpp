/* 80136654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__10MoveModuleFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
/* the way a character goes, class of 8008ad54 */
struct Path {
    char p0[0x76];
    Bits flags76, flags77;
    char p78[0x90 - 0x78];
    int x90;
    char p94[0xaa - 0x94];
    u8 xaa;
    u8 xab;
    void SetActive(bool on);    /* 0x8008ad54 */
};
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x450 - 0x24];
    Path path;
};
/* the module of 80136414 */
struct MoveModule {
    char p0[0x24];
    Character *owner;
    char p28[8];
    Vec4 goal;
    char p40[0x65 - 0x40];
    Bits x65;
    void Stop();
};
extern "C" char D_8038f4f4[];
extern "C" void PathSlots_Release(char *, Path *);
void MoveModule::Stop() {
    Character *c = owner;
    PathSlots_Release(D_8038f4f4, &c->path);
    c->path.xab = 0;
    c->path.xaa = 0;
    c->path.SetActive(false);
    c->path.flags76.b4 = 0;
    c->path.flags76.b1 = 0;
    c->path.flags76.b2 = 1;
    c->path.flags77.b7 = 0;
    c->path.flags76.b0 = 1;
    c->path.flags77.b6 = 0;
    c->path.x90 = 0;
    goal = owner->pos;
    x65.b1 = 0;
}
