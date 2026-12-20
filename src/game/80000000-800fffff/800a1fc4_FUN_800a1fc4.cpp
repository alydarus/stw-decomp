/* 800a1fc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OpenPlace__7TacticsFUcf */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Place { char p0[8]; f32 distance, time; int x10; };    /* layout from 0x8009fc08 */
struct Character;
struct Tactics {
    char p0[0x4];
    Character *owner;
    char p8[0x2d];
    u8 x35, x36;
    char p37[0x2d];
    Place place[8];
    Vec4 lastPos;
    f32 lastTime;
    void OpenPlace(u8 index, f32 distance);
};
void Tactics::OpenPlace(u8 index, f32 distance) {
    if (distance > 15.0f) distance = 2000.0f;
    if (distance > 1000.0f) {
        place[index].time = 0.0f;
        if (place[index].distance < 1000.0f) x35--;
    }
    if (place[index].distance <= 1.17f && distance > 1.5f) x36--;
    if (0.33f + place[index].distance < distance) place[index].distance = distance - 0.33f;
}
