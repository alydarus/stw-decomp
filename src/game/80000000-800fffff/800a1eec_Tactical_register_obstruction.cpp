/* 800a1eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockPlace__7TacticsFUcf */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Place { char p0[8]; f32 distance, time; int x10; };    /* layout from 0x8009fc08 */
extern "C" f32 sda13_m7ea8;
struct Character {
    char p0[0x14];
    Vec4 pos;
};
struct Tactics {
    char p0[0x4];
    Character *owner;
    char p8[0x2d];
    u8 x35, x36;
    char p37[0x2d];
    Place place[8];
    Vec4 lastPos;
    f32 lastTime;
    void BlockPlace(u8 index, f32 distance);
};
void Tactics::BlockPlace(u8 index, f32 distance) {
    if (distance < 0.5f) return;
    if (distance < 1.0f) distance = 1.0f;
    if (distance < 10.0f) {
        lastTime = place[index].time = sda13_m7ea8;
        lastPos = owner->pos;
    }
    if (place[index].distance > 1000.0f) x35++;
    if (place[index].distance > 1.17f && distance <= 1.5f) x36++;
    if (0.33f + place[index].distance > distance) place[index].distance = distance - 0.33f;
}
